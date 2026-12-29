/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CGNavDevVicinityDescriptionGet=0x0984cdd0 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN33CNavDevVicinityDescriptionGetDataC1Ev=0x08da2abc _ZN30CGNavDevVicinityDescriptionGetC1EP24CGNavDevVicinityListener=0x08da2b4c */

#pragma interface

class CGNavDevVicinityListener;

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CNavDevVicinityDescriptionGetData {
public:
    CNavDevVicinityDescriptionGetData();

    int m_0;
};

class CGNavDevVicinityDescriptionGet {
public:
    CGNavDevVicinityDescriptionGet(CGNavDevVicinityListener *navDevVicinityListener);
    virtual ~CGNavDevVicinityDescriptionGet();

private:
    int m_4;
    CGNavDevVicinityListener *m_8;
    CNavLocation m_12;
    int m_16[8];
    CNavDevVicinityDescriptionGetData m_48;
    int m_52[41];
    int m_216;
    int m_220;
};

CGNavDevVicinityDescriptionGet::CGNavDevVicinityDescriptionGet(CGNavDevVicinityListener *navDevVicinityListener)
    : m_4(0), m_8(navDevVicinityListener), m_216(0), m_220(0)
{
}
