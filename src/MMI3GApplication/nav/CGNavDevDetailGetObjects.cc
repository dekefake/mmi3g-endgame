/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGNavDevDetailGet=0x098484e8 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN17CGNavDevDetailGetC1EP23CGNavDevCommandListener=0x08d8e7ac */

#pragma interface

class CGNavDevCommandListener;

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CGNavDevDetailGet {
public:
    CGNavDevDetailGet(CGNavDevCommandListener *navDevCommandListener);
    virtual ~CGNavDevDetailGet();

private:
    int m_4;
    CGNavDevCommandListener *m_8;
    CNavLocation m_12;
    int m_16[7];
    CNavLocation m_44;
    int m_48[7];
    int m_requestHandle;
    int m_80;
};

CGNavDevDetailGet::CGNavDevDetailGet(CGNavDevCommandListener *navDevCommandListener)
    : m_4(0), m_8(navDevCommandListener), m_requestHandle(0), m_80(0)
{
}
