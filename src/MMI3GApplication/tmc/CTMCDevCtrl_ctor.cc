/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV19CTMCConfigListener=0x0984d8b0 _ZTV18CTMCConfigListener=0x0984d8b0 _ZTV11CTMCDevCtrl=0x0984d858 _ZN9CHBObjectC2Ev=0x08075388 _ZN13CGMapViewCtrlC2Eii=0x0811e550 _ZN26CSGTMCNotificationListenerC2Ev=0x08da50fc _ZN15CTMCServiceListC1Ev=0x0856cbc8 _ZN16CGMapTrafficAreaC1Ev=0x08d65b54 _ZN11CTMCDevCtrlC1Ev=0x08da559c .LC0=0x0984d8c4 */
#pragma interface

class CHBString;

class CHBObject
{
public:
    CHBObject();
    virtual ~CHBObject();
    int m_4[4];
};

class CGMapViewCtrl
{
public:
    CGMapViewCtrl(int id, int flags);
    virtual ~CGMapViewCtrl();
    int m_4[3];
};

class CTMCConfigListener
{
public:
    CTMCConfigListener() {}

    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class CSGTMCNotificationListener
{
public:
    CSGTMCNotificationListener();
    virtual ~CSGTMCNotificationListener();
    int m_4[3];
};

class CSGTMCProxy
{
public:
    static CSGTMCProxy *create(const char *name) __asm__("FUN_08da48e8");
    void requestAttribute(int attribute, CSGTMCNotificationListener *listener) __asm__("FUN_08da495c");
};

class CTMCServiceList
{
public:
    CTMCServiceList();
    int m_0[10];
};

class CGMapTrafficArea
{
public:
    CGMapTrafficArea();
    int m_0;
};

class CTMCDevCtrl : public CHBObject,
                    public CGMapViewCtrl,
                    public CTMCConfigListener,
                    public CSGTMCNotificationListener
{
public:
    CTMCDevCtrl();
    virtual ~CTMCDevCtrl();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    CSGTMCProxy *m_proxy;
    CTMCServiceList m_services;
    CGMapTrafficArea m_area;
};

CTMCDevCtrl::CTMCDevCtrl() : CGMapViewCtrl(-5, 255), m_proxy(CSGTMCProxy::create("TMCDevCtrl"))
{
    m_proxy->requestAttribute(-1073741823, this);
}
