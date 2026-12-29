/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CGMapFeatureC1ERK13CNavCoordItemiiii=0x08d3063c _ZN16CGMapFeatureInfoC1Ev=0x08338bac */

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo();

    char m_data0[48];
};

class CNavCoordItem {
public:
    void copyFromB(const CNavCoordItem &) __asm__("FUN_08338aa4");

    char m_data0[40];
};

class CGMapFeature {
public:
    CGMapFeature(const CNavCoordItem &navCoordItem, int value, int value2, int value3, int value4);

    int m_0;
    int m_4;
    CGMapFeatureInfo m_8;
    CNavCoordItem m_56;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
};

CGMapFeature::CGMapFeature(const CNavCoordItem &navCoordItem, int value, int value2, int value3, int value4)
    : m_0(0), m_4(1)
{
    m_56.copyFromB(navCoordItem);
    m_96 = value;
    m_100 = value2;
    m_104 = value3;
    m_108 = value4;
}
