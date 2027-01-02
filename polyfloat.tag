<?xml version='1.0' encoding='UTF-8' standalone='yes' ?>
<tagfile doxygen_version="1.16.1" doxygen_gitid="669aeeefca743c148e2d935b3d3c69535c7491e6">
  <compound kind="struct">
    <name>plf::as_component</name>
    <filename>structplf_1_1as__component.html</filename>
    <templarg>typename T</templarg>
    <base>as&lt; typename T &gt;</base>
  </compound>
  <compound kind="struct">
    <name>plf::as_polyfloat_like</name>
    <filename>structplf_1_1as__polyfloat__like.html</filename>
    <templarg>typename... Ts</templarg>
  </compound>
  <compound kind="struct">
    <name>plf::callable</name>
    <filename>structplf_1_1callable.html</filename>
    <templarg>template&lt; typename &gt; class Func</templarg>
    <templarg>template&lt; typename &gt; class Eve</templarg>
    <templarg>typename OptionsValues</templarg>
    <templarg>typename... Options</templarg>
  </compound>
  <compound kind="struct">
    <name>plf::constant_callable</name>
    <filename>structplf_1_1constant__callable.html</filename>
    <templarg>template&lt; typename &gt; class Func</templarg>
    <templarg>template&lt; typename &gt; class Eve</templarg>
    <templarg>typename OptionsValues</templarg>
    <templarg>typename... Options</templarg>
  </compound>
  <compound kind="struct">
    <name>plf::elementwise_callable</name>
    <filename>structplf_1_1elementwise__callable.html</filename>
    <templarg>template&lt; typename &gt; class Func</templarg>
    <templarg>template&lt; typename &gt; class Eve</templarg>
    <templarg>typename OptionsValues</templarg>
    <templarg>typename... Options</templarg>
  </compound>
  <compound kind="class">
    <name>plf::polyfloat</name>
    <filename>structplf_1_1polyfloat.html</filename>
    <templarg>eve::floating_scalar_value Type</templarg>
    <templarg>unsigned int N</templarg>
    <member kind="function">
      <type>POLYFLOAT_ABI auto &amp;</type>
      <name>operator++</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ab5192f1da40a664fa46e2cf1756d9c7d</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="function">
      <type>POLYFLOAT_ABI auto</type>
      <name>operator++</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a8ac5979dd2b1c68087f769fb4b282c9c</anchor>
      <arglist>(int) noexcept</arglist>
    </member>
    <member kind="function">
      <type>POLYFLOAT_ABI auto &amp;</type>
      <name>operator--</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a2d3c5d5f621f36613e70206c61dbfcf4</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="function">
      <type>POLYFLOAT_ABI auto</type>
      <name>operator--</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ae6543c72ef9013de2263fc421bee5bd5</anchor>
      <arglist>(int) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr polyfloat &amp;</type>
      <name>operator=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a7ccd5ca98c43c5efc13ab372cfb07505</anchor>
      <arglist>(T const &amp;a) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a25d3e293699cf0920f74ba7b74fe5d36</anchor>
      <arglist>() noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>affd6aabb22dded0fff613275c6071510</anchor>
      <arglist>(eve::sized_product_type&lt; N &gt; auto const &amp;vs)</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a0f246442695ca9703562afb4e2af4d48</anchor>
      <arglist>(polyfloat&lt; Type, M &gt; const &amp;a) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a2e666342da5facd807506e7a1d0d9fa6</anchor>
      <arglist>(Ts... vs) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr</type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>afd93079147c851133f6eb73b18e8e1b5</anchor>
      <arglist>(Type v) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>operator+=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a17a30537c795078304e6f7510f0c4731</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>operator-=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>aef49920793b4da92e687b8d178be4835</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr T1 &amp;</type>
      <name>operator*=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a360eb56323e6297cc8b531aa36c59537</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>std::ios_base &amp;</type>
      <name>showlimbs</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a40e9c58046a0c6a6ea89a42f8af9fb20</anchor>
      <arglist>(std::ios_base &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>std::ios_base &amp;</type>
      <name>noshowlimbs</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a55b8881e4ff8b3c6e7f7d14a1d8fa1ef</anchor>
      <arglist>(std::ios_base &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>auto &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a1d50add5f2f5370f64b20919751ccdcf</anchor>
      <arglist>(std::basic_ostream&lt; C, Ct &gt; &amp;os, CD const &amp;z)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator+</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a18cec006320794126c85b238a68fc91c</anchor>
      <arglist>(Z const &amp;z) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator-</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a3032325260646fe3f0832b076a2b146a</anchor>
      <arglist>(Z const &amp;z) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator+</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a8dc21090f71e4797c23d3d4239557026</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator-</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a665bbd4d727132496baa7e4a19e00ba5</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator*</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ac8720871310050866ed9dbef62bc4908</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator==</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a561363de989d2101775d8b85655ea08e</anchor>
      <arglist>(T1 const &amp;a, T2 b)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator!=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ac345e6a953c0ec69ee85d43be131c6c6</anchor>
      <arglist>(T1 const &amp;a, T2 b)</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator/</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a99e34a798da1443432b03f9e5e6f9b6e</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a5bc8d3714e201b591e64a8901fdeb667</anchor>
      <arglist>(T0) -&gt; polyfloat&lt; T0, 2u &gt;</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>acb02165730e7ed765fdde7603c186597</anchor>
      <arglist>(T0, Ts...) -&gt; polyfloat&lt; T0, 1+sizeof...(Ts)&gt;</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>operator+=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a17a30537c795078304e6f7510f0c4731</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>operator-=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>aef49920793b4da92e687b8d178be4835</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr T1 &amp;</type>
      <name>operator*=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a360eb56323e6297cc8b531aa36c59537</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>std::ios_base &amp;</type>
      <name>showlimbs</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a40e9c58046a0c6a6ea89a42f8af9fb20</anchor>
      <arglist>(std::ios_base &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>std::ios_base &amp;</type>
      <name>noshowlimbs</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a55b8881e4ff8b3c6e7f7d14a1d8fa1ef</anchor>
      <arglist>(std::ios_base &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>auto &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a1d50add5f2f5370f64b20919751ccdcf</anchor>
      <arglist>(std::basic_ostream&lt; C, Ct &gt; &amp;os, CD const &amp;z)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator+</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a18cec006320794126c85b238a68fc91c</anchor>
      <arglist>(Z const &amp;z) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator-</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a3032325260646fe3f0832b076a2b146a</anchor>
      <arglist>(Z const &amp;z) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator+</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a8dc21090f71e4797c23d3d4239557026</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator-</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a665bbd4d727132496baa7e4a19e00ba5</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator*</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ac8720871310050866ed9dbef62bc4908</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator==</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a561363de989d2101775d8b85655ea08e</anchor>
      <arglist>(T1 const &amp;a, T2 b)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator!=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ac345e6a953c0ec69ee85d43be131c6c6</anchor>
      <arglist>(T1 const &amp;a, T2 b)</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator/</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a99e34a798da1443432b03f9e5e6f9b6e</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a5bc8d3714e201b591e64a8901fdeb667</anchor>
      <arglist>(T0) -&gt; polyfloat&lt; T0, 2u &gt;</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>acb02165730e7ed765fdde7603c186597</anchor>
      <arglist>(T0, Ts...) -&gt; polyfloat&lt; T0, 1+sizeof...(Ts)&gt;</arglist>
    </member>
  </compound>
  <compound kind="struct">
    <name>plf::strict_tuple_callable</name>
    <filename>structplf_1_1strict__tuple__callable.html</filename>
    <templarg>template&lt; typename &gt; class Func</templarg>
    <templarg>template&lt; typename &gt; class Eve</templarg>
    <templarg>typename OptionsValues</templarg>
    <templarg>typename... Options</templarg>
  </compound>
  <compound kind="struct">
    <name>plf::version_type</name>
    <filename>structplf_1_1version__type.html</filename>
    <member kind="variable">
      <type>int</type>
      <name>major</name>
      <anchorfile>structplf_1_1version__type.html</anchorfile>
      <anchor>ac8947941479c38403a09c14a60b03f01</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>int</type>
      <name>minor</name>
      <anchorfile>structplf_1_1version__type.html</anchorfile>
      <anchor>aec7b96885baf2e6f10efbdef9d935a0b</anchor>
      <arglist></arglist>
    </member>
    <member kind="friend">
      <type>friend constexpr auto</type>
      <name>operator&lt;=&gt;</name>
      <anchorfile>structplf_1_1version__type.html</anchorfile>
      <anchor>ae037622c2caf4c770bb285d20d064054</anchor>
      <arglist>(version_type, version_type)=default</arglist>
    </member>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::doublereal_like</name>
    <filename>conceptplf_1_1concepts_1_1doublereal__like.html</filename>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::polyfloat</name>
    <filename>conceptplf_1_1concepts_1_1polyfloat.html</filename>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::polyfloat_like</name>
    <filename>conceptplf_1_1concepts_1_1polyfloat__like.html</filename>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::real</name>
    <filename>conceptplf_1_1concepts_1_1real.html</filename>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::scalar_polyfloat</name>
    <filename>conceptplf_1_1concepts_1_1scalar__polyfloat.html</filename>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::scalar_real</name>
    <filename>conceptplf_1_1concepts_1_1scalar__real.html</filename>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::simd_integral</name>
    <filename>conceptplf_1_1concepts_1_1simd__integral.html</filename>
  </compound>
  <compound kind="concept">
    <name>plf::concepts::triplereal_like</name>
    <filename>conceptplf_1_1concepts_1_1triplereal__like.html</filename>
  </compound>
  <compound kind="namespace">
    <name>plf</name>
    <filename>namespaceplf.html</filename>
    <namespace>plf::concepts</namespace>
    <class kind="struct">plf::as_component</class>
    <class kind="struct">plf::as_polyfloat_like</class>
    <class kind="struct">plf::callable</class>
    <class kind="struct">plf::constant_callable</class>
    <class kind="struct">plf::elementwise_callable</class>
    <class kind="class">plf::polyfloat</class>
    <class kind="struct">plf::strict_tuple_callable</class>
    <class kind="struct">plf::version_type</class>
    <member kind="typedef">
      <type>typename as_component_type&lt; T &gt;::type</type>
      <name>as_component_type_t</name>
      <anchorfile>group__plf__as__component__type__t.html</anchorfile>
      <anchor>ga62484b0bf62d73173594254e7d67b101</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>typename as_polyfloat_n&lt; Dim, Ts... &gt;::type</type>
      <name>as_polyfloat_n_t</name>
      <anchorfile>group__plf__as__polyfloat__n__t.html</anchorfile>
      <anchor>ga924513e63de9740939e90d2ee24ce784</anchor>
      <arglist></arglist>
    </member>
    <member kind="typedef">
      <type>typename as_polyfloat&lt; Ts... &gt;::type</type>
      <name>as_polyfloat_t</name>
      <anchorfile>group__plf__as__polyfloat__t.html</anchorfile>
      <anchor>ga5749b8c69861ff87f1db0d1b0ecae24a</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>auto</type>
      <name>enlarge</name>
      <anchorfile>namespaceplf.html</anchorfile>
      <anchor>a57bf0ffe3e7a246491f6b0bf30511c2a</anchor>
      <arglist>(U x) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>get</name>
      <anchorfile>group__plf__get.html</anchorfile>
      <anchor>ga75d6c4656dc493fecf74e049928a3fc3</anchor>
      <arglist>(polyfloat&lt; T, N &gt; &amp;v) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>get</name>
      <anchorfile>group__plf__get.html</anchorfile>
      <anchor>ga0e5798320f54b18b179e55149f9f1f42</anchor>
      <arglist>(polyfloat&lt; T, N &gt; const &amp;v) noexcept</arglist>
    </member>
    <member kind="function">
      <type>auto</type>
      <name>narrow</name>
      <anchorfile>namespaceplf.html</anchorfile>
      <anchor>a54814fd1b1116d7f0317df6493c3276c</anchor>
      <arglist>(U x) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>operator/=</name>
      <anchorfile>namespaceplf.html</anchorfile>
      <anchor>ac8bc07d8dcaa048bad38fb4b9f34533e</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>polyfloat_implementation_defined</type>
      <name>poly_old</name>
      <anchorfile>group__plf__poly.html</anchorfile>
      <anchor>ga104c857547a8bf9a3c2a2530c6a4304e</anchor>
      <arglist>(Ts... xs) noexcept</arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>a_limbs</name>
      <anchorfile>group__plf__a__limbs.html</anchorfile>
      <anchor>ga39f0781732a6cfc46fe185314880ac79</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>abs</name>
      <anchorfile>group__plf__abs.html</anchorfile>
      <anchor>ga07f36f89f90af71fe90878cf006bcec1</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>absmax</name>
      <anchorfile>group__plf__absmax.html</anchorfile>
      <anchor>ga9aea8070a88940caafe05429ec87671b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>absmin</name>
      <anchorfile>group__plf__absmin.html</anchorfile>
      <anchor>gaf265dd02df468e6cfafc11fdc85a8494</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>acos</name>
      <anchorfile>group__plf__acos.html</anchorfile>
      <anchor>ga1bb6e993ed4d4989589cbfada680ef10</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>acosh</name>
      <anchorfile>group__plf__acosh.html</anchorfile>
      <anchor>ga28173f379b8bee54a47506d2f44a716b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>acoth</name>
      <anchorfile>group__plf__acoth.html</anchorfile>
      <anchor>gaf2d9feb2072e16f6f5891ff88844ef50</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>acsc</name>
      <anchorfile>group__plf__acsc.html</anchorfile>
      <anchor>ga455e7053cecd5fcfa637bc2c6a263300</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>acsch</name>
      <anchorfile>group__plf__acsch.html</anchorfile>
      <anchor>ga9355cda9c62abf53488683ffcb00dd91</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>add</name>
      <anchorfile>group__plf__add.html</anchorfile>
      <anchor>ga11a08597070348ed6aa1403ab0c518f4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>agd</name>
      <anchorfile>group__plf__agd.html</anchorfile>
      <anchor>gab144e5996eabb67d88966b918a1b729b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>agm</name>
      <anchorfile>group__plf__agm.html</anchorfile>
      <anchor>gae76492337490c19cb988184e701e0b40</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>allbits</name>
      <anchorfile>group__plf__allbits.html</anchorfile>
      <anchor>gac14339a5ece0089691a7698d9cf191f5</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>arg</name>
      <anchorfile>group__plf__arg.html</anchorfile>
      <anchor>gab05878b38b425a1a8342164d674bd505</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>asec</name>
      <anchorfile>group__plf__asec.html</anchorfile>
      <anchor>ga8ba7a5e591a81729abc051e6db997d20</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>asech</name>
      <anchorfile>group__plf__asech.html</anchorfile>
      <anchor>gac33e053aaf268225d531f2af329b8d08</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>asin</name>
      <anchorfile>group__plf__asin.html</anchorfile>
      <anchor>gaeaa5be6587b017856ef8b81d02c20d8b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>asinh</name>
      <anchorfile>group__plf__asinh.html</anchorfile>
      <anchor>gafa620441cd8103cf577defbb4245ff2c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>atan</name>
      <anchorfile>group__plf__atan.html</anchorfile>
      <anchor>ga1e57ebacf6710b9ef63ed6898ef92017</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>atan2</name>
      <anchorfile>group__plf__atan2.html</anchorfile>
      <anchor>ga1c7a68dad0940252cc53998e796a726e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>atanh</name>
      <anchorfile>group__plf__atanh.html</anchorfile>
      <anchor>gae4897a312f2d83fa70cad7c76845f304</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>average</name>
      <anchorfile>group__plf__average.html</anchorfile>
      <anchor>ga576f74bcb4de00f17d464d90ed8f9dbf</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>bitincrement</name>
      <anchorfile>group__plf__bitincrement.html</anchorfile>
      <anchor>gaaaad06a762f6c033654c75ecadd143dd</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>catalan</name>
      <anchorfile>group__plf__catalan.html</anchorfile>
      <anchor>ga72f1b49ab21d6861356628e2ea58e71f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cbrt</name>
      <anchorfile>group__plf__cbrt.html</anchorfile>
      <anchor>ga41c1d416423edfcc1e6162ab67d0a103</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cbrt_pi</name>
      <anchorfile>group__plf__cbrt__pi.html</anchorfile>
      <anchor>ga25b42de7487c339c94b96220534e2c65</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>ceil</name>
      <anchorfile>group__plf__ceil.html</anchorfile>
      <anchor>ga6d38edb9430df0ad8a7ee9d9e670a369</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>chi</name>
      <anchorfile>group__plf__chi.html</anchorfile>
      <anchor>ga175b38fbd1d7f2558df7386e51504cb9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>clamp</name>
      <anchorfile>group__plf__clamp.html</anchorfile>
      <anchor>gafe1cf321df5a935293a20b4a04889f15</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr char const  *</type>
      <name>codename</name>
      <anchorfile>group__plf__codename.html</anchorfile>
      <anchor>gaa289ee8afda44499a68bcedc1310cf48</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>convert</name>
      <anchorfile>group__plf__convert.html</anchorfile>
      <anchor>gad133fab28632aa4a2b374d2168efabce</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>copysign</name>
      <anchorfile>group__plf__copysign.html</anchorfile>
      <anchor>gaa04af51faecd7b0eb094d28275f8558b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cos</name>
      <anchorfile>group__plf__cos.html</anchorfile>
      <anchor>ga6a0d72cc3507122a28059aa385c27807</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cos_1</name>
      <anchorfile>group__plf__cos__1.html</anchorfile>
      <anchor>ga1dd22e3b8d6bd09af9786970d35b7ab6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cosh</name>
      <anchorfile>group__plf__cosh.html</anchorfile>
      <anchor>ga1b7bc2ed3237b9305e55b94d0c117612</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cosh_1</name>
      <anchorfile>group__plf__cosh__1.html</anchorfile>
      <anchor>ga488af48f996b45c28cd49dbc3888c169</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cosine_similarity</name>
      <anchorfile>group__plf__cosine__similarity.html</anchorfile>
      <anchor>ga1921ceff2ceb0fbffdc74af3b09643da</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cot</name>
      <anchorfile>group__plf__cot.html</anchorfile>
      <anchor>gae8ff14d7d0fd8587e9cf6a15c3aed1b5</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>coth</name>
      <anchorfile>group__plf__coth.html</anchorfile>
      <anchor>gaeb5516a89921d24ded2ac29ee745b813</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>covariance</name>
      <anchorfile>group__plf__covariance.html</anchorfile>
      <anchor>ga81cc85a0f71ff0677ea2fdd12c30afb2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>csc</name>
      <anchorfile>group__plf__csc.html</anchorfile>
      <anchor>ga3f5d7d94f42f75a3090920ada6385dcf</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>csch</name>
      <anchorfile>group__plf__csch.html</anchorfile>
      <anchor>ga4acd226bd1cf1e86814587f3c0860995</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cumfun</name>
      <anchorfile>group__plf__cumfun.html</anchorfile>
      <anchor>gaa32d1be98ab3530d499a45d9e1d94dcd</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cumprod</name>
      <anchorfile>group__plf__cumprod.html</anchorfile>
      <anchor>ga9cad8f66dcd990ad9a06cf1edddf11d2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>cumsum</name>
      <anchorfile>group__plf__cumsum.html</anchorfile>
      <anchor>ga88e374c093604fe698692babef12bda0</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>dec</name>
      <anchorfile>group__plf__dec.html</anchorfile>
      <anchor>ga4e4c2dd6cbbe223c55438fe21dfe1b61</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>dekker_prod</name>
      <anchorfile>group__plf__dekker__prod.html</anchorfile>
      <anchor>ga8fbc884322d23c40865757c40d2d0e16</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>diff</name>
      <anchorfile>group__plf__diff.html</anchorfile>
      <anchor>ga8f9a1fe25895526191b7c049a9282ed3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>dist</name>
      <anchorfile>group__plf__dist.html</anchorfile>
      <anchor>ga18674e5d700b8d61a7224d92c0d17d01</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>div</name>
      <anchorfile>group__plf__div.html</anchorfile>
      <anchor>ga640e2ad638a87d78628c463b8c106968</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>div_180</name>
      <anchorfile>group__plf__div__180.html</anchorfile>
      <anchor>ga3e72f12c14f93dca4cb3611bf005f248</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>dot</name>
      <anchorfile>group__plf__dot.html</anchorfile>
      <anchor>ga45bd6cd0385d708950518b821ca1bfc3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>effective_mantissa_bits</name>
      <anchorfile>group__plf__effective__mantissa__bits.html</anchorfile>
      <anchor>gaf28fb063f600fb96f2b5c22d91e05a3e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>egamma</name>
      <anchorfile>group__plf__egamma.html</anchorfile>
      <anchor>gadacb24fc03f185515ab2906393f1f0d6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>eps</name>
      <anchorfile>group__plf__eps.html</anchorfile>
      <anchor>ga47537a81108fa8a58099f523a03d47a5</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>epsilon</name>
      <anchorfile>group__plf__epsilon.html</anchorfile>
      <anchor>gaa069b82474761553548da6051312c490</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>erf</name>
      <anchorfile>group__plf__erf.html</anchorfile>
      <anchor>ga71f06b2370c6296715647b615e5f0bb8</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>erfc</name>
      <anchorfile>group__plf__erfc.html</anchorfile>
      <anchor>gadd82738acd7fc62e206d472c5aa38c4a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>euler</name>
      <anchorfile>group__plf__euler.html</anchorfile>
      <anchor>ga41a21ddb965df8fe298ce0634ae0ec99</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>exp</name>
      <anchorfile>group__plf__exp.html</anchorfile>
      <anchor>ga830794a99df589e464957c59461dbb5a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>exp10</name>
      <anchorfile>group__plf__exp10.html</anchorfile>
      <anchor>ga1d6e165c4371b911e38f7e2c1882efe9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>exp2</name>
      <anchorfile>group__plf__exp2.html</anchorfile>
      <anchor>ga495ce192fc2e81905a15e47462dfbe06</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>exp2n</name>
      <anchorfile>group__plf__exp2n.html</anchorfile>
      <anchor>gad1015f5bfb80dd409b61843faf5a09b1</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>exp_pi</name>
      <anchorfile>group__plf__exp__pi.html</anchorfile>
      <anchor>ga0094b4306d6d90d923747474d38a4a6b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>expm1</name>
      <anchorfile>group__plf__expm1.html</anchorfile>
      <anchor>ga1100cfcd1ad7c5c3b7acf1c74e633bbf</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>exponent</name>
      <anchorfile>group__plf__exponent.html</anchorfile>
      <anchor>gaec76966dfa2f01ce64306e1f5c723b88</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>false_</name>
      <anchorfile>group__plf__false__.html</anchorfile>
      <anchor>ga1fb33fb686dbbe3e9718071ba2630641</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>fam</name>
      <anchorfile>group__plf__fam.html</anchorfile>
      <anchor>ga4e2d6b3b876da452835fcd6b1d3a11ce</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>floor</name>
      <anchorfile>group__plf__floor.html</anchorfile>
      <anchor>gafdc5a742fb065da71138023a65aa374a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>fma</name>
      <anchorfile>group__plf__fma.html</anchorfile>
      <anchor>ga7f21d3841a1b9fad10e0c7e9d9694427</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>fmod</name>
      <anchorfile>group__plf__fmod.html</anchorfile>
      <anchor>ga289d3531e6dc3dbcf9ab4f05fd413b0d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>fms</name>
      <anchorfile>group__plf__fms.html</anchorfile>
      <anchor>ga17f5c3cf343b017df8a4086f1f1eb339</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>fnma</name>
      <anchorfile>group__plf__fnma.html</anchorfile>
      <anchor>ga37ced4951c1c12e1a0ae64926a0d98df</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>fnms</name>
      <anchorfile>group__plf__fnms.html</anchorfile>
      <anchor>gad9f52d1f57373f778e995c838087371c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>four_minus_pi</name>
      <anchorfile>group__plf__four__minus__pi.html</anchorfile>
      <anchor>ga88456e533b4fe994b12cdd4a9e550fa2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>four_pio_3</name>
      <anchorfile>group__plf__four__pio__3.html</anchorfile>
      <anchor>gaa8edfc69e88a6b7c394e0445576be771</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>frac</name>
      <anchorfile>group__plf__frac.html</anchorfile>
      <anchor>ga07158d1fd061b49f37026fa830381632</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>frexp</name>
      <anchorfile>group__plf__frexp.html</anchorfile>
      <anchor>ga633d277d3cb22de0cc9fb15e35107e0e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>from_string</name>
      <anchorfile>group__plf__from__string.html</anchorfile>
      <anchor>ga753aa63450e45d7c595cbfbffdd53abd</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>fsm</name>
      <anchorfile>group__plf__fsm.html</anchorfile>
      <anchor>gabb13967e6b6a705703813f35f3a28ecc</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>gd</name>
      <anchorfile>group__plf__gd.html</anchorfile>
      <anchor>gaedc165504fbf2330d3127e471373a81e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>geommean</name>
      <anchorfile>group__plf__geommean.html</anchorfile>
      <anchor>gaf6e86d9e9a4dd9f134f9a8f85330059e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>half</name>
      <anchorfile>group__plf__half.html</anchorfile>
      <anchor>ga381a5a6fd2695c693c7672980ee6bbcb</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>harmmean</name>
      <anchorfile>group__plf__harmmean.html</anchorfile>
      <anchor>gab71a7ad9d447ced5e06f9999d569147d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>heaviside</name>
      <anchorfile>group__plf__heaviside.html</anchorfile>
      <anchor>ga45a8926f22bc2e9f08e2fc52da809176</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>hi</name>
      <anchorfile>group__plf__hi.html</anchorfile>
      <anchor>gaa087cb4c172994b95ad0df249863c9e5</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>horner</name>
      <anchorfile>group__plf__horner.html</anchorfile>
      <anchor>ga22902dd5a944ad563a7d601d8c006558</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>hypot</name>
      <anchorfile>group__plf__hypot.html</anchorfile>
      <anchor>gae1b5af5821563bde389afc0790e91c35</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>if_else</name>
      <anchorfile>group__plf__if__else.html</anchorfile>
      <anchor>ga20b01a8fb2351dcb73cde1fcf554fbc4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>inc</name>
      <anchorfile>group__plf__inc.html</anchorfile>
      <anchor>ga13e04208e0fe2e0b77c2c852ca8fc59c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>inf</name>
      <anchorfile>group__plf__inf.html</anchorfile>
      <anchor>gab89b6ceb8bf54011eedd872b54361eca</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>inv_2pi</name>
      <anchorfile>group__plf__inv__2pi.html</anchorfile>
      <anchor>ga8c795fee11c0c4da5f9d1fff288fab4f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>inv_e</name>
      <anchorfile>group__plf__inv__e.html</anchorfile>
      <anchor>gad847471a85f0675a7847bd971eb4f9fc</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>inv_pi</name>
      <anchorfile>group__plf__inv__pi.html</anchorfile>
      <anchor>ga57b81f52252e4ced6c3c8bea68a9e326</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>invcbrt_pi</name>
      <anchorfile>group__plf__invcbrt__pi.html</anchorfile>
      <anchor>ga119a76916de7197c9dd6939aaea48b57</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>inveps</name>
      <anchorfile>group__plf__inveps.html</anchorfile>
      <anchor>gadb0ff8683383e744b7ce0eaf926e80a3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>invlog_10</name>
      <anchorfile>group__plf__invlog__10.html</anchorfile>
      <anchor>gae89e817570d0f7bfed909d5a9a03e1d9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>invlog_2</name>
      <anchorfile>group__plf__invlog__2.html</anchorfile>
      <anchor>ga969ef25b9545f75a69adcbe587011436</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_bit_equal</name>
      <anchorfile>group__plf__is__bit__equal.html</anchorfile>
      <anchor>gae5ff9fb5b48b787e1d8ad25d6d81527b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_denormal</name>
      <anchorfile>group__plf__is__denormal.html</anchorfile>
      <anchor>gac5775b1aee6298d784ec591b24b52537</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_eqmz</name>
      <anchorfile>group__plf__is__eqmz.html</anchorfile>
      <anchor>ga41821419e4ca58231bdf08645add63ca</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_eqpz</name>
      <anchorfile>group__plf__is__eqpz.html</anchorfile>
      <anchor>gab755714efc88dc750a1605eb82a31e34</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_equal</name>
      <anchorfile>group__plf__is__equal.html</anchorfile>
      <anchor>ga3a1d201948b699da474ea92b80a493ae</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_eqz</name>
      <anchorfile>group__plf__is__eqz.html</anchorfile>
      <anchor>ga38d472c4b5ef115c4fb55bbef1ce23c4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_even</name>
      <anchorfile>group__plf__is__even.html</anchorfile>
      <anchor>ga844a14f103162bddfa7d7c3c8b0bde00</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_finite</name>
      <anchorfile>group__plf__is__finite.html</anchorfile>
      <anchor>ga0226e7e9cd09f716b66d7db1bad384f6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_flint</name>
      <anchorfile>group__plf__is__flint.html</anchorfile>
      <anchor>gacc8b52ffe015c46479df494bb04afda5</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_gez</name>
      <anchorfile>group__plf__is__gez.html</anchorfile>
      <anchor>ga0fa07fa33def80f3e7e5f2005082010f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_greater</name>
      <anchorfile>group__plf__is__greater.html</anchorfile>
      <anchor>gacaf01dfef9930e400468e99272f63ffe</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_greater_equal</name>
      <anchorfile>group__plf__is__greater__equal.html</anchorfile>
      <anchor>ga320f3f8f8d71f216fcd70546e8254940</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_gtz</name>
      <anchorfile>group__plf__is__gtz.html</anchorfile>
      <anchor>ga790b7f0a964f5f5d713270e6dcda4e07</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_infinite</name>
      <anchorfile>group__plf__is__infinite.html</anchorfile>
      <anchor>ga7adf5f674ebc92caafbf43cfb66f41a9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_less</name>
      <anchorfile>group__plf__is__less.html</anchorfile>
      <anchor>ga11054a99af1dab2b1b42153b8108e46e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_less_equal</name>
      <anchorfile>group__plf__is__less__equal.html</anchorfile>
      <anchor>ga62675b35edd499c6a4bffeafb0d2d8cd</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_lessgreater</name>
      <anchorfile>group__plf__is__lessgreater.html</anchorfile>
      <anchor>gac46a1080d6b84bc91d096dddd5aa7d91</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_lez</name>
      <anchorfile>group__plf__is__lez.html</anchorfile>
      <anchor>gac799c14eb80f8e8859d087bf8ef8b335</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_ltz</name>
      <anchorfile>group__plf__is__ltz.html</anchorfile>
      <anchor>ga46a8bf8bdb47737854c4675290e8e223</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_minf</name>
      <anchorfile>group__plf__is__minf.html</anchorfile>
      <anchor>ga7b29a1b57c5ed140fd28ba05bfa6c97c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_nan</name>
      <anchorfile>group__plf__is__nan.html</anchorfile>
      <anchor>gaaa59386fc554eba55db0c3ff577f4742</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_negative</name>
      <anchorfile>group__plf__is__negative.html</anchorfile>
      <anchor>ga2683f801ec619c5516ae9fc2415cd4e7</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_nemz</name>
      <anchorfile>group__plf__is__nemz.html</anchorfile>
      <anchor>ga845eb9284e9540f7478bd53fb3d7668c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_nepz</name>
      <anchorfile>group__plf__is__nepz.html</anchorfile>
      <anchor>gafb08ce9677e637b335535c7fe6d2c83a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_nez</name>
      <anchorfile>group__plf__is__nez.html</anchorfile>
      <anchor>ga25a46cb4f42d7a2162be969aabe0ed99</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_ngez</name>
      <anchorfile>group__plf__is__ngez.html</anchorfile>
      <anchor>gac28dac7ce293cc700a65b7e28e41a73f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_ngtz</name>
      <anchorfile>group__plf__is__ngtz.html</anchorfile>
      <anchor>ga895bd330852c3480dc2e8ed160d68dc5</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_nlez</name>
      <anchorfile>group__plf__is__nlez.html</anchorfile>
      <anchor>ga88b1c61c5b1d613866c24105c3142af3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_nltz</name>
      <anchorfile>group__plf__is__nltz.html</anchorfile>
      <anchor>gad11fe5375f520fad53cfe968c5037bd4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_normalized</name>
      <anchorfile>group__plf__is__normalized.html</anchorfile>
      <anchor>ga20adf8312f77f4171688e96003627a9d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_denormal</name>
      <anchorfile>group__plf__is__not__denormal.html</anchorfile>
      <anchor>ga26e8fde09db8c5d0611dc57a1732efbd</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_equal</name>
      <anchorfile>group__plf__is__not__equal.html</anchorfile>
      <anchor>ga2bcfdb808ebcd5ba2d1ac7804c6453b4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_finite</name>
      <anchorfile>group__plf__is__not__finite.html</anchorfile>
      <anchor>gaefa92bff15329568dcdef0daf994b65b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_flint</name>
      <anchorfile>group__plf__is__not__flint.html</anchorfile>
      <anchor>gae9a71a557a01c96db97777de3b52b274</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_greater</name>
      <anchorfile>group__plf__is__not__greater.html</anchorfile>
      <anchor>gac2175b3a67cb3e67b0b5a592d5af6da9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_greater_equal</name>
      <anchorfile>group__plf__is__not__greater__equal.html</anchorfile>
      <anchor>ga3d3aa37d003ce1e8a57bac7689a4952c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_infinite</name>
      <anchorfile>group__plf__is__not__infinite.html</anchorfile>
      <anchor>gab170bbe364f69b8283fd7e5017a3eae0</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_less</name>
      <anchorfile>group__plf__is__not__less.html</anchorfile>
      <anchor>gac96fc79c8d6895019fe96873b1a43e83</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_less_equal</name>
      <anchorfile>group__plf__is__not__less__equal.html</anchorfile>
      <anchor>ga38ac470a163e16f95abb45df479677fb</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_not_nan</name>
      <anchorfile>group__plf__is__not__nan.html</anchorfile>
      <anchor>ga4809ccf18c10ad7f9c627d69aff2c6e0</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_odd</name>
      <anchorfile>group__plf__is__odd.html</anchorfile>
      <anchor>ga4566da3532c8a06ef2948ef5a8e15264</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_ordered</name>
      <anchorfile>group__plf__is__ordered.html</anchorfile>
      <anchor>ga8495c03b0f15bea1262322d76bbf3273</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_pinf</name>
      <anchorfile>group__plf__is__pinf.html</anchorfile>
      <anchor>ga37340ca32521a894f99e6a062ef47d20</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_positive</name>
      <anchorfile>group__plf__is__positive.html</anchorfile>
      <anchor>gac39b128f870ffebea1d832a2f15f8a07</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_pow2</name>
      <anchorfile>group__plf__is__pow2.html</anchorfile>
      <anchor>gad9d5f23ac94a523c09ce221c6dff1a17</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_unit</name>
      <anchorfile>group__plf__is__unit.html</anchorfile>
      <anchor>ga6be1fd50eaadaca012bc854a3be3e67f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>is_unordered</name>
      <anchorfile>group__plf__is__unordered.html</anchorfile>
      <anchor>ga84d545e8e382b3fe1e940393c77940e9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>kolmmean</name>
      <anchorfile>group__plf__kolmmean.html</anchorfile>
      <anchor>ga2ef5b86cdf6a5c96d7aa130e960f7224</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>ldexp</name>
      <anchorfile>group__plf__ldexp.html</anchorfile>
      <anchor>ga13edfd7e7a4f96d0c8841b0b544e005d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>lentz_a</name>
      <anchorfile>group__plf__lentz__a.html</anchorfile>
      <anchor>ga3dbb57c333fbbb4c3847778f2e7ee296</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>lentz_b</name>
      <anchorfile>group__plf__lentz__b.html</anchorfile>
      <anchor>gaeb67bf70e312d029469c48cf12f77d6a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>lerp</name>
      <anchorfile>group__plf__lerp.html</anchorfile>
      <anchor>gaa0a3fd85b9596a39049008a9c35f3dad</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>limbs</name>
      <anchorfile>group__plf__limbs.html</anchorfile>
      <anchor>ga4e8c4da2cf6509ca23fe0c1b3bcf403d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr unsigned int</type>
      <name>limbs_v</name>
      <anchorfile>group__plf__limbs__v.html</anchorfile>
      <anchor>ga511187972c62d67d592da00e816a99ee</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>lo</name>
      <anchorfile>group__plf__lo.html</anchorfile>
      <anchor>gaddabca56ae5b5bf4075bd5b2b3cb624b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>log</name>
      <anchorfile>group__plf__log.html</anchorfile>
      <anchor>ga8fc79cddaf2800cdfe9092121697bc84</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>log10</name>
      <anchorfile>group__plf__log10.html</anchorfile>
      <anchor>ga4812e41f7eef83ef4b0da153ae95b834</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>log1p</name>
      <anchorfile>group__plf__log1p.html</anchorfile>
      <anchor>gab1384bffce44c8eab2e9cd5891675ac6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>log2</name>
      <anchorfile>group__plf__log2.html</anchorfile>
      <anchor>gafc6141365d710ce5463b1c7faa5d7df6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>log_10</name>
      <anchorfile>group__plf__log__10.html</anchorfile>
      <anchor>ga651b8fed24bb1eabbdc4dd9e61af1234</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>log_2</name>
      <anchorfile>group__plf__log__2.html</anchorfile>
      <anchor>gac77ba45272573798cdc5641e17ac5fc8</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>log_abs</name>
      <anchorfile>group__plf__log__abs.html</anchorfile>
      <anchor>gafdee5d7e78bac7fe360900950dc5e2c9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>logeps</name>
      <anchorfile>group__plf__logeps.html</anchorfile>
      <anchor>ga8e4f2cae174a5fe9c8da5c17b15914ae</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>logspace_add</name>
      <anchorfile>group__plf__logspace__add.html</anchorfile>
      <anchor>gabfffdf90574bb49566e43fe2dfd9ab80</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>logspace_sub</name>
      <anchorfile>group__plf__logspace__sub.html</anchorfile>
      <anchor>gaa6ed515bcaf171e2760fbd93ce3d04d0</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>lower_limbs</name>
      <anchorfile>group__plf__lower__limbs.html</anchorfile>
      <anchor>gae57a5cd75b867e83f38532f7f67ac9cd</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>lpnorm</name>
      <anchorfile>group__plf__lpnorm.html</anchorfile>
      <anchor>ga8161b87b9f959626e6a7c6615ec2a016</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>mantissa</name>
      <anchorfile>group__plf__mantissa.html</anchorfile>
      <anchor>gac68bb4d0d20188c189a213f1840d2fd4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>max</name>
      <anchorfile>group__plf__max.html</anchorfile>
      <anchor>ga9fb8718f43756efef3953635f34fd67e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxabs</name>
      <anchorfile>group__plf__maxabs.html</anchorfile>
      <anchor>ga048ec56a090bd3a7ff49a08aa1cc78c9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxexponent</name>
      <anchorfile>group__plf__maxexponent.html</anchorfile>
      <anchor>ga94719bd4030530ea7c879081e9af52ea</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxexponentm1</name>
      <anchorfile>group__plf__maxexponentm1.html</anchorfile>
      <anchor>gab2f5aa21fc46a1a86283fb4f057659cc</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxexponentp1</name>
      <anchorfile>group__plf__maxexponentp1.html</anchorfile>
      <anchor>ga3b06051f68d95a143c5485114f10e910</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxflint</name>
      <anchorfile>group__plf__maxflint.html</anchorfile>
      <anchor>ga8ede2d52cd9016b79e96cc7d2bf3aaeb</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxlog</name>
      <anchorfile>group__plf__maxlog.html</anchorfile>
      <anchor>gad86c03ec2cb278dd18aae82d18c1f2e2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxlog2</name>
      <anchorfile>group__plf__maxlog2.html</anchorfile>
      <anchor>gaeb568c2d6e6929604f72ae39b78d6500</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>maxmag</name>
      <anchorfile>group__plf__maxmag.html</anchorfile>
      <anchor>gaa572864efc406669a897dce935ed614f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>mhalf</name>
      <anchorfile>group__plf__mhalf.html</anchorfile>
      <anchor>gafa8d752e2fa0c77a15e5762e92c58323</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>min</name>
      <anchorfile>group__plf__min.html</anchorfile>
      <anchor>gaf10ea2fee24c0a780758f67721bb5bfa</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>minabs</name>
      <anchorfile>group__plf__minabs.html</anchorfile>
      <anchor>gaef94c443befb66027059c9efe222b930</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>mindenormal</name>
      <anchorfile>group__plf__mindenormal.html</anchorfile>
      <anchor>gaa5a4f44d6e65c26076debbdd3c5d808e</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>minexponent</name>
      <anchorfile>group__plf__minexponent.html</anchorfile>
      <anchor>ga28d2a025b1a992086d63ac5aceeb0948</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>minf</name>
      <anchorfile>group__plf__minf.html</anchorfile>
      <anchor>ga49651271e9919d0269f503effcc87fc6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>minmag</name>
      <anchorfile>group__plf__minmag.html</anchorfile>
      <anchor>ga7f6d3054ed71a4dbf067b0c95fb0e926</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>minmax</name>
      <anchorfile>group__plf__minmax.html</anchorfile>
      <anchor>ga4bebe54a4037eaea402b075a89003df6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>minus</name>
      <anchorfile>group__plf__minus.html</anchorfile>
      <anchor>ga866303b4a7433e5320efc6b961a04238</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>modf</name>
      <anchorfile>group__plf__modf.html</anchorfile>
      <anchor>ga55dcb602acf108e7d3eb93d99f7d457f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>mone</name>
      <anchorfile>group__plf__mone.html</anchorfile>
      <anchor>gaae2f16329dd72dca38aaed689ac261f9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>mul</name>
      <anchorfile>group__plf__mul.html</anchorfile>
      <anchor>gaeddec11aea969142b392ddeb31d0acd2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>mul_pi</name>
      <anchorfile>group__plf__mul__pi.html</anchorfile>
      <anchor>ga8694ff87b0a8b9ea2acdcce026be0d67</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>mzero</name>
      <anchorfile>group__plf__mzero.html</anchorfile>
      <anchor>gafe775caadda245e466d6e9800edde582</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>nan</name>
      <anchorfile>group__plf__nan.html</anchorfile>
      <anchor>ga285175788baca735081568e5698ccec3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>nbmantissabits</name>
      <anchorfile>group__plf__nbmantissabits.html</anchorfile>
      <anchor>ga798a5b4377f7e33d9ad1e2b597e69501</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>nearest</name>
      <anchorfile>group__plf__nearest.html</anchorfile>
      <anchor>ga9afe946bf408a3b1a51a7638259e8d52</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>negabsmax</name>
      <anchorfile>group__plf__negabsmax.html</anchorfile>
      <anchor>ga8e2940ee4f488fa8e68b7659090a7d18</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>negabsmin</name>
      <anchorfile>group__plf__negabsmin.html</anchorfile>
      <anchor>ga5c8c38cf68a118b544d21b3967b8f480</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>negate</name>
      <anchorfile>group__plf__negate.html</anchorfile>
      <anchor>ga69e56a0004a93e0745ee178ce0b80e65</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>negatenz</name>
      <anchorfile>group__plf__negatenz.html</anchorfile>
      <anchor>gaf748aea789b70e1f4eda994b86c010a1</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>negmaxabs</name>
      <anchorfile>group__plf__negmaxabs.html</anchorfile>
      <anchor>ga3599357eac4b776914143162ca9a4113</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>negminabs</name>
      <anchorfile>group__plf__negminabs.html</anchorfile>
      <anchor>ga0c40f941f17d43ec172bd5237b5b3050</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>neville</name>
      <anchorfile>group__plf__neville.html</anchorfile>
      <anchor>gaf5cfa236c99609cfa02e8c2f14cb5256</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>next</name>
      <anchorfile>group__plf__next.html</anchorfile>
      <anchor>gaf7d37ba568bc69287aadb537bc95f0e2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>nextafter</name>
      <anchorfile>group__plf__nextafter.html</anchorfile>
      <anchor>ga674b8da37ce44190bc7b664f8193bff1</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>nextint</name>
      <anchorfile>group__plf__nextint.html</anchorfile>
      <anchor>gad34278d1adfd7e9a2e162b775b77b092</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>nthroot</name>
      <anchorfile>group__plf__nthroot.html</anchorfile>
      <anchor>ga471d1797028b8620781771560141f643</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>one</name>
      <anchorfile>group__plf__one.html</anchorfile>
      <anchor>ga52a5c09cd58494cee3613526a1566a4d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>oneminus</name>
      <anchorfile>group__plf__oneminus.html</anchorfile>
      <anchor>ga3eb1e03fa104020e08af0522f8466a49</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>oneo_180</name>
      <anchorfile>group__plf__oneo__180.html</anchorfile>
      <anchor>ga94d757e349e277fd655969932911e2d7</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>oneosqrteps</name>
      <anchorfile>group__plf__oneosqrteps.html</anchorfile>
      <anchor>ga1de75ef8881347454892b769f8876fe6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pi</name>
      <anchorfile>group__plf__pi.html</anchorfile>
      <anchor>ga95ed8d1f751904d69454dbb31f1f247d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pio_2</name>
      <anchorfile>group__plf__pio__2.html</anchorfile>
      <anchor>ga71b0cdd9f3b4c534aee2d3f327bc441c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pio_3</name>
      <anchorfile>group__plf__pio__3.html</anchorfile>
      <anchor>ga72d4ba3707552fbc0f5fada1f626d7e0</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pio_4</name>
      <anchorfile>group__plf__pio__4.html</anchorfile>
      <anchor>ga93432196adf56fb33590403d28bfbeff</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pio_6</name>
      <anchorfile>group__plf__pio__6.html</anchorfile>
      <anchor>ga49f9ad571f323f1d4159957e4b455ff4</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pow</name>
      <anchorfile>group__plf__pow.html</anchorfile>
      <anchor>ga97d3defb194c1305f7c300b894db74cf</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pow1p</name>
      <anchorfile>group__plf__pow1p.html</anchorfile>
      <anchor>gac98efadbc741693aaa2c357a0e3dbfc3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pow_abs</name>
      <anchorfile>group__plf__pow__abs.html</anchorfile>
      <anchor>gaf87572d94b095251a683e18a085cc73d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>powm1</name>
      <anchorfile>group__plf__powm1.html</anchorfile>
      <anchor>ga759ec43c97d3e73d64a52c82a83668e8</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>pown</name>
      <anchorfile>group__plf__pown.html</anchorfile>
      <anchor>ga7ab4812e9ecead6a6c8ee2ae866aa64f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>prev</name>
      <anchorfile>group__plf__prev.html</anchorfile>
      <anchor>ga11a8380ec46d1184baccd85d4fa63570</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>prevint</name>
      <anchorfile>group__plf__prevint.html</anchorfile>
      <anchor>ga0a7f0ddbe3bc87512524b11afb7a9938</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>quadrant</name>
      <anchorfile>group__plf__quadrant.html</anchorfile>
      <anchor>ga6294772cb63911232262355d464b7be5</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>rad2deg</name>
      <anchorfile>group__plf__rad2deg.html</anchorfile>
      <anchor>ga63bf0b4af4d9cfaa8f6915e5b8d44b2d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>radindeg</name>
      <anchorfile>group__plf__radindeg.html</anchorfile>
      <anchor>gad2b11ac17adb620cbda5983d6ae33620</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>radinpi</name>
      <anchorfile>group__plf__radinpi.html</anchorfile>
      <anchor>ga83cbbb10fa6c80d2af00a0c116817716</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>rat</name>
      <anchorfile>group__plf__rat.html</anchorfile>
      <anchor>ga9faf9a05bc3a3fb3165f025d137f930d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>rec</name>
      <anchorfile>group__plf__rec.html</anchorfile>
      <anchor>ga7b1d6a9049864b2c2377eb2e1b447b25</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>reldist</name>
      <anchorfile>group__plf__reldist.html</anchorfile>
      <anchor>gafa94d09cf6d08ebaad5f5a3b3bf5064b</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>rem</name>
      <anchorfile>group__plf__rem.html</anchorfile>
      <anchor>ga42de609cbe102ff3becddf8cb8dcc5a9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>remainder</name>
      <anchorfile>group__plf__remainder.html</anchorfile>
      <anchor>gaf6d05f152adc86cb4434617938a56145</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>reverse_horner</name>
      <anchorfile>group__plf__reverse__horner.html</anchorfile>
      <anchor>gad74f71aea8468f975967b3aa33855bc0</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>round</name>
      <anchorfile>group__plf__round.html</anchorfile>
      <anchor>ga9f3ec155b28e605b8256b42871d86c4d</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>roundscale</name>
      <anchorfile>group__plf__roundscale.html</anchorfile>
      <anchor>ga1d176cb1ed215b2c6981544551a938ca</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>rsqrt</name>
      <anchorfile>group__plf__rsqrt.html</anchorfile>
      <anchor>ga1e335d6f96acc111206d087c884b2136</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>rsqrtpi</name>
      <anchorfile>group__plf__rsqrtpi.html</anchorfile>
      <anchor>ga262b9be618d34074503042066372aff3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sec</name>
      <anchorfile>group__plf__sec.html</anchorfile>
      <anchor>ga644815c4f99336a20bd215ed3dd9b928</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sech</name>
      <anchorfile>group__plf__sech.html</anchorfile>
      <anchor>ga4cf49f593da8ff883b29631b06ff2e03</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>separator</name>
      <anchorfile>group__plf__separator.html</anchorfile>
      <anchor>ga2f8def24731bfe8d3eadd5484d4202a2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sigmoid</name>
      <anchorfile>group__plf__sigmoid.html</anchorfile>
      <anchor>gafb87ba7d5723426547add281caf005c2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sign</name>
      <anchorfile>group__plf__sign.html</anchorfile>
      <anchor>gaf5f0b88d8235b67ff675e3f78cefff00</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sign_alternate</name>
      <anchorfile>group__plf__sign__alternate.html</anchorfile>
      <anchor>gae224c1ef46104a9f1a819da32dae2962</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>signnz</name>
      <anchorfile>group__plf__signnz.html</anchorfile>
      <anchor>gacc16835b2ad20de53a458cadce7a3675</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sin</name>
      <anchorfile>group__plf__sin.html</anchorfile>
      <anchor>gae6f10735fe05df483422831ce585b328</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sinc</name>
      <anchorfile>group__plf__sinc.html</anchorfile>
      <anchor>gab56da3e328b729ec03a7254f9380eb04</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sincos</name>
      <anchorfile>group__plf__sincos.html</anchorfile>
      <anchor>ga8b1f2ee5853549ac3026e7f48552acf2</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sinh</name>
      <anchorfile>group__plf__sinh.html</anchorfile>
      <anchor>ga4fe8dd2029a92fbf4dae86a0798ea96f</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sinhcosh</name>
      <anchorfile>group__plf__sinhcosh.html</anchorfile>
      <anchor>ga25713e195ec1bf3f78d548c33fca47c6</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>smallestposval</name>
      <anchorfile>group__plf__smallestposval.html</anchorfile>
      <anchor>ga1e2053aacdd01ef701e289e4d042fc91</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sqr</name>
      <anchorfile>group__plf__sqr.html</anchorfile>
      <anchor>ga242caf2fffb272757c2d34aad4765d46</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sqrt</name>
      <anchorfile>group__plf__sqrt.html</anchorfile>
      <anchor>gad49c5502cf9017f4d0bef533bb8f515c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sqrt_2</name>
      <anchorfile>group__plf__sqrt__2.html</anchorfile>
      <anchor>gaad5201ca6c1e5db3d1489ae6d69da4a9</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sqrteps</name>
      <anchorfile>group__plf__sqrteps.html</anchorfile>
      <anchor>gacefc8b8fa0248b79f9b615906835fb17</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sqrtvalmax</name>
      <anchorfile>group__plf__sqrtvalmax.html</anchorfile>
      <anchor>gace0028b4202ae47b856b3208b2d38fd7</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sub</name>
      <anchorfile>group__plf__sub.html</anchorfile>
      <anchor>ga839f3004e8d33e4957ed6dc908d16442</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sum_of_prod</name>
      <anchorfile>group__plf__sum__of__prod.html</anchorfile>
      <anchor>gaec54ed3dfedee0c1377b7eb983f757ae</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>sum_of_squares</name>
      <anchorfile>group__plf__sum__of__squares.html</anchorfile>
      <anchor>ga9345336a322e3e409ea40b82945dc6aa</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>tan</name>
      <anchorfile>group__plf__tan.html</anchorfile>
      <anchor>ga523a1c6bc060564f4fa1e9b8378de754</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>tanh</name>
      <anchorfile>group__plf__tanh.html</anchorfile>
      <anchor>gac3f0edb261a1f5d972ba81181743b078</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>three_add</name>
      <anchorfile>group__plf__three__add.html</anchorfile>
      <anchor>ga10170da4caa5203a2abe04ec13d63530</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>three_fma</name>
      <anchorfile>group__plf__three__fma.html</anchorfile>
      <anchor>gae855d661dcd1eb7ca8bc3e1c8b3c5b51</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>three_pio_4</name>
      <anchorfile>group__plf__three__pio__4.html</anchorfile>
      <anchor>ga2b10b5b56a2a0accd57b53f19bddaed3</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>true_</name>
      <anchorfile>group__plf__true__.html</anchorfile>
      <anchor>gae6096d56dd1b76bb9d37e4121eb5b33c</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>trunc</name>
      <anchorfile>group__plf__trunc.html</anchorfile>
      <anchor>ga8dd901424feb614a6d84cacbb4d45146</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>two_add</name>
      <anchorfile>group__plf__two__add.html</anchorfile>
      <anchor>gac0139aaa6f7e4a364440875544169305</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>two_div_approx</name>
      <anchorfile>group__plf__two__div__approx.html</anchorfile>
      <anchor>ga51e10e72adcfff92fc4ed8609f4b8c24</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>two_fma_approx</name>
      <anchorfile>group__plf__two__fma__approx.html</anchorfile>
      <anchor>ga4d798c9ad3061c3b2c504fc001288efb</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>two_prod</name>
      <anchorfile>group__plf__two__prod.html</anchorfile>
      <anchor>ga9dac3eda7c191ed909d7dbd5d9a10862</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>two_split</name>
      <anchorfile>group__plf__two__split.html</anchorfile>
      <anchor>ga790190a471f0d9af4dd6037e7865d076</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>ulp</name>
      <anchorfile>group__plf__ulp.html</anchorfile>
      <anchor>ga2dab8fcf9e70e0fdd59795a486c3519a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>ulpdist</name>
      <anchorfile>group__plf__ulpdist.html</anchorfile>
      <anchor>gaefdf0e932a1bf88a8c0dfd159238be90</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>valmax</name>
      <anchorfile>group__plf__valmax.html</anchorfile>
      <anchor>ga89cd402b142412707148b65bf0c49bfe</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>valmin</name>
      <anchorfile>group__plf__valmin.html</anchorfile>
      <anchor>ga073261e02513edf481c36c31984458aa</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>variance</name>
      <anchorfile>group__plf__variance.html</anchorfile>
      <anchor>gabe6da88190a6c5178b1bf960d183fd9a</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr version_type</type>
      <name>version</name>
      <anchorfile>group__plf__version.html</anchorfile>
      <anchor>ga388fa63f6639fe9a92973535f548a719</anchor>
      <arglist></arglist>
    </member>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>zero</name>
      <anchorfile>group__plf__zero.html</anchorfile>
      <anchor>ga751f6dafa5b0f1b311c2928bd1dbdb2e</anchor>
      <arglist></arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>operator+=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a17a30537c795078304e6f7510f0c4731</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>operator-=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>aef49920793b4da92e687b8d178be4835</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr T1 &amp;</type>
      <name>operator*=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a360eb56323e6297cc8b531aa36c59537</anchor>
      <arglist>(T1 &amp;self, T2 other) noexcept</arglist>
    </member>
    <member kind="function">
      <type>std::ios_base &amp;</type>
      <name>showlimbs</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a40e9c58046a0c6a6ea89a42f8af9fb20</anchor>
      <arglist>(std::ios_base &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>std::ios_base &amp;</type>
      <name>noshowlimbs</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a55b8881e4ff8b3c6e7f7d14a1d8fa1ef</anchor>
      <arglist>(std::ios_base &amp;s)</arglist>
    </member>
    <member kind="function">
      <type>auto &amp;</type>
      <name>operator&lt;&lt;</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a1d50add5f2f5370f64b20919751ccdcf</anchor>
      <arglist>(std::basic_ostream&lt; C, Ct &gt; &amp;os, CD const &amp;z)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator+</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a18cec006320794126c85b238a68fc91c</anchor>
      <arglist>(Z const &amp;z) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator-</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a3032325260646fe3f0832b076a2b146a</anchor>
      <arglist>(Z const &amp;z) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator+</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a8dc21090f71e4797c23d3d4239557026</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator-</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a665bbd4d727132496baa7e4a19e00ba5</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator*</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ac8720871310050866ed9dbef62bc4908</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator==</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a561363de989d2101775d8b85655ea08e</anchor>
      <arglist>(T1 const &amp;a, T2 b)</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>operator!=</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>ac345e6a953c0ec69ee85d43be131c6c6</anchor>
      <arglist>(T1 const &amp;a, T2 b)</arglist>
    </member>
    <member kind="function">
      <type>as_polyfloat_t&lt; T1, T2 &gt;</type>
      <name>operator/</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a99e34a798da1443432b03f9e5e6f9b6e</anchor>
      <arglist>(T1 const &amp;a, T2 const &amp;b) noexcept</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>a5bc8d3714e201b591e64a8901fdeb667</anchor>
      <arglist>(T0) -&gt; polyfloat&lt; T0, 2u &gt;</arglist>
    </member>
    <member kind="function">
      <type></type>
      <name>polyfloat</name>
      <anchorfile>structplf_1_1polyfloat.html</anchorfile>
      <anchor>acb02165730e7ed765fdde7603c186597</anchor>
      <arglist>(T0, Ts...) -&gt; polyfloat&lt; T0, 1+sizeof...(Ts)&gt;</arglist>
    </member>
  </compound>
  <compound kind="namespace">
    <name>plf::concepts</name>
    <filename>namespaceplf_1_1concepts.html</filename>
    <concept>plf::concepts::doublereal_like</concept>
    <concept>plf::concepts::polyfloat</concept>
    <concept>plf::concepts::polyfloat_like</concept>
    <concept>plf::concepts::real</concept>
    <concept>plf::concepts::scalar_polyfloat</concept>
    <concept>plf::concepts::scalar_real</concept>
    <concept>plf::concepts::simd_integral</concept>
    <concept>plf::concepts::triplereal_like</concept>
  </compound>
  <compound kind="group">
    <name>plf_separator</name>
    <title>separator</title>
    <filename>group__plf__separator.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::separator</name>
      <anchorfile>group__plf__separator.html</anchorfile>
      <anchor>ga2f8def24731bfe8d3eadd5484d4202a2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_abs</name>
    <title>abs</title>
    <filename>group__plf__abs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::abs</name>
      <anchorfile>group__plf__abs.html</anchorfile>
      <anchor>ga07f36f89f90af71fe90878cf006bcec1</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_absmax</name>
    <title>absmax</title>
    <filename>group__plf__absmax.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::absmax</name>
      <anchorfile>group__plf__absmax.html</anchorfile>
      <anchor>ga9aea8070a88940caafe05429ec87671b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_absmin</name>
    <title>absmin</title>
    <filename>group__plf__absmin.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::absmin</name>
      <anchorfile>group__plf__absmin.html</anchorfile>
      <anchor>gaf265dd02df468e6cfafc11fdc85a8494</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_add</name>
    <title>add</title>
    <filename>group__plf__add.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::add</name>
      <anchorfile>group__plf__add.html</anchorfile>
      <anchor>ga11a08597070348ed6aa1403ab0c518f4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_agm</name>
    <title>agm</title>
    <filename>group__plf__agm.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::agm</name>
      <anchorfile>group__plf__agm.html</anchorfile>
      <anchor>gae76492337490c19cb988184e701e0b40</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_average</name>
    <title>average</title>
    <filename>group__plf__average.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::average</name>
      <anchorfile>group__plf__average.html</anchorfile>
      <anchor>ga576f74bcb4de00f17d464d90ed8f9dbf</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_ceil</name>
    <title>ceil</title>
    <filename>group__plf__ceil.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::ceil</name>
      <anchorfile>group__plf__ceil.html</anchorfile>
      <anchor>ga6d38edb9430df0ad8a7ee9d9e670a369</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_chi</name>
    <title>chi</title>
    <filename>group__plf__chi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::chi</name>
      <anchorfile>group__plf__chi.html</anchorfile>
      <anchor>ga175b38fbd1d7f2558df7386e51504cb9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_clamp</name>
    <title>clamp</title>
    <filename>group__plf__clamp.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::clamp</name>
      <anchorfile>group__plf__clamp.html</anchorfile>
      <anchor>gafe1cf321df5a935293a20b4a04889f15</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_effective_mantissa_bits</name>
    <title>effective_mantissa_bits</title>
    <filename>group__plf__effective__mantissa__bits.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::effective_mantissa_bits</name>
      <anchorfile>group__plf__effective__mantissa__bits.html</anchorfile>
      <anchor>gaf28fb063f600fb96f2b5c22d91e05a3e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_eps</name>
    <title>eps</title>
    <filename>group__plf__eps.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::eps</name>
      <anchorfile>group__plf__eps.html</anchorfile>
      <anchor>ga47537a81108fa8a58099f523a03d47a5</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_inf</name>
    <title>inf</title>
    <filename>group__plf__inf.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::inf</name>
      <anchorfile>group__plf__inf.html</anchorfile>
      <anchor>gab89b6ceb8bf54011eedd872b54361eca</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_inveps</name>
    <title>inveps</title>
    <filename>group__plf__inveps.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::inveps</name>
      <anchorfile>group__plf__inveps.html</anchorfile>
      <anchor>gadb0ff8683383e744b7ce0eaf926e80a3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_logeps</name>
    <title>logeps</title>
    <filename>group__plf__logeps.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::logeps</name>
      <anchorfile>group__plf__logeps.html</anchorfile>
      <anchor>ga8e4f2cae174a5fe9c8da5c17b15914ae</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxflint</name>
    <title>maxflint</title>
    <filename>group__plf__maxflint.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxflint</name>
      <anchorfile>group__plf__maxflint.html</anchorfile>
      <anchor>ga8ede2d52cd9016b79e96cc7d2bf3aaeb</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_minf</name>
    <title>minf</title>
    <filename>group__plf__minf.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::minf</name>
      <anchorfile>group__plf__minf.html</anchorfile>
      <anchor>ga49651271e9919d0269f503effcc87fc6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_nan</name>
    <title>nan</title>
    <filename>group__plf__nan.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::nan</name>
      <anchorfile>group__plf__nan.html</anchorfile>
      <anchor>ga285175788baca735081568e5698ccec3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_nbmantissabits</name>
    <title>nbmantissabits</title>
    <filename>group__plf__nbmantissabits.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::nbmantissabits</name>
      <anchorfile>group__plf__nbmantissabits.html</anchorfile>
      <anchor>ga798a5b4377f7e33d9ad1e2b597e69501</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_oneosqrteps</name>
    <title>oneosqrteps</title>
    <filename>group__plf__oneosqrteps.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::oneosqrteps</name>
      <anchorfile>group__plf__oneosqrteps.html</anchorfile>
      <anchor>ga1de75ef8881347454892b769f8876fe6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sqrt_2</name>
    <title>sqrt_2</title>
    <filename>group__plf__sqrt__2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sqrt_2</name>
      <anchorfile>group__plf__sqrt__2.html</anchorfile>
      <anchor>gaad5201ca6c1e5db3d1489ae6d69da4a9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sqrteps</name>
    <title>sqrteps</title>
    <filename>group__plf__sqrteps.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sqrteps</name>
      <anchorfile>group__plf__sqrteps.html</anchorfile>
      <anchor>gacefc8b8fa0248b79f9b615906835fb17</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sqrtvalmax</name>
    <title>sqrtvalmax</title>
    <filename>group__plf__sqrtvalmax.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sqrtvalmax</name>
      <anchorfile>group__plf__sqrtvalmax.html</anchorfile>
      <anchor>gace0028b4202ae47b856b3208b2d38fd7</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_valmax</name>
    <title>valmax</title>
    <filename>group__plf__valmax.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::valmax</name>
      <anchorfile>group__plf__valmax.html</anchorfile>
      <anchor>ga89cd402b142412707148b65bf0c49bfe</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_valmin</name>
    <title>valmin</title>
    <filename>group__plf__valmin.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::valmin</name>
      <anchorfile>group__plf__valmin.html</anchorfile>
      <anchor>ga073261e02513edf481c36c31984458aa</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_allbits</name>
    <title>allbits</title>
    <filename>group__plf__allbits.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::allbits</name>
      <anchorfile>group__plf__allbits.html</anchorfile>
      <anchor>gac14339a5ece0089691a7698d9cf191f5</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_bitincrement</name>
    <title>bitincrement</title>
    <filename>group__plf__bitincrement.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::bitincrement</name>
      <anchorfile>group__plf__bitincrement.html</anchorfile>
      <anchor>gaaaad06a762f6c033654c75ecadd143dd</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_half</name>
    <title>half</title>
    <filename>group__plf__half.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::half</name>
      <anchorfile>group__plf__half.html</anchorfile>
      <anchor>ga381a5a6fd2695c693c7672980ee6bbcb</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxexponent</name>
    <title>maxexponent</title>
    <filename>group__plf__maxexponent.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxexponent</name>
      <anchorfile>group__plf__maxexponent.html</anchorfile>
      <anchor>ga94719bd4030530ea7c879081e9af52ea</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxexponentm1</name>
    <title>maxexponentm1</title>
    <filename>group__plf__maxexponentm1.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxexponentm1</name>
      <anchorfile>group__plf__maxexponentm1.html</anchorfile>
      <anchor>gab2f5aa21fc46a1a86283fb4f057659cc</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxexponentp1</name>
    <title>maxexponentp1</title>
    <filename>group__plf__maxexponentp1.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxexponentp1</name>
      <anchorfile>group__plf__maxexponentp1.html</anchorfile>
      <anchor>ga3b06051f68d95a143c5485114f10e910</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_mhalf</name>
    <title>mhalf</title>
    <filename>group__plf__mhalf.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::mhalf</name>
      <anchorfile>group__plf__mhalf.html</anchorfile>
      <anchor>gafa8d752e2fa0c77a15e5762e92c58323</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_mindenormal</name>
    <title>mindenormal</title>
    <filename>group__plf__mindenormal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::mindenormal</name>
      <anchorfile>group__plf__mindenormal.html</anchorfile>
      <anchor>gaa5a4f44d6e65c26076debbdd3c5d808e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_minexponent</name>
    <title>minexponent</title>
    <filename>group__plf__minexponent.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::minexponent</name>
      <anchorfile>group__plf__minexponent.html</anchorfile>
      <anchor>ga28d2a025b1a992086d63ac5aceeb0948</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_mone</name>
    <title>mone</title>
    <filename>group__plf__mone.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::mone</name>
      <anchorfile>group__plf__mone.html</anchorfile>
      <anchor>gaae2f16329dd72dca38aaed689ac261f9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_mzero</name>
    <title>mzero</title>
    <filename>group__plf__mzero.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::mzero</name>
      <anchorfile>group__plf__mzero.html</anchorfile>
      <anchor>gafe775caadda245e466d6e9800edde582</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_one</name>
    <title>one</title>
    <filename>group__plf__one.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::one</name>
      <anchorfile>group__plf__one.html</anchorfile>
      <anchor>ga52a5c09cd58494cee3613526a1566a4d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_smallestposval</name>
    <title>smallestposval</title>
    <filename>group__plf__smallestposval.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::smallestposval</name>
      <anchorfile>group__plf__smallestposval.html</anchorfile>
      <anchor>ga1e2053aacdd01ef701e289e4d042fc91</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_false_</name>
    <title>false_</title>
    <filename>group__plf__false__.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::false_</name>
      <anchorfile>group__plf__false__.html</anchorfile>
      <anchor>ga1fb33fb686dbbe3e9718071ba2630641</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_true_</name>
    <title>true_</title>
    <filename>group__plf__true__.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::true_</name>
      <anchorfile>group__plf__true__.html</anchorfile>
      <anchor>gae6096d56dd1b76bb9d37e4121eb5b33c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_zero</name>
    <title>zero</title>
    <filename>group__plf__zero.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::zero</name>
      <anchorfile>group__plf__zero.html</anchorfile>
      <anchor>ga751f6dafa5b0f1b311c2928bd1dbdb2e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_convert</name>
    <title>convert</title>
    <filename>group__plf__convert.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::convert</name>
      <anchorfile>group__plf__convert.html</anchorfile>
      <anchor>gad133fab28632aa4a2b374d2168efabce</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_copysign</name>
    <title>copysign</title>
    <filename>group__plf__copysign.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::copysign</name>
      <anchorfile>group__plf__copysign.html</anchorfile>
      <anchor>gaa04af51faecd7b0eb094d28275f8558b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cosine_similarity</name>
    <title>cosine_similarity</title>
    <filename>group__plf__cosine__similarity.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cosine_similarity</name>
      <anchorfile>group__plf__cosine__similarity.html</anchorfile>
      <anchor>ga1921ceff2ceb0fbffdc74af3b09643da</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_covariance</name>
    <title>covariance</title>
    <filename>group__plf__covariance.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::covariance</name>
      <anchorfile>group__plf__covariance.html</anchorfile>
      <anchor>ga81cc85a0f71ff0677ea2fdd12c30afb2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cumfun</name>
    <title>cumfun</title>
    <filename>group__plf__cumfun.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cumfun</name>
      <anchorfile>group__plf__cumfun.html</anchorfile>
      <anchor>gaa32d1be98ab3530d499a45d9e1d94dcd</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cumprod</name>
    <title>cumprod</title>
    <filename>group__plf__cumprod.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cumprod</name>
      <anchorfile>group__plf__cumprod.html</anchorfile>
      <anchor>ga9cad8f66dcd990ad9a06cf1edddf11d2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cumsum</name>
    <title>cumsum</title>
    <filename>group__plf__cumsum.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cumsum</name>
      <anchorfile>group__plf__cumsum.html</anchorfile>
      <anchor>ga88e374c093604fe698692babef12bda0</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_dec</name>
    <title>dec</title>
    <filename>group__plf__dec.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::dec</name>
      <anchorfile>group__plf__dec.html</anchorfile>
      <anchor>ga4e4c2dd6cbbe223c55438fe21dfe1b61</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_dekker_prod</name>
    <title>dekker_prod</title>
    <filename>group__plf__dekker__prod.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::dekker_prod</name>
      <anchorfile>group__plf__dekker__prod.html</anchorfile>
      <anchor>ga8fbc884322d23c40865757c40d2d0e16</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_diff</name>
    <title>diff</title>
    <filename>group__plf__diff.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::diff</name>
      <anchorfile>group__plf__diff.html</anchorfile>
      <anchor>ga8f9a1fe25895526191b7c049a9282ed3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_dist</name>
    <title>dist</title>
    <filename>group__plf__dist.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::dist</name>
      <anchorfile>group__plf__dist.html</anchorfile>
      <anchor>ga18674e5d700b8d61a7224d92c0d17d01</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_div</name>
    <title>div</title>
    <filename>group__plf__div.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::div</name>
      <anchorfile>group__plf__div.html</anchorfile>
      <anchor>ga640e2ad638a87d78628c463b8c106968</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_dot</name>
    <title>dot</title>
    <filename>group__plf__dot.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::dot</name>
      <anchorfile>group__plf__dot.html</anchorfile>
      <anchor>ga45bd6cd0385d708950518b821ca1bfc3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_epsilon</name>
    <title>epsilon</title>
    <filename>group__plf__epsilon.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::epsilon</name>
      <anchorfile>group__plf__epsilon.html</anchorfile>
      <anchor>gaa069b82474761553548da6051312c490</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_exp2n</name>
    <title>exp2n</title>
    <filename>group__plf__exp2n.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::exp2n</name>
      <anchorfile>group__plf__exp2n.html</anchorfile>
      <anchor>gad1015f5bfb80dd409b61843faf5a09b1</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_exponent</name>
    <title>exponent</title>
    <filename>group__plf__exponent.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::exponent</name>
      <anchorfile>group__plf__exponent.html</anchorfile>
      <anchor>gaec76966dfa2f01ce64306e1f5c723b88</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_fam</name>
    <title>fam</title>
    <filename>group__plf__fam.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::fam</name>
      <anchorfile>group__plf__fam.html</anchorfile>
      <anchor>ga4e2d6b3b876da452835fcd6b1d3a11ce</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_floor</name>
    <title>floor</title>
    <filename>group__plf__floor.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::floor</name>
      <anchorfile>group__plf__floor.html</anchorfile>
      <anchor>gafdc5a742fb065da71138023a65aa374a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_fma</name>
    <title>fma</title>
    <filename>group__plf__fma.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::fma</name>
      <anchorfile>group__plf__fma.html</anchorfile>
      <anchor>ga7f21d3841a1b9fad10e0c7e9d9694427</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_fmod</name>
    <title>fmod</title>
    <filename>group__plf__fmod.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::fmod</name>
      <anchorfile>group__plf__fmod.html</anchorfile>
      <anchor>ga289d3531e6dc3dbcf9ab4f05fd413b0d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_fms</name>
    <title>fms</title>
    <filename>group__plf__fms.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::fms</name>
      <anchorfile>group__plf__fms.html</anchorfile>
      <anchor>ga17f5c3cf343b017df8a4086f1f1eb339</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_fnma</name>
    <title>fnma</title>
    <filename>group__plf__fnma.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::fnma</name>
      <anchorfile>group__plf__fnma.html</anchorfile>
      <anchor>ga37ced4951c1c12e1a0ae64926a0d98df</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_fnms</name>
    <title>fnms</title>
    <filename>group__plf__fnms.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::fnms</name>
      <anchorfile>group__plf__fnms.html</anchorfile>
      <anchor>gad9f52d1f57373f778e995c838087371c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_frac</name>
    <title>frac</title>
    <filename>group__plf__frac.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::frac</name>
      <anchorfile>group__plf__frac.html</anchorfile>
      <anchor>ga07158d1fd061b49f37026fa830381632</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_frexp</name>
    <title>frexp</title>
    <filename>group__plf__frexp.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::frexp</name>
      <anchorfile>group__plf__frexp.html</anchorfile>
      <anchor>ga633d277d3cb22de0cc9fb15e35107e0e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_from_string</name>
    <title>from_string</title>
    <filename>group__plf__from__string.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::from_string</name>
      <anchorfile>group__plf__from__string.html</anchorfile>
      <anchor>ga753aa63450e45d7c595cbfbffdd53abd</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_fsm</name>
    <title>fsm</title>
    <filename>group__plf__fsm.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::fsm</name>
      <anchorfile>group__plf__fsm.html</anchorfile>
      <anchor>gabb13967e6b6a705703813f35f3a28ecc</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_heaviside</name>
    <title>heaviside</title>
    <filename>group__plf__heaviside.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::heaviside</name>
      <anchorfile>group__plf__heaviside.html</anchorfile>
      <anchor>ga45a8926f22bc2e9f08e2fc52da809176</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_horner</name>
    <title>horner</title>
    <filename>group__plf__horner.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::horner</name>
      <anchorfile>group__plf__horner.html</anchorfile>
      <anchor>ga22902dd5a944ad563a7d601d8c006558</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_hypot</name>
    <title>hypot</title>
    <filename>group__plf__hypot.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::hypot</name>
      <anchorfile>group__plf__hypot.html</anchorfile>
      <anchor>gae1b5af5821563bde389afc0790e91c35</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_if_else</name>
    <title>if_else</title>
    <filename>group__plf__if__else.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::if_else</name>
      <anchorfile>group__plf__if__else.html</anchorfile>
      <anchor>ga20b01a8fb2351dcb73cde1fcf554fbc4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_inc</name>
    <title>inc</title>
    <filename>group__plf__inc.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::inc</name>
      <anchorfile>group__plf__inc.html</anchorfile>
      <anchor>ga13e04208e0fe2e0b77c2c852ca8fc59c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_bit_equal</name>
    <title>is_bit_equal</title>
    <filename>group__plf__is__bit__equal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_bit_equal</name>
      <anchorfile>group__plf__is__bit__equal.html</anchorfile>
      <anchor>gae5ff9fb5b48b787e1d8ad25d6d81527b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_denormal</name>
    <title>is_denormal</title>
    <filename>group__plf__is__denormal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_denormal</name>
      <anchorfile>group__plf__is__denormal.html</anchorfile>
      <anchor>gac5775b1aee6298d784ec591b24b52537</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_eqmz</name>
    <title>is_eqmz</title>
    <filename>group__plf__is__eqmz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_eqmz</name>
      <anchorfile>group__plf__is__eqmz.html</anchorfile>
      <anchor>ga41821419e4ca58231bdf08645add63ca</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_eqpz</name>
    <title>is_eqpz</title>
    <filename>group__plf__is__eqpz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_eqpz</name>
      <anchorfile>group__plf__is__eqpz.html</anchorfile>
      <anchor>gab755714efc88dc750a1605eb82a31e34</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_equal</name>
    <title>is_equal</title>
    <filename>group__plf__is__equal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_equal</name>
      <anchorfile>group__plf__is__equal.html</anchorfile>
      <anchor>ga3a1d201948b699da474ea92b80a493ae</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_eqz</name>
    <title>is_eqz</title>
    <filename>group__plf__is__eqz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_eqz</name>
      <anchorfile>group__plf__is__eqz.html</anchorfile>
      <anchor>ga38d472c4b5ef115c4fb55bbef1ce23c4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_even</name>
    <title>is_even</title>
    <filename>group__plf__is__even.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_even</name>
      <anchorfile>group__plf__is__even.html</anchorfile>
      <anchor>ga844a14f103162bddfa7d7c3c8b0bde00</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_finite</name>
    <title>is_finite</title>
    <filename>group__plf__is__finite.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_finite</name>
      <anchorfile>group__plf__is__finite.html</anchorfile>
      <anchor>ga0226e7e9cd09f716b66d7db1bad384f6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_flint</name>
    <title>is_flint</title>
    <filename>group__plf__is__flint.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_flint</name>
      <anchorfile>group__plf__is__flint.html</anchorfile>
      <anchor>gacc8b52ffe015c46479df494bb04afda5</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_gez</name>
    <title>is_gez</title>
    <filename>group__plf__is__gez.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_gez</name>
      <anchorfile>group__plf__is__gez.html</anchorfile>
      <anchor>ga0fa07fa33def80f3e7e5f2005082010f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_greater</name>
    <title>is_greater</title>
    <filename>group__plf__is__greater.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_greater</name>
      <anchorfile>group__plf__is__greater.html</anchorfile>
      <anchor>gacaf01dfef9930e400468e99272f63ffe</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_greater_equal</name>
    <title>is_greater_equal</title>
    <filename>group__plf__is__greater__equal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_greater_equal</name>
      <anchorfile>group__plf__is__greater__equal.html</anchorfile>
      <anchor>ga320f3f8f8d71f216fcd70546e8254940</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_gtz</name>
    <title>is_gtz</title>
    <filename>group__plf__is__gtz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_gtz</name>
      <anchorfile>group__plf__is__gtz.html</anchorfile>
      <anchor>ga790b7f0a964f5f5d713270e6dcda4e07</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_infinite</name>
    <title>is_infinite</title>
    <filename>group__plf__is__infinite.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_infinite</name>
      <anchorfile>group__plf__is__infinite.html</anchorfile>
      <anchor>ga7adf5f674ebc92caafbf43cfb66f41a9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_less</name>
    <title>is_less</title>
    <filename>group__plf__is__less.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_less</name>
      <anchorfile>group__plf__is__less.html</anchorfile>
      <anchor>ga11054a99af1dab2b1b42153b8108e46e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_less_equal</name>
    <title>is_less_equal</title>
    <filename>group__plf__is__less__equal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_less_equal</name>
      <anchorfile>group__plf__is__less__equal.html</anchorfile>
      <anchor>ga62675b35edd499c6a4bffeafb0d2d8cd</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_lessgreater</name>
    <title>is_lessgreater</title>
    <filename>group__plf__is__lessgreater.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_lessgreater</name>
      <anchorfile>group__plf__is__lessgreater.html</anchorfile>
      <anchor>gac46a1080d6b84bc91d096dddd5aa7d91</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_lez</name>
    <title>is_lez</title>
    <filename>group__plf__is__lez.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_lez</name>
      <anchorfile>group__plf__is__lez.html</anchorfile>
      <anchor>gac799c14eb80f8e8859d087bf8ef8b335</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_ltz</name>
    <title>is_ltz</title>
    <filename>group__plf__is__ltz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_ltz</name>
      <anchorfile>group__plf__is__ltz.html</anchorfile>
      <anchor>ga46a8bf8bdb47737854c4675290e8e223</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_minf</name>
    <title>is_minf</title>
    <filename>group__plf__is__minf.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_minf</name>
      <anchorfile>group__plf__is__minf.html</anchorfile>
      <anchor>ga7b29a1b57c5ed140fd28ba05bfa6c97c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_nan</name>
    <title>is_nan</title>
    <filename>group__plf__is__nan.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_nan</name>
      <anchorfile>group__plf__is__nan.html</anchorfile>
      <anchor>gaaa59386fc554eba55db0c3ff577f4742</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_negative</name>
    <title>is_negative</title>
    <filename>group__plf__is__negative.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_negative</name>
      <anchorfile>group__plf__is__negative.html</anchorfile>
      <anchor>ga2683f801ec619c5516ae9fc2415cd4e7</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_nemz</name>
    <title>is_nemz</title>
    <filename>group__plf__is__nemz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_nemz</name>
      <anchorfile>group__plf__is__nemz.html</anchorfile>
      <anchor>ga845eb9284e9540f7478bd53fb3d7668c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_nepz</name>
    <title>is_nepz</title>
    <filename>group__plf__is__nepz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_nepz</name>
      <anchorfile>group__plf__is__nepz.html</anchorfile>
      <anchor>gafb08ce9677e637b335535c7fe6d2c83a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_nez</name>
    <title>is_nez</title>
    <filename>group__plf__is__nez.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_nez</name>
      <anchorfile>group__plf__is__nez.html</anchorfile>
      <anchor>ga25a46cb4f42d7a2162be969aabe0ed99</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_ngez</name>
    <title>is_ngez</title>
    <filename>group__plf__is__ngez.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_ngez</name>
      <anchorfile>group__plf__is__ngez.html</anchorfile>
      <anchor>gac28dac7ce293cc700a65b7e28e41a73f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_ngtz</name>
    <title>is_ngtz</title>
    <filename>group__plf__is__ngtz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_ngtz</name>
      <anchorfile>group__plf__is__ngtz.html</anchorfile>
      <anchor>ga895bd330852c3480dc2e8ed160d68dc5</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_nlez</name>
    <title>is_nlez</title>
    <filename>group__plf__is__nlez.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_nlez</name>
      <anchorfile>group__plf__is__nlez.html</anchorfile>
      <anchor>ga88b1c61c5b1d613866c24105c3142af3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_nltz</name>
    <title>is_nltz</title>
    <filename>group__plf__is__nltz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_nltz</name>
      <anchorfile>group__plf__is__nltz.html</anchorfile>
      <anchor>gad11fe5375f520fad53cfe968c5037bd4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_normalized</name>
    <title>is_normalized</title>
    <filename>group__plf__is__normalized.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_normalized</name>
      <anchorfile>group__plf__is__normalized.html</anchorfile>
      <anchor>ga20adf8312f77f4171688e96003627a9d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_denormal</name>
    <title>is_not_denormal</title>
    <filename>group__plf__is__not__denormal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_denormal</name>
      <anchorfile>group__plf__is__not__denormal.html</anchorfile>
      <anchor>ga26e8fde09db8c5d0611dc57a1732efbd</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_equal</name>
    <title>is_not_equal</title>
    <filename>group__plf__is__not__equal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_equal</name>
      <anchorfile>group__plf__is__not__equal.html</anchorfile>
      <anchor>ga2bcfdb808ebcd5ba2d1ac7804c6453b4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_finite</name>
    <title>is_not_finite</title>
    <filename>group__plf__is__not__finite.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_finite</name>
      <anchorfile>group__plf__is__not__finite.html</anchorfile>
      <anchor>gaefa92bff15329568dcdef0daf994b65b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_flint</name>
    <title>is_not_flint</title>
    <filename>group__plf__is__not__flint.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_flint</name>
      <anchorfile>group__plf__is__not__flint.html</anchorfile>
      <anchor>gae9a71a557a01c96db97777de3b52b274</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_greater</name>
    <title>is_not_greater</title>
    <filename>group__plf__is__not__greater.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_greater</name>
      <anchorfile>group__plf__is__not__greater.html</anchorfile>
      <anchor>gac2175b3a67cb3e67b0b5a592d5af6da9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_greater_equal</name>
    <title>is_not_greater_equal</title>
    <filename>group__plf__is__not__greater__equal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_greater_equal</name>
      <anchorfile>group__plf__is__not__greater__equal.html</anchorfile>
      <anchor>ga3d3aa37d003ce1e8a57bac7689a4952c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_infinite</name>
    <title>is_not_infinite</title>
    <filename>group__plf__is__not__infinite.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_infinite</name>
      <anchorfile>group__plf__is__not__infinite.html</anchorfile>
      <anchor>gab170bbe364f69b8283fd7e5017a3eae0</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_less</name>
    <title>is_not_less</title>
    <filename>group__plf__is__not__less.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_less</name>
      <anchorfile>group__plf__is__not__less.html</anchorfile>
      <anchor>gac96fc79c8d6895019fe96873b1a43e83</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_less_equal</name>
    <title>is_not_less_equal</title>
    <filename>group__plf__is__not__less__equal.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_less_equal</name>
      <anchorfile>group__plf__is__not__less__equal.html</anchorfile>
      <anchor>ga38ac470a163e16f95abb45df479677fb</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_not_nan</name>
    <title>is_not_nan</title>
    <filename>group__plf__is__not__nan.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_not_nan</name>
      <anchorfile>group__plf__is__not__nan.html</anchorfile>
      <anchor>ga4809ccf18c10ad7f9c627d69aff2c6e0</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_odd</name>
    <title>is_odd</title>
    <filename>group__plf__is__odd.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_odd</name>
      <anchorfile>group__plf__is__odd.html</anchorfile>
      <anchor>ga4566da3532c8a06ef2948ef5a8e15264</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_ordered</name>
    <title>is_ordered</title>
    <filename>group__plf__is__ordered.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_ordered</name>
      <anchorfile>group__plf__is__ordered.html</anchorfile>
      <anchor>ga8495c03b0f15bea1262322d76bbf3273</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_pinf</name>
    <title>is_pinf</title>
    <filename>group__plf__is__pinf.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_pinf</name>
      <anchorfile>group__plf__is__pinf.html</anchorfile>
      <anchor>ga37340ca32521a894f99e6a062ef47d20</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_positive</name>
    <title>is_positive</title>
    <filename>group__plf__is__positive.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_positive</name>
      <anchorfile>group__plf__is__positive.html</anchorfile>
      <anchor>gac39b128f870ffebea1d832a2f15f8a07</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_pow2</name>
    <title>is_pow2</title>
    <filename>group__plf__is__pow2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_pow2</name>
      <anchorfile>group__plf__is__pow2.html</anchorfile>
      <anchor>gad9d5f23ac94a523c09ce221c6dff1a17</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_unit</name>
    <title>is_unit</title>
    <filename>group__plf__is__unit.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_unit</name>
      <anchorfile>group__plf__is__unit.html</anchorfile>
      <anchor>ga6be1fd50eaadaca012bc854a3be3e67f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_is_unordered</name>
    <title>is_unordered</title>
    <filename>group__plf__is__unordered.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::is_unordered</name>
      <anchorfile>group__plf__is__unordered.html</anchorfile>
      <anchor>ga84d545e8e382b3fe1e940393c77940e9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_ldexp</name>
    <title>ldexp</title>
    <filename>group__plf__ldexp.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::ldexp</name>
      <anchorfile>group__plf__ldexp.html</anchorfile>
      <anchor>ga13edfd7e7a4f96d0c8841b0b544e005d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_lentz_a</name>
    <title>lentz_a</title>
    <filename>group__plf__lentz__a.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::lentz_a</name>
      <anchorfile>group__plf__lentz__a.html</anchorfile>
      <anchor>ga3dbb57c333fbbb4c3847778f2e7ee296</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_lentz_b</name>
    <title>lentz_b</title>
    <filename>group__plf__lentz__b.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::lentz_b</name>
      <anchorfile>group__plf__lentz__b.html</anchorfile>
      <anchor>gaeb67bf70e312d029469c48cf12f77d6a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_lerp</name>
    <title>lerp</title>
    <filename>group__plf__lerp.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::lerp</name>
      <anchorfile>group__plf__lerp.html</anchorfile>
      <anchor>gaa0a3fd85b9596a39049008a9c35f3dad</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_mantissa</name>
    <title>mantissa</title>
    <filename>group__plf__mantissa.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::mantissa</name>
      <anchorfile>group__plf__mantissa.html</anchorfile>
      <anchor>gac68bb4d0d20188c189a213f1840d2fd4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_max</name>
    <title>max</title>
    <filename>group__plf__max.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::max</name>
      <anchorfile>group__plf__max.html</anchorfile>
      <anchor>ga9fb8718f43756efef3953635f34fd67e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxabs</name>
    <title>maxabs</title>
    <filename>group__plf__maxabs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxabs</name>
      <anchorfile>group__plf__maxabs.html</anchorfile>
      <anchor>ga048ec56a090bd3a7ff49a08aa1cc78c9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxmag</name>
    <title>maxmag</title>
    <filename>group__plf__maxmag.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxmag</name>
      <anchorfile>group__plf__maxmag.html</anchorfile>
      <anchor>gaa572864efc406669a897dce935ed614f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_min</name>
    <title>min</title>
    <filename>group__plf__min.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::min</name>
      <anchorfile>group__plf__min.html</anchorfile>
      <anchor>gaf10ea2fee24c0a780758f67721bb5bfa</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_minabs</name>
    <title>minabs</title>
    <filename>group__plf__minabs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::minabs</name>
      <anchorfile>group__plf__minabs.html</anchorfile>
      <anchor>gaef94c443befb66027059c9efe222b930</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_minmag</name>
    <title>minmag</title>
    <filename>group__plf__minmag.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::minmag</name>
      <anchorfile>group__plf__minmag.html</anchorfile>
      <anchor>ga7f6d3054ed71a4dbf067b0c95fb0e926</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_minmax</name>
    <title>minmax</title>
    <filename>group__plf__minmax.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::minmax</name>
      <anchorfile>group__plf__minmax.html</anchorfile>
      <anchor>ga4bebe54a4037eaea402b075a89003df6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_minus</name>
    <title>minus</title>
    <filename>group__plf__minus.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::minus</name>
      <anchorfile>group__plf__minus.html</anchorfile>
      <anchor>ga866303b4a7433e5320efc6b961a04238</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_modf</name>
    <title>modf</title>
    <filename>group__plf__modf.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::modf</name>
      <anchorfile>group__plf__modf.html</anchorfile>
      <anchor>ga55dcb602acf108e7d3eb93d99f7d457f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_mul</name>
    <title>mul</title>
    <filename>group__plf__mul.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::mul</name>
      <anchorfile>group__plf__mul.html</anchorfile>
      <anchor>gaeddec11aea969142b392ddeb31d0acd2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_nearest</name>
    <title>nearest</title>
    <filename>group__plf__nearest.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::nearest</name>
      <anchorfile>group__plf__nearest.html</anchorfile>
      <anchor>ga9afe946bf408a3b1a51a7638259e8d52</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_negabsmax</name>
    <title>negabsmax</title>
    <filename>group__plf__negabsmax.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::negabsmax</name>
      <anchorfile>group__plf__negabsmax.html</anchorfile>
      <anchor>ga8e2940ee4f488fa8e68b7659090a7d18</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_negabsmin</name>
    <title>negabsmin</title>
    <filename>group__plf__negabsmin.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::negabsmin</name>
      <anchorfile>group__plf__negabsmin.html</anchorfile>
      <anchor>ga5c8c38cf68a118b544d21b3967b8f480</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_negate</name>
    <title>negate</title>
    <filename>group__plf__negate.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::negate</name>
      <anchorfile>group__plf__negate.html</anchorfile>
      <anchor>ga69e56a0004a93e0745ee178ce0b80e65</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_negatenz</name>
    <title>negatenz</title>
    <filename>group__plf__negatenz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::negatenz</name>
      <anchorfile>group__plf__negatenz.html</anchorfile>
      <anchor>gaf748aea789b70e1f4eda994b86c010a1</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_negmaxabs</name>
    <title>negmaxabs</title>
    <filename>group__plf__negmaxabs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::negmaxabs</name>
      <anchorfile>group__plf__negmaxabs.html</anchorfile>
      <anchor>ga3599357eac4b776914143162ca9a4113</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_negminabs</name>
    <title>negminabs</title>
    <filename>group__plf__negminabs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::negminabs</name>
      <anchorfile>group__plf__negminabs.html</anchorfile>
      <anchor>ga0c40f941f17d43ec172bd5237b5b3050</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_neville</name>
    <title>neville</title>
    <filename>group__plf__neville.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::neville</name>
      <anchorfile>group__plf__neville.html</anchorfile>
      <anchor>gaf5cfa236c99609cfa02e8c2f14cb5256</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_next</name>
    <title>next</title>
    <filename>group__plf__next.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::next</name>
      <anchorfile>group__plf__next.html</anchorfile>
      <anchor>gaf7d37ba568bc69287aadb537bc95f0e2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_nextafter</name>
    <title>nextafter</title>
    <filename>group__plf__nextafter.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::nextafter</name>
      <anchorfile>group__plf__nextafter.html</anchorfile>
      <anchor>ga674b8da37ce44190bc7b664f8193bff1</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_nextint</name>
    <title>nextint</title>
    <filename>group__plf__nextint.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::nextint</name>
      <anchorfile>group__plf__nextint.html</anchorfile>
      <anchor>gad34278d1adfd7e9a2e162b775b77b092</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_oneminus</name>
    <title>oneminus</title>
    <filename>group__plf__oneminus.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::oneminus</name>
      <anchorfile>group__plf__oneminus.html</anchorfile>
      <anchor>ga3eb1e03fa104020e08af0522f8466a49</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_hi</name>
    <title>hi</title>
    <filename>group__plf__hi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::hi</name>
      <anchorfile>group__plf__hi.html</anchorfile>
      <anchor>gaa087cb4c172994b95ad0df249863c9e5</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_lo</name>
    <title>lo</title>
    <filename>group__plf__lo.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::lo</name>
      <anchorfile>group__plf__lo.html</anchorfile>
      <anchor>gaddabca56ae5b5bf4075bd5b2b3cb624b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_lower_limbs</name>
    <title>lower_limbs</title>
    <filename>group__plf__lower__limbs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::lower_limbs</name>
      <anchorfile>group__plf__lower__limbs.html</anchorfile>
      <anchor>gae57a5cd75b867e83f38532f7f67ac9cd</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_limbs</name>
    <title>limbs</title>
    <filename>group__plf__limbs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::limbs</name>
      <anchorfile>group__plf__limbs.html</anchorfile>
      <anchor>ga4e8c4da2cf6509ca23fe0c1b3bcf403d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_a_limbs</name>
    <title>a_limbs</title>
    <filename>group__plf__a__limbs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::a_limbs</name>
      <anchorfile>group__plf__a__limbs.html</anchorfile>
      <anchor>ga39f0781732a6cfc46fe185314880ac79</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pown</name>
    <title>pown</title>
    <filename>group__plf__pown.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pown</name>
      <anchorfile>group__plf__pown.html</anchorfile>
      <anchor>ga7ab4812e9ecead6a6c8ee2ae866aa64f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_prev</name>
    <title>prev</title>
    <filename>group__plf__prev.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::prev</name>
      <anchorfile>group__plf__prev.html</anchorfile>
      <anchor>ga11a8380ec46d1184baccd85d4fa63570</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_prevint</name>
    <title>prevint</title>
    <filename>group__plf__prevint.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::prevint</name>
      <anchorfile>group__plf__prevint.html</anchorfile>
      <anchor>ga0a7f0ddbe3bc87512524b11afb7a9938</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_quadrant</name>
    <title>quadrant</title>
    <filename>group__plf__quadrant.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::quadrant</name>
      <anchorfile>group__plf__quadrant.html</anchorfile>
      <anchor>ga6294772cb63911232262355d464b7be5</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_rat</name>
    <title>rat</title>
    <filename>group__plf__rat.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::rat</name>
      <anchorfile>group__plf__rat.html</anchorfile>
      <anchor>ga9faf9a05bc3a3fb3165f025d137f930d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_rec</name>
    <title>rec</title>
    <filename>group__plf__rec.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::rec</name>
      <anchorfile>group__plf__rec.html</anchorfile>
      <anchor>ga7b1d6a9049864b2c2377eb2e1b447b25</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_reldist</name>
    <title>reldist</title>
    <filename>group__plf__reldist.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::reldist</name>
      <anchorfile>group__plf__reldist.html</anchorfile>
      <anchor>gafa94d09cf6d08ebaad5f5a3b3bf5064b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_rem</name>
    <title>rem</title>
    <filename>group__plf__rem.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::rem</name>
      <anchorfile>group__plf__rem.html</anchorfile>
      <anchor>ga42de609cbe102ff3becddf8cb8dcc5a9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_remainder</name>
    <title>remainder</title>
    <filename>group__plf__remainder.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::remainder</name>
      <anchorfile>group__plf__remainder.html</anchorfile>
      <anchor>gaf6d05f152adc86cb4434617938a56145</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_reverse_horner</name>
    <title>reverse_horner</title>
    <filename>group__plf__reverse__horner.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::reverse_horner</name>
      <anchorfile>group__plf__reverse__horner.html</anchorfile>
      <anchor>gad74f71aea8468f975967b3aa33855bc0</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_round</name>
    <title>round</title>
    <filename>group__plf__round.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::round</name>
      <anchorfile>group__plf__round.html</anchorfile>
      <anchor>ga9f3ec155b28e605b8256b42871d86c4d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_roundscale</name>
    <title>roundscale</title>
    <filename>group__plf__roundscale.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::roundscale</name>
      <anchorfile>group__plf__roundscale.html</anchorfile>
      <anchor>ga1d176cb1ed215b2c6981544551a938ca</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_rsqrt</name>
    <title>rsqrt</title>
    <filename>group__plf__rsqrt.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::rsqrt</name>
      <anchorfile>group__plf__rsqrt.html</anchorfile>
      <anchor>ga1e335d6f96acc111206d087c884b2136</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sign</name>
    <title>sign</title>
    <filename>group__plf__sign.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sign</name>
      <anchorfile>group__plf__sign.html</anchorfile>
      <anchor>gaf5f0b88d8235b67ff675e3f78cefff00</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sign_alternate</name>
    <title>sign_alternate</title>
    <filename>group__plf__sign__alternate.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sign_alternate</name>
      <anchorfile>group__plf__sign__alternate.html</anchorfile>
      <anchor>gae224c1ef46104a9f1a819da32dae2962</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_signnz</name>
    <title>signnz</title>
    <filename>group__plf__signnz.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::signnz</name>
      <anchorfile>group__plf__signnz.html</anchorfile>
      <anchor>gacc16835b2ad20de53a458cadce7a3675</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sqr</name>
    <title>sqr</title>
    <filename>group__plf__sqr.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sqr</name>
      <anchorfile>group__plf__sqr.html</anchorfile>
      <anchor>ga242caf2fffb272757c2d34aad4765d46</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sqrt</name>
    <title>sqrt</title>
    <filename>group__plf__sqrt.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sqrt</name>
      <anchorfile>group__plf__sqrt.html</anchorfile>
      <anchor>gad49c5502cf9017f4d0bef533bb8f515c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sub</name>
    <title>sub</title>
    <filename>group__plf__sub.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sub</name>
      <anchorfile>group__plf__sub.html</anchorfile>
      <anchor>ga839f3004e8d33e4957ed6dc908d16442</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sum_of_prod</name>
    <title>sum_of_prod</title>
    <filename>group__plf__sum__of__prod.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sum_of_prod</name>
      <anchorfile>group__plf__sum__of__prod.html</anchorfile>
      <anchor>gaec54ed3dfedee0c1377b7eb983f757ae</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sum_of_squares</name>
    <title>sum_of_squares</title>
    <filename>group__plf__sum__of__squares.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sum_of_squares</name>
      <anchorfile>group__plf__sum__of__squares.html</anchorfile>
      <anchor>ga9345336a322e3e409ea40b82945dc6aa</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_three_add</name>
    <title>three_add</title>
    <filename>group__plf__three__add.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::three_add</name>
      <anchorfile>group__plf__three__add.html</anchorfile>
      <anchor>ga10170da4caa5203a2abe04ec13d63530</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_three_fma</name>
    <title>three_fma</title>
    <filename>group__plf__three__fma.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::three_fma</name>
      <anchorfile>group__plf__three__fma.html</anchorfile>
      <anchor>gae855d661dcd1eb7ca8bc3e1c8b3c5b51</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_trunc</name>
    <title>trunc</title>
    <filename>group__plf__trunc.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::trunc</name>
      <anchorfile>group__plf__trunc.html</anchorfile>
      <anchor>ga8dd901424feb614a6d84cacbb4d45146</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_two_add</name>
    <title>two_add</title>
    <filename>group__plf__two__add.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::two_add</name>
      <anchorfile>group__plf__two__add.html</anchorfile>
      <anchor>gac0139aaa6f7e4a364440875544169305</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_two_div_approx</name>
    <title>two_div_approx</title>
    <filename>group__plf__two__div__approx.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::two_div_approx</name>
      <anchorfile>group__plf__two__div__approx.html</anchorfile>
      <anchor>ga51e10e72adcfff92fc4ed8609f4b8c24</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_two_fma_approx</name>
    <title>two_fma_approx</title>
    <filename>group__plf__two__fma__approx.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::two_fma_approx</name>
      <anchorfile>group__plf__two__fma__approx.html</anchorfile>
      <anchor>ga4d798c9ad3061c3b2c504fc001288efb</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_two_prod</name>
    <title>two_prod</title>
    <filename>group__plf__two__prod.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::two_prod</name>
      <anchorfile>group__plf__two__prod.html</anchorfile>
      <anchor>ga9dac3eda7c191ed909d7dbd5d9a10862</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_two_split</name>
    <title>two_split</title>
    <filename>group__plf__two__split.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::two_split</name>
      <anchorfile>group__plf__two__split.html</anchorfile>
      <anchor>ga790190a471f0d9af4dd6037e7865d076</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_ulp</name>
    <title>ulp</title>
    <filename>group__plf__ulp.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::ulp</name>
      <anchorfile>group__plf__ulp.html</anchorfile>
      <anchor>ga2dab8fcf9e70e0fdd59795a486c3519a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_ulpdist</name>
    <title>ulpdist</title>
    <filename>group__plf__ulpdist.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::ulpdist</name>
      <anchorfile>group__plf__ulpdist.html</anchorfile>
      <anchor>gaefdf0e932a1bf88a8c0dfd159238be90</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_variance</name>
    <title>variance</title>
    <filename>group__plf__variance.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::variance</name>
      <anchorfile>group__plf__variance.html</anchorfile>
      <anchor>gabe6da88190a6c5178b1bf960d183fd9a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_acos</name>
    <title>acos</title>
    <filename>group__plf__acos.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::acos</name>
      <anchorfile>group__plf__acos.html</anchorfile>
      <anchor>ga1bb6e993ed4d4989589cbfada680ef10</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_acosh</name>
    <title>acosh</title>
    <filename>group__plf__acosh.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::acosh</name>
      <anchorfile>group__plf__acosh.html</anchorfile>
      <anchor>ga28173f379b8bee54a47506d2f44a716b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_acoth</name>
    <title>acoth</title>
    <filename>group__plf__acoth.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::acoth</name>
      <anchorfile>group__plf__acoth.html</anchorfile>
      <anchor>gaf2d9feb2072e16f6f5891ff88844ef50</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_acsc</name>
    <title>acsc</title>
    <filename>group__plf__acsc.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::acsc</name>
      <anchorfile>group__plf__acsc.html</anchorfile>
      <anchor>ga455e7053cecd5fcfa637bc2c6a263300</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_acsch</name>
    <title>acsch</title>
    <filename>group__plf__acsch.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::acsch</name>
      <anchorfile>group__plf__acsch.html</anchorfile>
      <anchor>ga9355cda9c62abf53488683ffcb00dd91</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_agd</name>
    <title>agd</title>
    <filename>group__plf__agd.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::agd</name>
      <anchorfile>group__plf__agd.html</anchorfile>
      <anchor>gab144e5996eabb67d88966b918a1b729b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_arg</name>
    <title>arg</title>
    <filename>group__plf__arg.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::arg</name>
      <anchorfile>group__plf__arg.html</anchorfile>
      <anchor>gab05878b38b425a1a8342164d674bd505</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_asec</name>
    <title>asec</title>
    <filename>group__plf__asec.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::asec</name>
      <anchorfile>group__plf__asec.html</anchorfile>
      <anchor>ga8ba7a5e591a81729abc051e6db997d20</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_asech</name>
    <title>asech</title>
    <filename>group__plf__asech.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::asech</name>
      <anchorfile>group__plf__asech.html</anchorfile>
      <anchor>gac33e053aaf268225d531f2af329b8d08</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_asin</name>
    <title>asin</title>
    <filename>group__plf__asin.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::asin</name>
      <anchorfile>group__plf__asin.html</anchorfile>
      <anchor>gaeaa5be6587b017856ef8b81d02c20d8b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_asinh</name>
    <title>asinh</title>
    <filename>group__plf__asinh.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::asinh</name>
      <anchorfile>group__plf__asinh.html</anchorfile>
      <anchor>gafa620441cd8103cf577defbb4245ff2c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_atan</name>
    <title>atan</title>
    <filename>group__plf__atan.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::atan</name>
      <anchorfile>group__plf__atan.html</anchorfile>
      <anchor>ga1e57ebacf6710b9ef63ed6898ef92017</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_atan2</name>
    <title>atan2</title>
    <filename>group__plf__atan2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::atan2</name>
      <anchorfile>group__plf__atan2.html</anchorfile>
      <anchor>ga1c7a68dad0940252cc53998e796a726e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_atanh</name>
    <title>atanh</title>
    <filename>group__plf__atanh.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::atanh</name>
      <anchorfile>group__plf__atanh.html</anchorfile>
      <anchor>gae4897a312f2d83fa70cad7c76845f304</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cbrt</name>
    <title>cbrt</title>
    <filename>group__plf__cbrt.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cbrt</name>
      <anchorfile>group__plf__cbrt.html</anchorfile>
      <anchor>ga41c1d416423edfcc1e6162ab67d0a103</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_catalan</name>
    <title>catalan</title>
    <filename>group__plf__catalan.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::catalan</name>
      <anchorfile>group__plf__catalan.html</anchorfile>
      <anchor>ga72f1b49ab21d6861356628e2ea58e71f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cbrt_pi</name>
    <title>cbrt_pi</title>
    <filename>group__plf__cbrt__pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cbrt_pi</name>
      <anchorfile>group__plf__cbrt__pi.html</anchorfile>
      <anchor>ga25b42de7487c339c94b96220534e2c65</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cos_1</name>
    <title>cos_1</title>
    <filename>group__plf__cos__1.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cos_1</name>
      <anchorfile>group__plf__cos__1.html</anchorfile>
      <anchor>ga1dd22e3b8d6bd09af9786970d35b7ab6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cosh_1</name>
    <title>cosh_1</title>
    <filename>group__plf__cosh__1.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cosh_1</name>
      <anchorfile>group__plf__cosh__1.html</anchorfile>
      <anchor>ga488af48f996b45c28cd49dbc3888c169</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_egamma</name>
    <title>egamma</title>
    <filename>group__plf__egamma.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::egamma</name>
      <anchorfile>group__plf__egamma.html</anchorfile>
      <anchor>gadacb24fc03f185515ab2906393f1f0d6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_euler</name>
    <title>euler</title>
    <filename>group__plf__euler.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::euler</name>
      <anchorfile>group__plf__euler.html</anchorfile>
      <anchor>ga41a21ddb965df8fe298ce0634ae0ec99</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_exp_pi</name>
    <title>exp_pi</title>
    <filename>group__plf__exp__pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::exp_pi</name>
      <anchorfile>group__plf__exp__pi.html</anchorfile>
      <anchor>ga0094b4306d6d90d923747474d38a4a6b</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_four_minus_pi</name>
    <title>four_minus_pi</title>
    <filename>group__plf__four__minus__pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::four_minus_pi</name>
      <anchorfile>group__plf__four__minus__pi.html</anchorfile>
      <anchor>ga88456e533b4fe994b12cdd4a9e550fa2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_four_pio_3</name>
    <title>four_pio_3</title>
    <filename>group__plf__four__pio__3.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::four_pio_3</name>
      <anchorfile>group__plf__four__pio__3.html</anchorfile>
      <anchor>gaa8edfc69e88a6b7c394e0445576be771</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_inv_2pi</name>
    <title>inv_2pi</title>
    <filename>group__plf__inv__2pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::inv_2pi</name>
      <anchorfile>group__plf__inv__2pi.html</anchorfile>
      <anchor>ga8c795fee11c0c4da5f9d1fff288fab4f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_inv_e</name>
    <title>inv_e</title>
    <filename>group__plf__inv__e.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::inv_e</name>
      <anchorfile>group__plf__inv__e.html</anchorfile>
      <anchor>gad847471a85f0675a7847bd971eb4f9fc</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_inv_pi</name>
    <title>inv_pi</title>
    <filename>group__plf__inv__pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::inv_pi</name>
      <anchorfile>group__plf__inv__pi.html</anchorfile>
      <anchor>ga57b81f52252e4ced6c3c8bea68a9e326</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_invcbrt_pi</name>
    <title>invcbrt_pi</title>
    <filename>group__plf__invcbrt__pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::invcbrt_pi</name>
      <anchorfile>group__plf__invcbrt__pi.html</anchorfile>
      <anchor>ga119a76916de7197c9dd6939aaea48b57</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_invlog_10</name>
    <title>invlog_10</title>
    <filename>group__plf__invlog__10.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::invlog_10</name>
      <anchorfile>group__plf__invlog__10.html</anchorfile>
      <anchor>gae89e817570d0f7bfed909d5a9a03e1d9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_invlog_2</name>
    <title>invlog_2</title>
    <filename>group__plf__invlog__2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::invlog_2</name>
      <anchorfile>group__plf__invlog__2.html</anchorfile>
      <anchor>ga969ef25b9545f75a69adcbe587011436</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_log_10</name>
    <title>log_10</title>
    <filename>group__plf__log__10.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::log_10</name>
      <anchorfile>group__plf__log__10.html</anchorfile>
      <anchor>ga651b8fed24bb1eabbdc4dd9e61af1234</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_log_2</name>
    <title>log_2</title>
    <filename>group__plf__log__2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::log_2</name>
      <anchorfile>group__plf__log__2.html</anchorfile>
      <anchor>gac77ba45272573798cdc5641e17ac5fc8</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxlog</name>
    <title>maxlog</title>
    <filename>group__plf__maxlog.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxlog</name>
      <anchorfile>group__plf__maxlog.html</anchorfile>
      <anchor>gad86c03ec2cb278dd18aae82d18c1f2e2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_maxlog2</name>
    <title>maxlog2</title>
    <filename>group__plf__maxlog2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::maxlog2</name>
      <anchorfile>group__plf__maxlog2.html</anchorfile>
      <anchor>gaeb568c2d6e6929604f72ae39b78d6500</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_oneo_180</name>
    <title>oneo_180</title>
    <filename>group__plf__oneo__180.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::oneo_180</name>
      <anchorfile>group__plf__oneo__180.html</anchorfile>
      <anchor>ga94d757e349e277fd655969932911e2d7</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pi</name>
    <title>pi</title>
    <filename>group__plf__pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pi</name>
      <anchorfile>group__plf__pi.html</anchorfile>
      <anchor>ga95ed8d1f751904d69454dbb31f1f247d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pio_2</name>
    <title>pio_2</title>
    <filename>group__plf__pio__2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pio_2</name>
      <anchorfile>group__plf__pio__2.html</anchorfile>
      <anchor>ga71b0cdd9f3b4c534aee2d3f327bc441c</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pio_3</name>
    <title>pio_3</title>
    <filename>group__plf__pio__3.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pio_3</name>
      <anchorfile>group__plf__pio__3.html</anchorfile>
      <anchor>ga72d4ba3707552fbc0f5fada1f626d7e0</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pio_4</name>
    <title>pio_4</title>
    <filename>group__plf__pio__4.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pio_4</name>
      <anchorfile>group__plf__pio__4.html</anchorfile>
      <anchor>ga93432196adf56fb33590403d28bfbeff</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pio_6</name>
    <title>pio_6</title>
    <filename>group__plf__pio__6.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pio_6</name>
      <anchorfile>group__plf__pio__6.html</anchorfile>
      <anchor>ga49f9ad571f323f1d4159957e4b455ff4</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_rad2deg</name>
    <title>rad2deg</title>
    <filename>group__plf__rad2deg.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::rad2deg</name>
      <anchorfile>group__plf__rad2deg.html</anchorfile>
      <anchor>ga63bf0b4af4d9cfaa8f6915e5b8d44b2d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_rsqrtpi</name>
    <title>rsqrtpi</title>
    <filename>group__plf__rsqrtpi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::rsqrtpi</name>
      <anchorfile>group__plf__rsqrtpi.html</anchorfile>
      <anchor>ga262b9be618d34074503042066372aff3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_three_pio_4</name>
    <title>three_pio_4</title>
    <filename>group__plf__three__pio__4.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::three_pio_4</name>
      <anchorfile>group__plf__three__pio__4.html</anchorfile>
      <anchor>ga2b10b5b56a2a0accd57b53f19bddaed3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cos</name>
    <title>cos</title>
    <filename>group__plf__cos.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cos</name>
      <anchorfile>group__plf__cos.html</anchorfile>
      <anchor>ga6a0d72cc3507122a28059aa385c27807</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cosh</name>
    <title>cosh</title>
    <filename>group__plf__cosh.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cosh</name>
      <anchorfile>group__plf__cosh.html</anchorfile>
      <anchor>ga1b7bc2ed3237b9305e55b94d0c117612</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_cot</name>
    <title>cot</title>
    <filename>group__plf__cot.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::cot</name>
      <anchorfile>group__plf__cot.html</anchorfile>
      <anchor>gae8ff14d7d0fd8587e9cf6a15c3aed1b5</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_coth</name>
    <title>coth</title>
    <filename>group__plf__coth.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::coth</name>
      <anchorfile>group__plf__coth.html</anchorfile>
      <anchor>gaeb5516a89921d24ded2ac29ee745b813</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_csc</name>
    <title>csc</title>
    <filename>group__plf__csc.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::csc</name>
      <anchorfile>group__plf__csc.html</anchorfile>
      <anchor>ga3f5d7d94f42f75a3090920ada6385dcf</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_csch</name>
    <title>csch</title>
    <filename>group__plf__csch.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::csch</name>
      <anchorfile>group__plf__csch.html</anchorfile>
      <anchor>ga4acd226bd1cf1e86814587f3c0860995</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_div_180</name>
    <title>div_180</title>
    <filename>group__plf__div__180.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::div_180</name>
      <anchorfile>group__plf__div__180.html</anchorfile>
      <anchor>ga3e72f12c14f93dca4cb3611bf005f248</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_exp</name>
    <title>exp</title>
    <filename>group__plf__exp.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::exp</name>
      <anchorfile>group__plf__exp.html</anchorfile>
      <anchor>ga830794a99df589e464957c59461dbb5a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_exp10</name>
    <title>exp10</title>
    <filename>group__plf__exp10.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::exp10</name>
      <anchorfile>group__plf__exp10.html</anchorfile>
      <anchor>ga1d6e165c4371b911e38f7e2c1882efe9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_exp2</name>
    <title>exp2</title>
    <filename>group__plf__exp2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::exp2</name>
      <anchorfile>group__plf__exp2.html</anchorfile>
      <anchor>ga495ce192fc2e81905a15e47462dfbe06</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_expm1</name>
    <title>expm1</title>
    <filename>group__plf__expm1.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::expm1</name>
      <anchorfile>group__plf__expm1.html</anchorfile>
      <anchor>ga1100cfcd1ad7c5c3b7acf1c74e633bbf</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_gd</name>
    <title>gd</title>
    <filename>group__plf__gd.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::gd</name>
      <anchorfile>group__plf__gd.html</anchorfile>
      <anchor>gaedc165504fbf2330d3127e471373a81e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_geommean</name>
    <title>geommean</title>
    <filename>group__plf__geommean.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::geommean</name>
      <anchorfile>group__plf__geommean.html</anchorfile>
      <anchor>gaf6e86d9e9a4dd9f134f9a8f85330059e</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_harmmean</name>
    <title>harmmean</title>
    <filename>group__plf__harmmean.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::harmmean</name>
      <anchorfile>group__plf__harmmean.html</anchorfile>
      <anchor>gab71a7ad9d447ced5e06f9999d569147d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_kolmmean</name>
    <title>kolmmean</title>
    <filename>group__plf__kolmmean.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::kolmmean</name>
      <anchorfile>group__plf__kolmmean.html</anchorfile>
      <anchor>ga2ef5b86cdf6a5c96d7aa130e960f7224</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_log</name>
    <title>log</title>
    <filename>group__plf__log.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::log</name>
      <anchorfile>group__plf__log.html</anchorfile>
      <anchor>ga8fc79cddaf2800cdfe9092121697bc84</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_log10</name>
    <title>log10</title>
    <filename>group__plf__log10.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::log10</name>
      <anchorfile>group__plf__log10.html</anchorfile>
      <anchor>ga4812e41f7eef83ef4b0da153ae95b834</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_log1p</name>
    <title>log1p</title>
    <filename>group__plf__log1p.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::log1p</name>
      <anchorfile>group__plf__log1p.html</anchorfile>
      <anchor>gab1384bffce44c8eab2e9cd5891675ac6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_log2</name>
    <title>log2</title>
    <filename>group__plf__log2.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::log2</name>
      <anchorfile>group__plf__log2.html</anchorfile>
      <anchor>gafc6141365d710ce5463b1c7faa5d7df6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_log_abs</name>
    <title>log_abs</title>
    <filename>group__plf__log__abs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::log_abs</name>
      <anchorfile>group__plf__log__abs.html</anchorfile>
      <anchor>gafdee5d7e78bac7fe360900950dc5e2c9</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_logspace_add</name>
    <title>logspace_add</title>
    <filename>group__plf__logspace__add.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::logspace_add</name>
      <anchorfile>group__plf__logspace__add.html</anchorfile>
      <anchor>gabfffdf90574bb49566e43fe2dfd9ab80</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_logspace_sub</name>
    <title>logspace_sub</title>
    <filename>group__plf__logspace__sub.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::logspace_sub</name>
      <anchorfile>group__plf__logspace__sub.html</anchorfile>
      <anchor>gaa6ed515bcaf171e2760fbd93ce3d04d0</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_lpnorm</name>
    <title>lpnorm</title>
    <filename>group__plf__lpnorm.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::lpnorm</name>
      <anchorfile>group__plf__lpnorm.html</anchorfile>
      <anchor>ga8161b87b9f959626e6a7c6615ec2a016</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_mul_pi</name>
    <title>mul_pi</title>
    <filename>group__plf__mul__pi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::mul_pi</name>
      <anchorfile>group__plf__mul__pi.html</anchorfile>
      <anchor>ga8694ff87b0a8b9ea2acdcce026be0d67</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_nthroot</name>
    <title>nthroot</title>
    <filename>group__plf__nthroot.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::nthroot</name>
      <anchorfile>group__plf__nthroot.html</anchorfile>
      <anchor>ga471d1797028b8620781771560141f643</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pow</name>
    <title>pow</title>
    <filename>group__plf__pow.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pow</name>
      <anchorfile>group__plf__pow.html</anchorfile>
      <anchor>ga97d3defb194c1305f7c300b894db74cf</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pow1p</name>
    <title>pow1p</title>
    <filename>group__plf__pow1p.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pow1p</name>
      <anchorfile>group__plf__pow1p.html</anchorfile>
      <anchor>gac98efadbc741693aaa2c357a0e3dbfc3</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_pow_abs</name>
    <title>pow_abs</title>
    <filename>group__plf__pow__abs.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::pow_abs</name>
      <anchorfile>group__plf__pow__abs.html</anchorfile>
      <anchor>gaf87572d94b095251a683e18a085cc73d</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_powm1</name>
    <title>powm1</title>
    <filename>group__plf__powm1.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::powm1</name>
      <anchorfile>group__plf__powm1.html</anchorfile>
      <anchor>ga759ec43c97d3e73d64a52c82a83668e8</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_radindeg</name>
    <title>radindeg</title>
    <filename>group__plf__radindeg.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::radindeg</name>
      <anchorfile>group__plf__radindeg.html</anchorfile>
      <anchor>gad2b11ac17adb620cbda5983d6ae33620</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_radinpi</name>
    <title>radinpi</title>
    <filename>group__plf__radinpi.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::radinpi</name>
      <anchorfile>group__plf__radinpi.html</anchorfile>
      <anchor>ga83cbbb10fa6c80d2af00a0c116817716</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sec</name>
    <title>sec</title>
    <filename>group__plf__sec.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sec</name>
      <anchorfile>group__plf__sec.html</anchorfile>
      <anchor>ga644815c4f99336a20bd215ed3dd9b928</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sech</name>
    <title>sech</title>
    <filename>group__plf__sech.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sech</name>
      <anchorfile>group__plf__sech.html</anchorfile>
      <anchor>ga4cf49f593da8ff883b29631b06ff2e03</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sigmoid</name>
    <title>sigmoid</title>
    <filename>group__plf__sigmoid.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sigmoid</name>
      <anchorfile>group__plf__sigmoid.html</anchorfile>
      <anchor>gafb87ba7d5723426547add281caf005c2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sin</name>
    <title>sin</title>
    <filename>group__plf__sin.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sin</name>
      <anchorfile>group__plf__sin.html</anchorfile>
      <anchor>gae6f10735fe05df483422831ce585b328</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sinc</name>
    <title>sinc</title>
    <filename>group__plf__sinc.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sinc</name>
      <anchorfile>group__plf__sinc.html</anchorfile>
      <anchor>gab56da3e328b729ec03a7254f9380eb04</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sincos</name>
    <title>sincos</title>
    <filename>group__plf__sincos.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sincos</name>
      <anchorfile>group__plf__sincos.html</anchorfile>
      <anchor>ga8b1f2ee5853549ac3026e7f48552acf2</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sinh</name>
    <title>sinh</title>
    <filename>group__plf__sinh.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sinh</name>
      <anchorfile>group__plf__sinh.html</anchorfile>
      <anchor>ga4fe8dd2029a92fbf4dae86a0798ea96f</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_sinhcosh</name>
    <title>sinhcosh</title>
    <filename>group__plf__sinhcosh.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::sinhcosh</name>
      <anchorfile>group__plf__sinhcosh.html</anchorfile>
      <anchor>ga25713e195ec1bf3f78d548c33fca47c6</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_tan</name>
    <title>tan</title>
    <filename>group__plf__tan.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::tan</name>
      <anchorfile>group__plf__tan.html</anchorfile>
      <anchor>ga523a1c6bc060564f4fa1e9b8378de754</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_tanh</name>
    <title>tanh</title>
    <filename>group__plf__tanh.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::tanh</name>
      <anchorfile>group__plf__tanh.html</anchorfile>
      <anchor>gac3f0edb261a1f5d972ba81181743b078</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_erf</name>
    <title>erf</title>
    <filename>group__plf__erf.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::erf</name>
      <anchorfile>group__plf__erf.html</anchorfile>
      <anchor>ga71f06b2370c6296715647b615e5f0bb8</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_erfc</name>
    <title>erfc</title>
    <filename>group__plf__erfc.html</filename>
    <member kind="variable">
      <type>constexpr auto</type>
      <name>plf::erfc</name>
      <anchorfile>group__plf__erfc.html</anchorfile>
      <anchor>gadd82738acd7fc62e206d472c5aa38c4a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_poly</name>
    <title>poly</title>
    <filename>group__plf__poly.html</filename>
    <member kind="function">
      <type>polyfloat_implementation_defined</type>
      <name>plf::poly_old</name>
      <anchorfile>group__plf__poly.html</anchorfile>
      <anchor>ga104c857547a8bf9a3c2a2530c6a4304e</anchor>
      <arglist>(Ts... xs) noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_get</name>
    <title>get</title>
    <filename>group__plf__get.html</filename>
    <member kind="function">
      <type>constexpr auto &amp;</type>
      <name>plf::get</name>
      <anchorfile>group__plf__get.html</anchorfile>
      <anchor>ga75d6c4656dc493fecf74e049928a3fc3</anchor>
      <arglist>(polyfloat&lt; T, N &gt; &amp;v) noexcept</arglist>
    </member>
    <member kind="function">
      <type>constexpr auto</type>
      <name>plf::get</name>
      <anchorfile>group__plf__get.html</anchorfile>
      <anchor>ga0e5798320f54b18b179e55149f9f1f42</anchor>
      <arglist>(polyfloat&lt; T, N &gt; const &amp;v) noexcept</arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_limbs_v</name>
    <title>limbs_v</title>
    <filename>group__plf__limbs__v.html</filename>
    <member kind="variable">
      <type>constexpr unsigned int</type>
      <name>plf::limbs_v</name>
      <anchorfile>group__plf__limbs__v.html</anchorfile>
      <anchor>ga511187972c62d67d592da00e816a99ee</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_as_component_type_t</name>
    <title>as_component_type_t</title>
    <filename>group__plf__as__component__type__t.html</filename>
    <member kind="typedef">
      <type>typename as_component_type&lt; T &gt;::type</type>
      <name>plf::as_component_type_t</name>
      <anchorfile>group__plf__as__component__type__t.html</anchorfile>
      <anchor>ga62484b0bf62d73173594254e7d67b101</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_as_polyfloat_n_t</name>
    <title>as_polyfloat_n_t</title>
    <filename>group__plf__as__polyfloat__n__t.html</filename>
    <member kind="typedef">
      <type>typename as_polyfloat_n&lt; Dim, Ts... &gt;::type</type>
      <name>plf::as_polyfloat_n_t</name>
      <anchorfile>group__plf__as__polyfloat__n__t.html</anchorfile>
      <anchor>ga924513e63de9740939e90d2ee24ce784</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_as_polyfloat_t</name>
    <title>as_polyfloat_t</title>
    <filename>group__plf__as__polyfloat__t.html</filename>
    <member kind="typedef">
      <type>typename as_polyfloat&lt; Ts... &gt;::type</type>
      <name>plf::as_polyfloat_t</name>
      <anchorfile>group__plf__as__polyfloat__t.html</anchorfile>
      <anchor>ga5749b8c69861ff87f1db0d1b0ecae24a</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_types</name>
    <title>Types</title>
    <filename>group__plf__types.html</filename>
    <subgroup>plf_poly</subgroup>
    <class kind="class">plf::polyfloat</class>
  </compound>
  <compound kind="group">
    <name>plf_traits</name>
    <title>Traits</title>
    <filename>group__plf__traits.html</filename>
    <subgroup>plf_limbs_v</subgroup>
    <subgroup>plf_as_component_type_t</subgroup>
    <subgroup>plf_as_polyfloat_n_t</subgroup>
    <subgroup>plf_as_polyfloat_t</subgroup>
    <class kind="struct">plf::as_component</class>
    <class kind="struct">plf::callable</class>
    <class kind="struct">plf::constant_callable</class>
    <class kind="struct">plf::elementwise_callable</class>
    <class kind="struct">plf::strict_tuple_callable</class>
  </compound>
  <compound kind="group">
    <name>plf_functions</name>
    <title>Functions</title>
    <filename>group__plf__functions.html</filename>
    <subgroup>plf_core</subgroup>
    <subgroup>plf_math</subgroup>
    <subgroup>plf_special</subgroup>
    <subgroup>plf_core_accuracy</subgroup>
    <subgroup>plf_polynomials</subgroup>
  </compound>
  <compound kind="group">
    <name>plf_core</name>
    <title>Core functions</title>
    <filename>group__plf__core.html</filename>
    <subgroup>plf_separator</subgroup>
    <subgroup>plf_abs</subgroup>
    <subgroup>plf_absmax</subgroup>
    <subgroup>plf_absmin</subgroup>
    <subgroup>plf_add</subgroup>
    <subgroup>plf_agm</subgroup>
    <subgroup>plf_average</subgroup>
    <subgroup>plf_ceil</subgroup>
    <subgroup>plf_chi</subgroup>
    <subgroup>plf_clamp</subgroup>
    <subgroup>plf_convert</subgroup>
    <subgroup>plf_copysign</subgroup>
    <subgroup>plf_cosine_similarity</subgroup>
    <subgroup>plf_covariance</subgroup>
    <subgroup>plf_cumfun</subgroup>
    <subgroup>plf_cumprod</subgroup>
    <subgroup>plf_cumsum</subgroup>
    <subgroup>plf_dec</subgroup>
    <subgroup>plf_diff</subgroup>
    <subgroup>plf_dist</subgroup>
    <subgroup>plf_div</subgroup>
    <subgroup>plf_dot</subgroup>
    <subgroup>plf_epsilon</subgroup>
    <subgroup>plf_exp2n</subgroup>
    <subgroup>plf_exponent</subgroup>
    <subgroup>plf_fam</subgroup>
    <subgroup>plf_floor</subgroup>
    <subgroup>plf_fma</subgroup>
    <subgroup>plf_fmod</subgroup>
    <subgroup>plf_fms</subgroup>
    <subgroup>plf_fnma</subgroup>
    <subgroup>plf_fnms</subgroup>
    <subgroup>plf_frac</subgroup>
    <subgroup>plf_frexp</subgroup>
    <subgroup>plf_from_string</subgroup>
    <subgroup>plf_fsm</subgroup>
    <subgroup>plf_heaviside</subgroup>
    <subgroup>plf_hypot</subgroup>
    <subgroup>plf_if_else</subgroup>
    <subgroup>plf_inc</subgroup>
    <subgroup>plf_is_bit_equal</subgroup>
    <subgroup>plf_is_denormal</subgroup>
    <subgroup>plf_is_eqmz</subgroup>
    <subgroup>plf_is_eqpz</subgroup>
    <subgroup>plf_is_equal</subgroup>
    <subgroup>plf_is_eqz</subgroup>
    <subgroup>plf_is_even</subgroup>
    <subgroup>plf_is_finite</subgroup>
    <subgroup>plf_is_flint</subgroup>
    <subgroup>plf_is_gez</subgroup>
    <subgroup>plf_is_greater</subgroup>
    <subgroup>plf_is_greater_equal</subgroup>
    <subgroup>plf_is_gtz</subgroup>
    <subgroup>plf_is_infinite</subgroup>
    <subgroup>plf_is_less</subgroup>
    <subgroup>plf_is_less_equal</subgroup>
    <subgroup>plf_is_lessgreater</subgroup>
    <subgroup>plf_is_lez</subgroup>
    <subgroup>plf_is_ltz</subgroup>
    <subgroup>plf_is_minf</subgroup>
    <subgroup>plf_is_nan</subgroup>
    <subgroup>plf_is_negative</subgroup>
    <subgroup>plf_is_nemz</subgroup>
    <subgroup>plf_is_nepz</subgroup>
    <subgroup>plf_is_nez</subgroup>
    <subgroup>plf_is_ngez</subgroup>
    <subgroup>plf_is_ngtz</subgroup>
    <subgroup>plf_is_nlez</subgroup>
    <subgroup>plf_is_nltz</subgroup>
    <subgroup>plf_is_normalized</subgroup>
    <subgroup>plf_is_not_denormal</subgroup>
    <subgroup>plf_is_not_equal</subgroup>
    <subgroup>plf_is_not_finite</subgroup>
    <subgroup>plf_is_not_flint</subgroup>
    <subgroup>plf_is_not_greater</subgroup>
    <subgroup>plf_is_not_greater_equal</subgroup>
    <subgroup>plf_is_not_infinite</subgroup>
    <subgroup>plf_is_not_less</subgroup>
    <subgroup>plf_is_not_less_equal</subgroup>
    <subgroup>plf_is_not_nan</subgroup>
    <subgroup>plf_is_odd</subgroup>
    <subgroup>plf_is_ordered</subgroup>
    <subgroup>plf_is_pinf</subgroup>
    <subgroup>plf_is_positive</subgroup>
    <subgroup>plf_is_pow2</subgroup>
    <subgroup>plf_is_unit</subgroup>
    <subgroup>plf_is_unordered</subgroup>
    <subgroup>plf_ldexp</subgroup>
    <subgroup>plf_lentz_a</subgroup>
    <subgroup>plf_lentz_b</subgroup>
    <subgroup>plf_lerp</subgroup>
    <subgroup>plf_mantissa</subgroup>
    <subgroup>plf_max</subgroup>
    <subgroup>plf_maxabs</subgroup>
    <subgroup>plf_maxmag</subgroup>
    <subgroup>plf_min</subgroup>
    <subgroup>plf_minabs</subgroup>
    <subgroup>plf_minmag</subgroup>
    <subgroup>plf_minmax</subgroup>
    <subgroup>plf_minus</subgroup>
    <subgroup>plf_modf</subgroup>
    <subgroup>plf_mul</subgroup>
    <subgroup>plf_nearest</subgroup>
    <subgroup>plf_negabsmax</subgroup>
    <subgroup>plf_negabsmin</subgroup>
    <subgroup>plf_negate</subgroup>
    <subgroup>plf_negatenz</subgroup>
    <subgroup>plf_negmaxabs</subgroup>
    <subgroup>plf_negminabs</subgroup>
    <subgroup>plf_next</subgroup>
    <subgroup>plf_nextafter</subgroup>
    <subgroup>plf_nextint</subgroup>
    <subgroup>plf_oneminus</subgroup>
    <subgroup>plf_hi</subgroup>
    <subgroup>plf_lo</subgroup>
    <subgroup>plf_lower_limbs</subgroup>
    <subgroup>plf_limbs</subgroup>
    <subgroup>plf_a_limbs</subgroup>
    <subgroup>plf_pown</subgroup>
    <subgroup>plf_prev</subgroup>
    <subgroup>plf_prevint</subgroup>
    <subgroup>plf_quadrant</subgroup>
    <subgroup>plf_rat</subgroup>
    <subgroup>plf_rec</subgroup>
    <subgroup>plf_reldist</subgroup>
    <subgroup>plf_rem</subgroup>
    <subgroup>plf_remainder</subgroup>
    <subgroup>plf_round</subgroup>
    <subgroup>plf_roundscale</subgroup>
    <subgroup>plf_rsqrt</subgroup>
    <subgroup>plf_sign</subgroup>
    <subgroup>plf_sign_alternate</subgroup>
    <subgroup>plf_signnz</subgroup>
    <subgroup>plf_sqr</subgroup>
    <subgroup>plf_sqrt</subgroup>
    <subgroup>plf_sub</subgroup>
    <subgroup>plf_sum_of_prod</subgroup>
    <subgroup>plf_sum_of_squares</subgroup>
    <subgroup>plf_trunc</subgroup>
    <subgroup>plf_ulp</subgroup>
    <subgroup>plf_ulpdist</subgroup>
    <subgroup>plf_variance</subgroup>
    <subgroup>plf_get</subgroup>
  </compound>
  <compound kind="group">
    <name>plf_math</name>
    <title>Elementary functions</title>
    <filename>group__plf__math.html</filename>
    <subgroup>plf_acos</subgroup>
    <subgroup>plf_acosh</subgroup>
    <subgroup>plf_acoth</subgroup>
    <subgroup>plf_acsc</subgroup>
    <subgroup>plf_acsch</subgroup>
    <subgroup>plf_agd</subgroup>
    <subgroup>plf_arg</subgroup>
    <subgroup>plf_asec</subgroup>
    <subgroup>plf_asech</subgroup>
    <subgroup>plf_asin</subgroup>
    <subgroup>plf_asinh</subgroup>
    <subgroup>plf_atan</subgroup>
    <subgroup>plf_atan2</subgroup>
    <subgroup>plf_atanh</subgroup>
    <subgroup>plf_cbrt</subgroup>
    <subgroup>plf_cos</subgroup>
    <subgroup>plf_cosh</subgroup>
    <subgroup>plf_cot</subgroup>
    <subgroup>plf_coth</subgroup>
    <subgroup>plf_csc</subgroup>
    <subgroup>plf_csch</subgroup>
    <subgroup>plf_div_180</subgroup>
    <subgroup>plf_exp</subgroup>
    <subgroup>plf_exp10</subgroup>
    <subgroup>plf_exp2</subgroup>
    <subgroup>plf_expm1</subgroup>
    <subgroup>plf_gd</subgroup>
    <subgroup>plf_geommean</subgroup>
    <subgroup>plf_harmmean</subgroup>
    <subgroup>plf_kolmmean</subgroup>
    <subgroup>plf_log</subgroup>
    <subgroup>plf_log10</subgroup>
    <subgroup>plf_log1p</subgroup>
    <subgroup>plf_log2</subgroup>
    <subgroup>plf_log_abs</subgroup>
    <subgroup>plf_logspace_add</subgroup>
    <subgroup>plf_logspace_sub</subgroup>
    <subgroup>plf_lpnorm</subgroup>
    <subgroup>plf_mul_pi</subgroup>
    <subgroup>plf_nthroot</subgroup>
    <subgroup>plf_pow</subgroup>
    <subgroup>plf_pow1p</subgroup>
    <subgroup>plf_pow_abs</subgroup>
    <subgroup>plf_powm1</subgroup>
    <subgroup>plf_radindeg</subgroup>
    <subgroup>plf_radinpi</subgroup>
    <subgroup>plf_sec</subgroup>
    <subgroup>plf_sech</subgroup>
    <subgroup>plf_sigmoid</subgroup>
    <subgroup>plf_sin</subgroup>
    <subgroup>plf_sinc</subgroup>
    <subgroup>plf_sincos</subgroup>
    <subgroup>plf_sinh</subgroup>
    <subgroup>plf_sinhcosh</subgroup>
    <subgroup>plf_tan</subgroup>
    <subgroup>plf_tanh</subgroup>
  </compound>
  <compound kind="group">
    <name>plf_special</name>
    <title>Special functions</title>
    <filename>group__plf__special.html</filename>
    <subgroup>plf_erf</subgroup>
    <subgroup>plf_erfc</subgroup>
  </compound>
  <compound kind="group">
    <name>plf_core_accuracy</name>
    <title>Error-free transformations</title>
    <filename>group__plf__core__accuracy.html</filename>
    <subgroup>plf_dekker_prod</subgroup>
    <subgroup>plf_three_add</subgroup>
    <subgroup>plf_three_fma</subgroup>
    <subgroup>plf_two_add</subgroup>
    <subgroup>plf_two_div_approx</subgroup>
    <subgroup>plf_two_fma_approx</subgroup>
    <subgroup>plf_two_prod</subgroup>
    <subgroup>plf_two_split</subgroup>
  </compound>
  <compound kind="group">
    <name>plf_polynomials</name>
    <title>Polynomial evaluation</title>
    <filename>group__plf__polynomials.html</filename>
    <subgroup>plf_horner</subgroup>
    <subgroup>plf_neville</subgroup>
    <subgroup>plf_reverse_horner</subgroup>
  </compound>
  <compound kind="group">
    <name>plf_constants</name>
    <title>Constants</title>
    <filename>group__plf__constants.html</filename>
    <subgroup>plf_effective_mantissa_bits</subgroup>
    <subgroup>plf_eps</subgroup>
    <subgroup>plf_inf</subgroup>
    <subgroup>plf_inveps</subgroup>
    <subgroup>plf_logeps</subgroup>
    <subgroup>plf_maxflint</subgroup>
    <subgroup>plf_minf</subgroup>
    <subgroup>plf_nan</subgroup>
    <subgroup>plf_nbmantissabits</subgroup>
    <subgroup>plf_oneosqrteps</subgroup>
    <subgroup>plf_sqrt_2</subgroup>
    <subgroup>plf_sqrteps</subgroup>
    <subgroup>plf_sqrtvalmax</subgroup>
    <subgroup>plf_valmax</subgroup>
    <subgroup>plf_valmin</subgroup>
    <subgroup>plf_allbits</subgroup>
    <subgroup>plf_bitincrement</subgroup>
    <subgroup>plf_half</subgroup>
    <subgroup>plf_maxexponent</subgroup>
    <subgroup>plf_maxexponentm1</subgroup>
    <subgroup>plf_maxexponentp1</subgroup>
    <subgroup>plf_mhalf</subgroup>
    <subgroup>plf_mindenormal</subgroup>
    <subgroup>plf_minexponent</subgroup>
    <subgroup>plf_mone</subgroup>
    <subgroup>plf_mzero</subgroup>
    <subgroup>plf_one</subgroup>
    <subgroup>plf_smallestposval</subgroup>
    <subgroup>plf_false_</subgroup>
    <subgroup>plf_true_</subgroup>
    <subgroup>plf_zero</subgroup>
    <subgroup>plf_catalan</subgroup>
    <subgroup>plf_cbrt_pi</subgroup>
    <subgroup>plf_cos_1</subgroup>
    <subgroup>plf_cosh_1</subgroup>
    <subgroup>plf_egamma</subgroup>
    <subgroup>plf_euler</subgroup>
    <subgroup>plf_exp_pi</subgroup>
    <subgroup>plf_four_minus_pi</subgroup>
    <subgroup>plf_four_pio_3</subgroup>
    <subgroup>plf_inv_2pi</subgroup>
    <subgroup>plf_inv_e</subgroup>
    <subgroup>plf_inv_pi</subgroup>
    <subgroup>plf_invcbrt_pi</subgroup>
    <subgroup>plf_invlog_10</subgroup>
    <subgroup>plf_invlog_2</subgroup>
    <subgroup>plf_log_10</subgroup>
    <subgroup>plf_log_2</subgroup>
    <subgroup>plf_maxlog</subgroup>
    <subgroup>plf_maxlog2</subgroup>
    <subgroup>plf_oneo_180</subgroup>
    <subgroup>plf_pi</subgroup>
    <subgroup>plf_pio_2</subgroup>
    <subgroup>plf_pio_3</subgroup>
    <subgroup>plf_pio_4</subgroup>
    <subgroup>plf_pio_6</subgroup>
    <subgroup>plf_rad2deg</subgroup>
    <subgroup>plf_rsqrtpi</subgroup>
    <subgroup>plf_three_pio_4</subgroup>
  </compound>
  <compound kind="group">
    <name>plf_configuration</name>
    <title>Configuration</title>
    <filename>group__plf__configuration.html</filename>
    <subgroup>plf_version</subgroup>
    <subgroup>plf_codename</subgroup>
    <class kind="struct">plf::version_type</class>
  </compound>
  <compound kind="group">
    <name>plf_version</name>
    <title>version</title>
    <filename>group__plf__version.html</filename>
    <member kind="variable">
      <type>constexpr version_type</type>
      <name>plf::version</name>
      <anchorfile>group__plf__version.html</anchorfile>
      <anchor>ga388fa63f6639fe9a92973535f548a719</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="group">
    <name>plf_codename</name>
    <title>codename</title>
    <filename>group__plf__codename.html</filename>
    <member kind="variable">
      <type>constexpr char const  *</type>
      <name>plf::codename</name>
      <anchorfile>group__plf__codename.html</anchorfile>
      <anchor>gaa289ee8afda44499a68bcedc1310cf48</anchor>
      <arglist></arglist>
    </member>
  </compound>
  <compound kind="page">
    <name>changelog</name>
    <title>Changelog</title>
    <filename>changelog.html</filename>
    <docanchor file="changelog.html" title="/__w/polyfloat/polyfloat/doc/changelog.md">md__2____w_2polyfloat_2polyfloat_2doc_2changelog</docanchor>
  </compound>
  <compound kind="page">
    <name>setup</name>
    <title>Installation</title>
    <filename>setup.html</filename>
    <docanchor file="setup.html" title="/__w/polyfloat/polyfloat/doc/setup.md">md__2____w_2polyfloat_2polyfloat_2doc_2setup</docanchor>
    <docanchor file="setup.html" title="CPM">setup-cpm</docanchor>
    <docanchor file="setup.html" title="FetchContent">setup-fetchcontent</docanchor>
    <docanchor file="setup.html" title="Git clone">setup-git-clone</docanchor>
    <docanchor file="setup.html" title="First program">setup-first</docanchor>
  </compound>
  <compound kind="page">
    <name>bibliography</name>
    <title>Bibliography</title>
    <filename>bibliography.html</filename>
    <docanchor file="bibliography.html" title="/__w/polyfloat/polyfloat/doc/bibliography.md">md__2____w_2polyfloat_2polyfloat_2doc_2bibliography</docanchor>
    <docanchor file="bibliography.html" title="Floating-point expansions">bibliography-expansions</docanchor>
    <docanchor file="bibliography.html">bibliography-hida</docanchor>
    <docanchor file="bibliography.html">bibliography-joldes</docanchor>
    <docanchor file="bibliography.html">bibliography-hoeven</docanchor>
    <docanchor file="bibliography.html">bibliography-zhang-sc</docanchor>
    <docanchor file="bibliography.html">bibliography-zhang-thesis</docanchor>
    <docanchor file="bibliography.html" title="Floating-point arithmetic">bibliography-arithmetic</docanchor>
    <docanchor file="bibliography.html">bibliography-muller</docanchor>
    <docanchor file="bibliography.html">bibliography-boldo</docanchor>
    <docanchor file="bibliography.html">bibliography-graillat</docanchor>
  </compound>
  <compound kind="page">
    <name>contributing</name>
    <title>Contributing</title>
    <filename>contributing.html</filename>
    <docanchor file="contributing.html" title="/__w/polyfloat/polyfloat/doc/contributing.md">md__2____w_2polyfloat_2polyfloat_2doc_2contributing</docanchor>
  </compound>
  <compound kind="page">
    <name>implementation_precisions</name>
    <title>Precision</title>
    <filename>implementation_precisions.html</filename>
    <docanchor file="implementation_precisions.html" title="/__w/polyfloat/polyfloat/doc/implementation_precisions.md">md__2____w_2polyfloat_2polyfloat_2doc_2implementation__precisions</docanchor>
  </compound>
  <compound kind="page">
    <name>license</name>
    <title>License</title>
    <filename>license.html</filename>
    <docanchor file="license.html" title="/__w/polyfloat/polyfloat/doc/license.md">md__2____w_2polyfloat_2polyfloat_2doc_2license</docanchor>
    <docanchor file="license.html" title="Files of other projects">license-other-projects</docanchor>
  </compound>
  <compound kind="page">
    <name>testing</name>
    <title>Testing POLYFLOAT</title>
    <filename>testing.html</filename>
    <docanchor file="testing.html" title="/__w/polyfloat/polyfloat/doc/testing.md">md__2____w_2polyfloat_2polyfloat_2doc_2testing</docanchor>
    <docanchor file="testing.html" title="Running the tests">testing-run</docanchor>
    <docanchor file="testing.html" title="Presets">testing-presets</docanchor>
    <docanchor file="testing.html" title="CMake options">testing-options</docanchor>
    <docanchor file="testing.html" title="Documentation">testing-documentation</docanchor>
    <docanchor file="testing.html" title="Test layout">testing-layout</docanchor>
  </compound>
  <compound kind="page">
    <name>tutorial-basics</name>
    <title>POLYFLOAT numbers</title>
    <filename>tutorial-basics.html</filename>
    <docanchor file="tutorial-basics.html" title="/__w/polyfloat/polyfloat/doc/tutorial/01-basics.md">md__2____w_2polyfloat_2polyfloat_2doc_2tutorial_201-basics</docanchor>
    <docanchor file="tutorial-basics.html" title="Precision">tutorial-precision</docanchor>
    <docanchor file="tutorial-basics.html" title="Normalization">tutorial-normalization</docanchor>
    <docanchor file="tutorial-basics.html" title="Infinities and NaN">tutorial-infinities</docanchor>
    <docanchor file="tutorial-basics.html" title="Denormal values">tutorial-denormals</docanchor>
  </compound>
  <compound kind="page">
    <name>tutorial-api</name>
    <title>Basic API</title>
    <filename>tutorial-api.html</filename>
    <docanchor file="tutorial-api.html" title="/__w/polyfloat/polyfloat/doc/tutorial/02-api.md">md__2____w_2polyfloat_2polyfloat_2doc_2tutorial_202-api</docanchor>
    <docanchor file="tutorial-api.html" title="Digits">tutorial-digits</docanchor>
  </compound>
  <compound kind="page">
    <name>tutorial-simd</name>
    <title>SIMD support</title>
    <filename>tutorial-simd.html</filename>
    <docanchor file="tutorial-simd.html" title="/__w/polyfloat/polyfloat/doc/tutorial/03-simd.md">md__2____w_2polyfloat_2polyfloat_2doc_2tutorial_203-simd</docanchor>
  </compound>
  <compound kind="page">
    <name>index</name>
    <title>Introduction</title>
    <filename>index.html</filename>
  </compound>
</tagfile>
