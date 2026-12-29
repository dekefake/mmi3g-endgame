/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGNavDevTransformGet=0x0984d654 _ZN12CNavLocationC1Ev=0x08343ed8 _ZN20CGNavDevTransformGetC1EP25CGNavDevTransformListener=0x08da480c */

#pragma interface

class CGNavDevTransformListener;

class CNavLocation {
public:
    CNavLocation();

    int m_0;
};

class CGNavDevTransformGet {
public:
    CGNavDevTransformGet(CGNavDevTransformListener *navDevTransformListener);
    virtual ~CGNavDevTransformGet();

private:
    int m_4;
    CGNavDevTransformListener *m_8;
    CNavLocation m_12;
    int m_16[7];
    CNavLocation m_44;
    int m_48[7];
    int m_requestHandle;
    int m_80;
};

CGNavDevTransformGet::CGNavDevTransformGet(CGNavDevTransformListener *navDevTransformListener)
    : m_4(0), m_8(navDevTransformListener), m_requestHandle(0), m_80(0)
{
}
