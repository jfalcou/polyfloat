Precision {#implementation_precisions}
=========

# Representation

A floating-point expansion of limb count \f$N\f$ represents a real number as the unevaluated sum
\f$x_0 + x_1 + \cdots + x_{N-1}\f$ of floating-point numbers of one type `T`, of decreasing
magnitude. Two successive parts satisfy \f$x_k + x_{k+1} = x_k\f$ in `T`,
rounded to nearest, which implies \f$|x_{k+1}| \le \mathrm{ulp}(x_k)/2\f$. plf::is_normalized
tests this condition, which is stricter by a factor of 2 than the ulp-nonoverlapping expansions
of Joldes, Marty, Muller, and Popescu, \f$|x_{k+1}| \le \mathrm{ulp}(x_k)\f$.

**POLYFLOAT** implements the expansions of two and three parts over `float` and `double`, as
`plf::polyfloat<T, 2>` and `plf::polyfloat<T, 3>`. The arithmetic on the parts uses the hardware
floating-point operations and the @ref bibliography-muller "error-free transformations" of a
sum and of a product.

# Precision

An expansion of limb count \f$N\f$ over `T` has \f$N\f$ times the mantissa bits of `T`, which
plf::effective_mantissa_bits returns. The exponent range is the one of `T`. These figures
describe the representation, and do not bound the error of an operation.

| Base type | Limb count | Mantissa bits | \f$2^{-\text{bits}}\f$ | plf::eps        |
|-----------|------------|---------------|------------------------|-----------------|
| `float`   | 2          | 48            | \f$3.5527 \cdot 10^{-15}\f$ | \f$2^{-48}\f$  |
| `float`   | 3          | 72            | \f$2.1176 \cdot 10^{-22}\f$ | \f$2^{-72}\f$  |
| `double`  | 2          | 106           | \f$1.2326 \cdot 10^{-32}\f$ | \f$2^{-106}\f$ |
| `double`  | 3          | 159           | \f$1.3685 \cdot 10^{-48}\f$ | \f$2^{-159}\f$ |

Over `float`, an expansion of three parts exceeds the 53 bits of `double`, while one of
two parts falls short of them, and both keep the exponent range of `float`. They extend the
precision on a target without `double`, or serve to estimate the rounding error of a computation in
`float`. Over `double`, both expansions exceed the 64 bits of the x87
extended format. The `long double` of some targets is the IEEE binary128 format, whose 113 bits
exceed the 106 bits of a `plf::polyfloat<double, 2>`. `eve::wide<plf::polyfloat<T, N>>` is a SIMD register of expansions,
and [EVE](https://jfalcou.github.io/eve/) has no register of `long double`.

# Limits

- The high part overflows and underflows where `T` does.
- The low part becomes denormal or zero when the high part falls below about \f$2^{-969}\f$ for a
  `plf::polyfloat<double, 2>`, and \f$2^{-916}\f$ for a `plf::polyfloat<double, 3>`, and the
  precision decreases from there. Below the smallest positive normal value of `T`, the high part
  is itself denormal and has fewer bits than `T`.
- The infinities and the quiet NaN are represented in the high part, the other parts being zero.
- The distance from a finite value to the next representable one can be as small as the smallest
  denormal of `T`, so the exponent of a value does not fix the spacing around it, while it does in
  `T`.

# Testing

A function is tested against its implementation in [MPFR](https://www.mpfr.org/), when one
exists. The tests take \f$q\f$ as \f$N\f$ times the 23 or 52 stored mantissa bits of `T`:
46 and 69 for two and three parts over `float`, and 104 and 156 over `double`.
MPFR evaluates the function with \f$10q\f$ bits, 1040 for `plf::polyfloat<double, 2>`. Its result
is converted to the tested type part by part: the high part is the result rounded to `T`, and each
following part the remainder rounded to `T`. The reference carries a rounding error of its own, of
the order of \f$2^{-\text{bits}}\f$. The test passes when the distance between the two results is
under a multiple of \f$2^{-q}\f$ that each test sets. The distance between \f$a\f$ and \f$b\f$, which
plf::reldist computes, is

\f[ \frac{|a - b|}{\max(|a|, |b|, 1)}, \f]

the relative error when \f$\max(|a|, |b|)\f$ exceeds 1, and the absolute error below. A result
of magnitude below 1 is therefore tested against an absolute bound, and a result of 0
passes for every reference of magnitude below that bound.

Other tests use plf::ulpdist, which divides the same distance by
\f$2^{1 - \text{bits}}\f$. Each of these tests sets a bound on the
quotient, 0.5 at the lowest.
