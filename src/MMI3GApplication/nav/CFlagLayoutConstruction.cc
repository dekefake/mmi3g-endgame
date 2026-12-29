/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CNavCountryKeyC1Ev=0x08d66f40 _ZN11CFlagLayoutC1Eiii=0x08d66f70 _ZN11CGSegmentIdC2Ev=0x081b030c _ZN10CGRouteJobC1Ev=0x08d6934c */

class CFlagLayout {
public:
    CFlagLayout(int value1, int value2, int value3);

    int m_0;
    int m_4;
    int m_8;
};

class CGSegmentId {
public:
    CGSegmentId();

    int m_0;
};

class CGRouteJob : public CGSegmentId {
public:
    CGRouteJob();
};

class CNavCountryKey {
public:
    CNavCountryKey();

    int m_0;
    int m_4;
    int m_8;
};

CNavCountryKey::CNavCountryKey()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CFlagLayout::CFlagLayout(int value1, int value2, int value3)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = value3;
}

CGRouteJob::CGRouteJob()
{
}
