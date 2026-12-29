/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _Z14lookupTmcProxyPKc=0x08da48e8 _ZN11CSGTMCProxy16requestAttributeEjP26CSGTMCNotificationListener=0x08da495c _ZN13CGMapViewCtrlC2Eih=0x0811e550 _ZN13CSGTMCMapCtrlC1Ev=0x08da5504 _ZN14CTmcMapRequestC1Ev=0x0856cbc8 _ZN16CGMapTrafficAreaC1Ev=0x08d65b54 _ZN26CSGTMCNotificationListenerC2Ev=0x08da50fc _ZN9CHBObjectC2Ev=0x08075388 _ZTV13CSGTMCMapCtrl=0x0984d858 _ZTV15CTmcMapListener=0x0984d8b0 */
#pragma interface

void *operator new(unsigned size) throw();

class CHBObject {
public:
    CHBObject();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();

private:
    int m_4[4];
};

class CGMapViewCtrl {
public:
    CGMapViewCtrl(int priority, unsigned char alpha);
    virtual void vf06();
    virtual void vf07();

private:
    int m_4[3];
};

class CTmcMapListener {
public:
    CTmcMapListener() {}
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
};

class CSGTMCNotificationListener {
public:
    CSGTMCNotificationListener();
    virtual void onTmc();

private:
    int m_4[3];
};

class CSGTMCProxy {
public:
    void requestAttribute(unsigned attribute, CSGTMCNotificationListener *listener);
};

CSGTMCProxy *lookupTmcProxy(const char *name);

extern const char tmcDevCtrlName[] __asm__("s_0984d8c4");

class CTmcMapRequest {
public:
    CTmcMapRequest();

private:
    int m_0[10];
};

class CGMapTrafficArea {
public:
    CGMapTrafficArea();

private:
    int m_0[4];
};

class CSGTMCMapCtrl : public CHBObject, public CGMapViewCtrl, public CTmcMapListener, public CSGTMCNotificationListener {
public:
    CSGTMCMapCtrl();

private:
    CSGTMCProxy *m_proxy;
    CTmcMapRequest m_request;
    CGMapTrafficArea m_area;
    int m_reserved[3];
};

CSGTMCMapCtrl::CSGTMCMapCtrl() : CGMapViewCtrl(-5, 255), m_proxy(lookupTmcProxy(tmcDevCtrlName))
{
    m_proxy->requestAttribute(0xc0000001, this);
}

CTmcMapListener *createCSGTMCMapCtrl() __asm__("FUN_08da5df4");
CTmcMapListener *createCSGTMCMapCtrl()
{
    return new CSGTMCMapCtrl;
}
