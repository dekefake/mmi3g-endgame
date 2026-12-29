/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CGMapViewCtrlD2Ev=0x0804d544 _ZN16CGMapCompassCtrlD1Ev=0x08121d0c _ZN16CGMapCompassZoomD2Ev=0x08121c00 _ZN24CGMapCompassCtrlListenerD2Ev=0x08121c44 _ZN32CGMapCompassNotificationListenerD2Ev=0x08d233c4 _ZTV16CGMapCompassCtrl=0x093ebb58 _ZdlPv=0x0807e414 */
#pragma interface

class CGMapCompassCtrl;
class CGMapCompassCtrlListener;
class CGMapCompassNotificationListener;
class CGMapCompassZoom;
class CGMapViewCtrl;

class CGMapViewCtrl {
public:
    virtual ~CGMapViewCtrl();
    virtual void vf08();

    int m_4[3];
};

class CGMapCompassCtrlListener {
public:
    virtual ~CGMapCompassCtrlListener();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();

    int m_4[7];
};

class CGMapCompassZoom {
public:
    virtual ~CGMapCompassZoom();
    virtual void vf08();

    int m_4[2];
};

class CGMapCompassNotificationListener {
public:
    virtual ~CGMapCompassNotificationListener();
};

class CGMapCompassCtrl : public CGMapViewCtrl, public CGMapCompassCtrlListener, public CGMapCompassZoom, public CGMapCompassNotificationListener {
public:
    virtual ~CGMapCompassCtrl();
};

CGMapCompassCtrl::~CGMapCompassCtrl()
{
}
