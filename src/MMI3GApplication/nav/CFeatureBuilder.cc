/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CFeatureBuilderC1Ev=0x08e5da20 _ZN19CFeatureBuilderBaseC1Ev=0x08e5d9dc _ZN23CFeatureBuilderMember76C1Ev=0x08e5da00 */

struct CFeatureBuilderBase {
    CFeatureBuilderBase();
    int m_0;
};

struct CFeatureBuilderMember76 {
    CFeatureBuilderMember76();
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

struct CFeatureBuilder {
    CFeatureBuilder();
    CFeatureBuilderBase m_0;
    int m_pad1[18];
    CFeatureBuilderMember76 m_76;
};

CFeatureBuilder::CFeatureBuilder()
{
}

CFeatureBuilderMember76::CFeatureBuilderMember76()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0)
{
}
