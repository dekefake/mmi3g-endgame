/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CScaleListC1Ev=0x081231d0 _ZN11CGMapAnchorC1Ev=0x08d672e4 _ZN13CGMap2DCameraC1EP12CGMap2DProxy=0x08123ac4 _ZN13SNavRecord_13C1Ev=0x08d672ac _ZN16CGMapCameraStateC1Ev=0x08d67dec _ZN18CGMapPickedObjectsC1Ev=0x08d67d90 _ZTV13CGMap2DCamera=0x093ebdac */
#pragma interface

class CGMapCameraState {
public:
    CGMapCameraState();

    int m_0[41];
};

class CGMapPickedObjects {
public:
    CGMapPickedObjects();

    int m_0[102];
};

class SNavRecord_13 {
public:
    SNavRecord_13();

    int m_0;
};

class CGMapAnchor {
public:
    CGMapAnchor();

    int m_0[5];
};

class CScaleList {
public:
    CScaleList();

    int m_0[5];
};

class CGMap2DProxy;

class CGMap2DCamera {
public:
    virtual void vf00();
    CGMap2DCamera(CGMap2DProxy *proxy);

private:
    CGMapCameraState m_state;
    CGMapPickedObjects m_pickedObjects;
    SNavRecord_13 m_576;
    CGMapAnchor m_anchor;
    CScaleList m_scales;
    CGMap2DProxy *m_proxy;
};

CGMap2DCamera::CGMap2DCamera(CGMap2DProxy *proxy) : m_proxy(proxy)
{
}
