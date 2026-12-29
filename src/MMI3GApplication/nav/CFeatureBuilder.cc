/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CFeatureBuilderC1Ev=0x08e5da20 _ZN19CFeatureBuilderBaseC1Ev=0x08e5d9dc _ZN23CFeatureBuilderMember76C1Ev=0x08e5da00 */

struct CFeatureBuilderBase {
    CFeatureBuilderBase();
    int m_0;
};

struct CFeatureBuilderMember76 {
    CFeatureBuilderMember76();
    int m_0;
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
