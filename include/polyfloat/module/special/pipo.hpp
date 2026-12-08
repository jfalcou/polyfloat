cpp

#include <cmath>
#include <limits>

  template<typename T>
  T erfcx_hp(const T& x, double x_thresh, double eps_stop)
{
  T const INV_SQRT_PI = get_inv_sqrt_pi<T>();
  T const TWO_OVER_SQRT_PI = INV_SQRT_PI * 2.0;

  double x_approx = to_double(x);

  // 1. Trivial & NaN cases
  if (std::isnan(x_approx)) return x;
  if (x_approx == 0.0) return T(1.0);

  // 2. Negative x: erfcx(x) = 2 * exp(x^2) - erfcx(-x)
  if (x_approx < 0.0)
  {
    // Overflow guard (use -9.382 for float family, -26.628 for double family)
    constexpr double neg_overflow = (sizeof(decltype(to_double(x))) == 4) ? -9.382 : -26.628;
    if (x_approx < neg_overflow)
    {
      return T(std::numeric_limits<double>::infinity());
    }
    T x2 = x * x;
    // For x < -x_thresh, erfcx(-x) is tiny compared to 2*exp(x^2),
    // and for x < -sqrt(p * ln 2) (~ -8.4 in dd, -10.4 in td), erfcx(-x) < eps * exp(x^2)
    return T(2.0) * exp(x2) - erfcx_hp(-x, x_thresh, eps_stop);
  }

  // 3. Asymptotic regime for huge positive x (avoids x^2 overflow in continued fraction!)
  //    For x > 1e8 (dd) or x > 1e12 (td), 1/(2*x^2) < eps_stop, so erfcx(x) = 1 / (x * sqrt(pi))
  if (x_approx > 1.0e12)
  {
    return INV_SQRT_PI / x;
  }

  T x2 = x * x;

  // 4. Small & moderate positive x (0 < x <= x_thresh): non-alternating series
  if (x_approx <= x_thresh)
  {
    T u = x2 * 2.0;
    T sum = T(1.0);
    T term = T(1.0);

    for (int n = 1; n < 200; ++n)
    {
      term = (term * u) / static_cast<double>(2 * n + 1);
      sum = sum + term;
      if (to_double(abs(term)) < eps_stop * to_double(abs(sum)))
      {
        break;
      }
    }

    // Note: exp(x^2) is computed once; no cancellation until x gets large
    return exp(x2) - TWO_OVER_SQRT_PI * x * sum;
  }

  // 5. Large positive x (x > x_thresh): Laplace continued fraction via lentz_a
  //    Starts directly with a_1 = 1, b_1 = x^2 + 0.5 (no b_0 term)
  double const tiny = 1e-290;

  T f = T(1.0) / (x2 + 0.5); // First step of lentz_a: a_1 / b_1
  T C = f;
  T D = T(0.0);

  // Note: loop starts at k = 2 because k = 1 initialized f and C cleanly without needing `tiny`
  for (int k = 2; k < 500; ++k)
  {
    double a_k = -(k - 1.0) * (k - 0.5);
    T b_k = x2 + (2.0 * k - 1.5);

    D = b_k + a_k * D;
    if (to_double(abs(D)) == 0.0) D = T(tiny);

    C = b_k + a_k / C;
    if (to_double(abs(C)) == 0.0) C = T(tiny);

    D = T(1.0) / D;
    T delta = C * D;
    f = f * delta;

    if (std::abs(to_double(delta) - 1.0) < eps_stop)
    {
      break;
    }
  }

  return INV_SQRT_PI * x * f;
}
