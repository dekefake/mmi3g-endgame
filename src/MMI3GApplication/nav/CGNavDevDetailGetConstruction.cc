/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGNavDevDetailGet=0x098484e8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN17CGNavDevDetailGetD1Ev=0x08d8e734 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN17CGNavDevDetailGetC1Ev=0x08d8e76c */

#pragma interface

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();

    int m_0;
};

class CGNavDevDetailGet {
public:
    CGNavDevDetailGet();
    virtual ~CGNavDevDetailGet();

private:
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_16[7];
    CNavLocation m_44;
    int m_48[7];
    int m_requestHandle;
    int m_80;
};

CGNavDevDetailGet::~CGNavDevDetailGet()
{
    m_4 = 0;
    m_8 = 0;
}

CGNavDevDetailGet::CGNavDevDetailGet()
    : m_4(0), m_8(0), m_requestHandle(0), m_80(0)
{
}
