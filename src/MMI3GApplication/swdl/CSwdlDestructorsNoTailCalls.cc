/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBIpcBaseD2Ev=0x08fa55b0 _ZN13CCOMProxyBaseD2Ev=0x086bcc64 _ZN13CHBIpcMessageD1Ev=0x08fa67a0 _ZN14CGProgressCtrlD2Ev=0x086dde90 _ZN14CSwdlDeviceJobD1Ev=0x086dbc34 _ZN15CCOMProxyMemberD1Ev=0x086bce0c _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN16CGrammarFileBaseD2Ev=0x0809b45c _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16IASWDLDeviceInfoD2Ev=0x086c4e54 _ZN17CHBIpcEventClientD2Ev=0x08fa5498 _ZN19CCOMReceiverStarterD1Ev=0x086bdab8 _ZN22CSPSwdlDevCtrlListenerD2Ev=0x086c3d44 _ZN28CASWDLDeviceInfoPreConditionD1Ev=0x0865403c _ZN29CASWDLDeviceInfoPostConditionD1Ev=0x086547dc _ZN30CEngineeringAccessPresCtrlBaseD2Ev=0x08953a78 _ZN30CEngineeringAccessPresCtrlSWDLD1Ev=0x08920338 _ZN8CCOMDataD1Ev=0x086d8734 _ZN9CCOMProxyD1Ev=0x086bce8c _ZN9CHBStringD1Ev=0x08077774 _ZTV10CHBIpcBase=0x0994cb60 _ZTV14CSwdlDeviceJob=0x095cc5e4 _ZTV19CCOMReceiverStarter=0x095c6580 _ZTV28CASWDLDeviceInfoPreCondition=0x095b24b4 _ZTV29CASWDLDeviceInfoPostCondition=0x095b2528 _ZTV30CEngineeringAccessPresCtrlSWDL=0x096ce62c _ZTV8CCOMData=0x095cbf68 _ZTV9CCOMProxy=0x095c63fc _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 .LC0=0x096ce67c */
#include "CHBString.h"

#pragma interface

class CASWDLDeviceInfoPostCondition;
class CASWDLDeviceInfoPostConditionItem;
class CASWDLDeviceInfoPostConditionItem2;
class CASWDLDeviceInfoPreCondition;
class CASWDLDeviceInfoPreConditionItem;
class CCOMData;
class CCOMProxy;
class CCOMProxyBase;
class CCOMProxyItem;
class CCOMProxyMember;
class CCOMReceiverStarter;
class CEngineeringAccessPresCtrlBase;
class CEngineeringAccessPresCtrlSWDL;
class CGProgressCtrl;
class CGSwdlIpcWorkerNotificationEvent;
class CGrammarFileBase;
class CHBIpcBase;
class CHBIpcEventClient;
class CHBIpcMessage;
class CHBSqlStringList;
class CHBWorkerThread;
class CSPSwdlDevCtrlListener;
class CSPSwdlDevCtrlProxy;
class CSwdlDeviceJob;
class CSwdlDeviceJobItem;
class IASWDLDeviceInfo;

class IASWDLDeviceInfo {
public:
    virtual ~IASWDLDeviceInfo();
};

class CASWDLDeviceInfoPreCondition : public IASWDLDeviceInfo {
public:
    virtual ~CASWDLDeviceInfoPreCondition();

    int m_4;
    CASWDLDeviceInfoPreConditionItem *m_8;
};

class CASWDLDeviceInfoPreConditionItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CASWDLDeviceInfoPostCondition : public IASWDLDeviceInfo {
public:
    virtual ~CASWDLDeviceInfoPostCondition();

    int m_4;
    CASWDLDeviceInfoPostConditionItem *m_8;
    CASWDLDeviceInfoPostConditionItem2 *m_12;
};

class CASWDLDeviceInfoPostConditionItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CASWDLDeviceInfoPostConditionItem2 {
public:
    virtual void vf00();
    virtual void vf04();
};

class CCOMProxyBase {
public:
    virtual ~CCOMProxyBase();
};

class CCOMProxyMember {
public:
    ~CCOMProxyMember();
};

class CCOMProxy : public CCOMProxyBase {
public:
    virtual ~CCOMProxy();

