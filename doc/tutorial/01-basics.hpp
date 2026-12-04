#error This file is for documentation only - DO NOT INCLUDE
//! @page tutorial-basics POLYFLOAT numbers
//!
//! @tableofcontents
//!
//! A floating-point expansion represents a number as an unevaluated sum of floating-point numbers
//! called parts. The expansion is nonoverlapping when the lowest nonzero bit of each nonzero part
//! lies above the highest nonzero bit of the next nonzero part. The parts of a **POLYFLOAT** value
//! satisfy a stronger condition, defined under @ref tutorial-normalization "Normalization".
//!
//! **POLYFLOAT** stores an expansion of two parts in a `plf::double_real_t<T>`, and an expansion of
//! three parts in a `plf::triple_real_t<T>`. When the base type `T` is `float` or `double`, these
//! types are `plf::polyfloat<T, 2>` and `plf::polyfloat<T, 3>`. The limbs count of a type is its
//! number of parts. The limbs count of `float` or `double` is 1.
//!
//! # Properties
//!
//! The precision and the range of a base type are five constants:
//!
//! - plf::effective_mantissa_bits: the precision \f$p\f$, the number of bits of its significand.
//! - plf::minexponent: \f$e_{min}\f$, the exponent of its smallest positive normal value.
//! - plf::maxexponent: the exponent of its largest finite value.
//! - plf::smallestposval: its smallest positive normal value, \f$2^{e_{min}}\f$.
//! - plf::mindenormal: its smallest positive denormal, \f$2^{e_{min} - p + 1}\f$.
//!
//! <table class="markdownTable" style="display: table; margin: 0 auto; font-size: 95%">
//! <tr class="markdownTableHead">
//!   <th>Base type</th><th><code>double</code></th><th><code>float</code></th>
//! </tr>
//! <tr><td>plf::effective_mantissa_bits</td><td>53</td><td>24</td></tr>
//! <tr><td>plf::minexponent</td><td>&minus;1022</td><td>&minus;126</td></tr>
//! <tr><td>plf::maxexponent</td><td>1023</td><td>127</td></tr>
//! <tr>
//!   <td>plf::smallestposval</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;1022</sup> &asymp;&nbsp;2.2&nbsp;&times;&nbsp;10<sup>&minus;308</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;126</sup> &asymp;&nbsp;1.2&nbsp;&times;&nbsp;10<sup>&minus;38</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td>plf::mindenormal</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;1074</sup> &asymp;&nbsp;4.9&nbsp;&times;&nbsp;10<sup>&minus;324</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;149</sup> &asymp;&nbsp;1.4&nbsp;&times;&nbsp;10<sup>&minus;45</sup>
//!   </td>
//! </tr>
//! </table>
//!
//! ## Precision {#tutorial-precision}
//!
//! For a type of \f$N\f$ parts:
//!
//! - **Precision**: \f$Np\f$ bits.
//!   - plf::effective_mantissa_bits returns \f$Np\f$.
//!   - plf::nbmantissabits returns \f$N(p - 1)\f$, the number of bits stored in the parts. The
//!     leading bit of a normal part is implicit.
//! - **Decimal digits**: \f$Np \log_{10} 2\f$, the precision expressed as a number of decimal
//!   digits. A computed result can have fewer correct digits.
//! - **`max_digits10`**: \f$\lceil 1 + Np \log_{10} 2 \rceil\f$, the least number of decimal
//!   digits at which two distinct numbers of \f$Np\f$ contiguous significant bits print
//!   differently.
//!   - For `float` and `double`, it is the
//!     [`max_digits10`](https://en.cppreference.com/w/cpp/types/numeric_limits/max_digits10) of
//!     `std::numeric_limits`. `std::numeric_limits` has no specialization for a **POLYFLOAT** type.
//!   - Two values can need more digits than `max_digits10` to print differently, since the bits of
//!     a value need not be contiguous.
//! - **plf::eps**: \f$(2u)^N = 2^{N(1 - p)}\f$, where \f$u = 2^{-p}\f$ is the unit roundoff of the
//!   base type.
//!   - By convention, it is the epsilon \f$2u\f$ of the base type raised to the number of parts.
//!   - It differs from the epsilon \f$2^{1 - Np}\f$ of a binary format of \f$Np\f$ bits.
//!
//! <table class="markdownTable" style="display: table; margin: 0 auto; font-size: 95%">
//! <tr class="markdownTableHead">
//!   <th style="width: 16em">Type</th><th style="width: 4.5em">Precision</th>
//!   <th style="width: 7em">Decimal digits</th><th style="width: 6.5em">max_digits10</th>
//!   <th style="width: 9em">plf::eps</th>
//! </tr>
//! <tr>
//!   <td><code>double</code></td><td>53</td><td>15.95</td><td>17</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;52</sup> &asymp;&nbsp;2.2&nbsp;&times;&nbsp;10<sup>&minus;16</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::double_real_t&lt;double&gt;</code></td><td>106</td><td>31.91</td><td>33</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;104</sup> &asymp;&nbsp;4.9&nbsp;&times;&nbsp;10<sup>&minus;32</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::triple_real_t&lt;double&gt;</code></td><td>159</td><td>47.86</td><td>49</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;156</sup> &asymp;&nbsp;1.1&nbsp;&times;&nbsp;10<sup>&minus;47</sup>
//!   </td>
//! </tr>
//! </table>
//!
//! <table class="markdownTable" style="display: table; margin: 0 auto; font-size: 95%">
//! <tr class="markdownTableHead">
//!   <th style="width: 16em">Type</th><th style="width: 4.5em">Precision</th>
//!   <th style="width: 7em">Decimal digits</th><th style="width: 6.5em">max_digits10</th>
//!   <th style="width: 9em">plf::eps</th>
//! </tr>
//! <tr>
//!   <td><code>float</code></td><td>24</td><td>7.22</td><td>9</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;23</sup> &asymp;&nbsp;1.2&nbsp;&times;&nbsp;10<sup>&minus;7</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::double_real_t&lt;float&gt;</code></td><td>48</td><td>14.45</td><td>16</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;46</sup> &asymp;&nbsp;1.4&nbsp;&times;&nbsp;10<sup>&minus;14</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::triple_real_t&lt;float&gt;</code></td><td>72</td><td>21.67</td><td>23</td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;69</sup> &asymp;&nbsp;1.7&nbsp;&times;&nbsp;10<sup>&minus;21</sup>
//!   </td>
//! </tr>
//! </table>
//!
//! ## Range
//!
//! For a type of \f$N\f$ parts:
//!
//! - **Smallest positive value**: \f$2^{e_{min} - p + 1}\f$ for every \f$N\f$, as for the base
//!   type.
//! - **Smallest positive normal value**: \f$2^{e_{min} + (N - 1)p}\f$, the smallest magnitude at
//!   which the type represents every number of \f$Np\f$ significant bits.
//!   - The last bit in a number with \f$Np\f$ significant bits lies \f$Np - 1\f$ positions under
//!     the leading bit, and no bit in a part has a weight under \f$2^{e_{min} - p + 1}\f$. This
//!     value therefore increases with \f$N\f$.
//!   - For a **POLYFLOAT** type, plf::smallestposval returns \f$2^{e_{min}}\f$, as for its base
//!     type, and not \f$2^{e_{min} + (N - 1)p}\f$.
//! - **plf::valmax**: the largest finite value of the type. With \f$v\f$ the largest finite value
//!   of the base type, the parts of plf::valmax are:
//!   - \f$v\f$ and \f$2^{-p-1}v\f$ for a type of two parts,
//!   - \f$v\f$, \f$2^{-p-1}v\f$, and \f$2^{-2p-2}v\f$ for a type of three parts.
//! - **plf::valmin**: the negation of plf::valmax.
//!
//! <table class="markdownTable" style="display: table; margin: 0 auto; font-size: 95%">
//! <tr class="markdownTableHead">
//!   <th style="width: 16em">Type</th>
//!   <th style="width: 14.6em">Smallest positive normal value</th>
//!   <th style="width: 18.1em">plf::valmax</th>
//! </tr>
//! <tr>
//!   <td><code>double</code></td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;1022</sup> &asymp;&nbsp;2.2&nbsp;&times;&nbsp;10<sup>&minus;308</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>1024</sup> &minus; 2<sup>971</sup> &asymp;&nbsp;1.8&nbsp;&times;&nbsp;10<sup>308</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::double_real_t&lt;double&gt;</code></td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;969</sup> &asymp;&nbsp;2.0&nbsp;&times;&nbsp;10<sup>&minus;292</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>1024</sup> &minus; 2<sup>970</sup> &minus; 2<sup>917</sup>
//!     &asymp;&nbsp;1.8&nbsp;&times;&nbsp;10<sup>308</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::triple_real_t&lt;double&gt;</code></td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;916</sup> &asymp;&nbsp;1.8&nbsp;&times;&nbsp;10<sup>&minus;276</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>1024</sup> &minus; 2<sup>970</sup> &minus; 2<sup>916</sup> &minus; 2<sup>863</sup>
//!     &asymp;&nbsp;1.8&nbsp;&times;&nbsp;10<sup>308</sup>
//!   </td>
//! </tr>
//! </table>
//!
//! <table class="markdownTable" style="display: table; margin: 0 auto; font-size: 95%">
//! <tr class="markdownTableHead">
//!   <th style="width: 16em">Type</th>
//!   <th style="width: 14.6em">Smallest positive normal value</th>
//!   <th style="width: 18.1em">plf::valmax</th>
//! </tr>
//! <tr>
//!   <td><code>float</code></td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;126</sup> &asymp;&nbsp;1.2&nbsp;&times;&nbsp;10<sup>&minus;38</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>128</sup> &minus; 2<sup>104</sup> &asymp;&nbsp;3.4&nbsp;&times;&nbsp;10<sup>38</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::double_real_t&lt;float&gt;</code></td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;102</sup> &asymp;&nbsp;2.0&nbsp;&times;&nbsp;10<sup>&minus;31</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>128</sup> &minus; 2<sup>103</sup> &minus; 2<sup>79</sup>
//!     &asymp;&nbsp;3.4&nbsp;&times;&nbsp;10<sup>38</sup>
//!   </td>
//! </tr>
//! <tr>
//!   <td><code>plf::triple_real_t&lt;float&gt;</code></td>
//!   <td style="white-space: nowrap">
//!     2<sup>&minus;78</sup> &asymp;&nbsp;3.3&nbsp;&times;&nbsp;10<sup>&minus;24</sup>
//!   </td>
//!   <td style="white-space: nowrap">
//!     2<sup>128</sup> &minus; 2<sup>103</sup> &minus; 2<sup>78</sup> &minus; 2<sup>54</sup>
//!     &asymp;&nbsp;3.4&nbsp;&times;&nbsp;10<sup>38</sup>
//!   </td>
//! </tr>
//! </table>
//!
//! ## Normalization {#tutorial-normalization}
//!
//! A **POLYFLOAT** value is normalized when every two successive parts \f$x\f$ and \f$y\f$ satisfy
//!
//! \f[ \mathrm{RN}(x + y) = x, \f]
//!
//! where \f$\mathrm{RN}\f$ rounds to nearest in the base type, ties to even. For \f$x\f$ a NaN,
//! \f$\mathrm{RN}(x + y)\f$ compares unequal to \f$x\f$, and the condition is taken to hold by
//! convention.
//!
//! The condition implies
//!
//! \f[ |y| \le \frac{\mathrm{ulp}(x)}{2},
//!     \qquad \mathrm{ulp}(x) = 2^{\max(e,\, e_{min}) - p + 1} \quad \mbox{for} \quad
//!     2^e \le |x| < 2^{e + 1}, \f]
//!
//! so \f$y\f$ lies under the last bit position of \f$x\f$, and the parts do not overlap.
//!
//! The parts of the pair \f$(1, 0.5)\f$ do not overlap. The pair, however, does not satisfy the
//! condition, since
//!
//! \f[ \mathrm{RN}(1 + 0.5) = 1.5 \ne 1. \f]
//!
//! # Special values
//!
//! ## Infinities and NaN {#tutorial-infinities}
//!
//! The infinities and quiet NaNs are **POLYFLOAT** values whose high part is the special value and
//! whose other parts are zero. The arithmetic on the infinities follows IEEE 754.
//!
//! ## Denormal values {#tutorial-denormals}
//!
//! When the high part is denormal, the other parts are zero. The second part and the third part are
//! denormal or zero when the magnitude of the high part falls under these bounds:
//!
//! - \f$2^{e_{min} + p}\f$ for the second part,
//! - \f$2^{e_{min} + 2p}\f$ for the third part.
//!
//! For a type of \f$N\f$ parts, the bound of the last part is \f$2^{e_{min} + (N - 1)p}\f$, the
//! smallest positive normal value of the type. Under this bound, the precision of the type
//! decreases by one bit each time the magnitude of the high part halves. At \f$2^{e_{min}}\f$, the
//! precision has fallen to \f$p\f$ bits. Below \f$2^{e_{min}}\f$, the high part itself has fewer
//! than \f$p\f$ bits.
//!
//! <div class="section_buttons">
//!
//! | Previous                   |                          Next |
//! |:---------------------------|------------------------------:|
//! | [Setup](@ref setup)        | [Basic API](@ref tutorial-api) |
//!
//! </div>
