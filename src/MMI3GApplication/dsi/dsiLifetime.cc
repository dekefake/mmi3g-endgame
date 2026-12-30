/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CDSIShellSAD1Ev=0x08705250 _ZN18CSPHIconrendererSAD1Ev=0x090528d8 _ZN23CDSIShellRequestHandlerD2Ev=0x08704a38 _ZN28CDSIShellNotificationHandlerD2Ev=0x08705fa8 _ZN34CSPHIconrendererSAMsgEventListenerD2Ev=0x09052170 _ZN36CSPHIconrendererNotificationListenerD2Ev=0x0905f4b0 _ZN9CDSIProxyD2Ev=0x086fdc78 _ZdlPv=0x0807e414 _ZTV11CDSIShellSA=0x095d6ad0 _ZTV18CSPHIconrendererSA=0x09985d20 */
#pragma interface

class DsiObject4;
class DsiObject5;
class CDSIProxy;
class CDSIShellNotificationHandler;
class CDSIShellRequestHandler;
class CDSIShellSA;
class CSPHIconrendererNotificationListener;
class CSPHIconrendererSAMsgEventListener;
class CSPHIconrendererSA;

class DsiObject4 {
public:
    virtual ~DsiObject4();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
};

class DsiObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();

    int m_pad4[35];
};

class CDSIProxy : public DsiObject4, public DsiObject5 {
public:
    ~CDSIProxy();
};

class CDSIShellNotificationHandler {
public:
    virtual ~CDSIShellNotificationHandler();
    virtual void vf08();

    int m_pad4[3];
};

class CDSIShellRequestHandler {
public:
    virtual void vf00();
    ~CDSIShellRequestHandler();
};

class CDSIShellSA : public CDSIProxy, public CDSIShellNotificationHandler, public CDSIShellRequestHandler {
public:
    virtual ~CDSIShellSA();
};

class CSPHIconrendererNotificationListener {
public:
    virtual ~CSPHIconrendererNotificationListener();
    virtual void vf08();

    int m_pad4[3];
};

class CSPHIconrendererSAMsgEventListener {
public:
    virtual void vf00();
    ~CSPHIconrendererSAMsgEventListener();
};

class CSPHIconrendererSA : public CDSIProxy, public CSPHIconrendererNotificationListener, public CSPHIconrendererSAMsgEventListener {
public:
    virtual ~CSPHIconrendererSA();
};

CDSIShellSA::~CDSIShellSA()
{
}

CSPHIconrendererSA::~CSPHIconrendererSA()
{
}