    int m_4[3];
    CCOMProxyMember m_16;
    int m_20[6];
    CCOMProxyItem *m_44;
    unsigned short m_48;
};

class CCOMProxyItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CHBWorkerThread {
public:
    virtual ~CHBWorkerThread();
};

class CCOMReceiverStarter : public CHBWorkerThread {
public:
    virtual ~CCOMReceiverStarter();

    int m_4[12];
    void *m_52;
};

class CGrammarFileBase {
public:
    virtual ~CGrammarFileBase();
};

class CCOMData : public CGrammarFileBase {
public:
    virtual ~CCOMData();

    void *m_4;
};

class CGProgressCtrl {
public:
    virtual ~CGProgressCtrl();
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();
};

class CSwdlDeviceJob : public CGProgressCtrl {
public:
    virtual ~CSwdlDeviceJob();

    int m_4[10];
    CSwdlDeviceJobItem *m_44;
    int m_48[2];
    CHBSqlStringList m_56;
    int m_60[3];
    CHBString m_72;
    int m_76;
    CHBString m_80;
};

class CSwdlDeviceJobItem {
public:
    virtual void vf00();
    virtual void vf04();
};

class CEngineeringAccessPresCtrlBase {
public:
    virtual ~CEngineeringAccessPresCtrlBase();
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

    int m_4[24];
};

class CSPSwdlDevCtrlListener {
public:
    virtual ~CSPSwdlDevCtrlListener();
};

class CEngineeringAccessPresCtrlSWDL : public CEngineeringAccessPresCtrlBase, public CSPSwdlDevCtrlListener {
public:
    virtual ~CEngineeringAccessPresCtrlSWDL();
    void doCEngineeringAccessPresCtrlSWDL() __asm__("FUN_089202a8");
};

class CSPSwdlDevCtrlProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_086c2cb4");
};

class CHBIpcEventClient {
public:
    virtual ~CHBIpcEventClient();
};

class CHBIpcMessage {
public:
    ~CHBIpcMessage();
};

class CHBIpcBase : public CHBIpcEventClient {
public:
    virtual ~CHBIpcBase();
    void unregister() __asm__("FUN_08fa5190");

    int m_4[4];
    CHBIpcMessage m_20;
    int m_24[68];
    char *m_296;
    CHBString m_300;
    CHBString m_304;
};

class CGSwdlIpcWorkerNotificationEvent {
public:
    static void removeReceiver(CHBIpcBase *receiver) __asm__("FUN_08f9ea98");
};

void freeArray(void *) __asm__("FUN_0807e79c");
int hbCancelThread(int) __asm__("FUN_080836a4");

CASWDLDeviceInfoPreCondition::~CASWDLDeviceInfoPreCondition()
{
    if (m_8) {
        m_8->vf04();
        m_8 = 0;
    }
}

CASWDLDeviceInfoPostCondition::~CASWDLDeviceInfoPostCondition()
{
    if (m_8) {
        m_8->vf04();
        m_8 = 0;
    }
    if (m_12) {
        m_12->vf04();
        m_12 = 0;
    }
}

CCOMProxy::~CCOMProxy()
{
    if (m_48 != 32767)
        hbCancelThread(m_48);
    if (m_44) {
        m_44->vf04();
        m_44 = 0;
    }
}

CCOMReceiverStarter::~CCOMReceiverStarter()
{
    if (m_52) {
        freeArray(m_52);
        m_52 = 0;
    }
}

CCOMData::~CCOMData()
{
    if (m_4) {
        freeArray(m_4);
        m_4 = 0;
    }
}

CSwdlDeviceJob::~CSwdlDeviceJob()
{
    if (m_44) {
        m_44->vf04();
        m_44 = 0;
    }
}

CEngineeringAccessPresCtrlSWDL::~CEngineeringAccessPresCtrlSWDL()
{
    doCEngineeringAccessPresCtrlSWDL();
    CSPSwdlDevCtrlProxy::releaseProxy("SoftwareDownloadPresCtrl");
}

CHBIpcBase::~CHBIpcBase()
{
    CGSwdlIpcWorkerNotificationEvent::removeReceiver(this);
    delete[] m_296;
    unregister();
}
