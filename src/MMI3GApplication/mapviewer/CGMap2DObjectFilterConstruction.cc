/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMapViewValuesC1Ev=0x08d2e414 _ZN19CGMap2DObjectFilterC1Ev=0x08d2e468 */

class CGMapViewValues {
public:
    CGMapViewValues();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGMap2DObjectFilter {
public:
    CGMap2DObjectFilter();

    int m_0;
    CGMapViewValues m_4;
};

CGMapViewValues::CGMapViewValues()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGMap2DObjectFilter::CGMap2DObjectFilter()
{
}
