/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTmcStorageBaseC2Ev=0x080d45b8 _ZTV11CGTmcFilter=0x093e799c _ZN11CGTmcFilterC1Eii=0x080f9c48 */
#pragma interface

class CTmcStorageBase {
public:
    CTmcStorageBase();
    virtual ~CTmcStorageBase();
};

class CGTmcFilter : public CTmcStorageBase {
public:
    CGTmcFilter(int b, int c);
    virtual ~CGTmcFilter();
    char m_pad4[8];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

CGTmcFilter::CGTmcFilter(int b, int c)
{
    m_12 = b;
    m_16 = c;
    m_24 = -1;
    m_20 = 0;
}
