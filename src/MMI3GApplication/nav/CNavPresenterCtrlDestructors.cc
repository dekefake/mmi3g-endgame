/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CNavPresenterImportExportCtrl=0x0956da60 _ZTV26CNavPresenterRouteInfoCtrl=0x0957338c _ZN15CNavAppListenerD2Ev=0x08178e4c _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN23CNavRouteMemoryListenerD2Ev=0x08dcd298 _ZN29CNavPresenterImportExportCtrlD1Ev=0x08587fb8 _ZN26CNavPresenterRouteInfoCtrlD1Ev=0x08591658 _ZdlPv=0x0807e414 */
#pragma interface

class CNavPresenterItem
{
public:
    virtual ~CNavPresenterItem();
};

class CNavAppListener
{
public:
    virtual ~CNavAppListener();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    int m_4[3];
};

class CSGNavAppEventListener
{
public:
    virtual ~CSGNavAppEventListener();
    virtual void vf08();
    virtual void vf0c();
    int m_4[3];
};

class CNavRouteMemoryListener
{
public:
    virtual ~CNavRouteMemoryListener();
};

class CNavPresenterImportExportCtrl : public CNavAppListener, public CNavRouteMemoryListener
{
public:
    virtual ~CNavPresenterImportExportCtrl();
    int m_20[7];
    CNavPresenterItem *m_48;
    CNavPresenterItem *m_52;
};

class CNavPresenterRouteInfoCtrl : public CSGNavAppEventListener, public CNavRouteMemoryListener
{
public:
    virtual ~CNavPresenterRouteInfoCtrl();
    int m_20[5];
    CNavPresenterItem *m_40;
    CNavPresenterItem *m_44;
};

CNavPresenterImportExportCtrl::~CNavPresenterImportExportCtrl()
{
    if (m_48)
        delete m_48;
    if (m_52)
        delete m_52;
}

CNavPresenterRouteInfoCtrl::~CNavPresenterRouteInfoCtrl()
{
    if (m_40)
        delete m_40;
    if (m_44)
        delete m_44;
}
