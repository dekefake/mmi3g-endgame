/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV16CTMCRingListener=0x0940986c _ZN16CTMCRingListenerD2Ev=0x081b4334 _ZTV17CSDTPRingListener=0x09409d00 _ZN17CSDTPRingListenerD2Ev=0x081b598c _ZTV20CNavMapEventReceiver=0x09410f6c _ZN20CNavMapEventReceiverD2Ev=0x081e4bac _ZTV22CGuidanceEventReceiver=0x09414484 _ZN22CGuidanceEventReceiverD2Ev=0x081ee73c _ZTV18CNavStatusReceiver=0x09416594 _ZN18CNavStatusReceiverD2Ev=0x081f3cc8 _ZTV21CWPNavigationReceiver=0x0941804c _ZN21CWPNavigationReceiverD2Ev=0x081f7cd0 _ZN13CGMapViewCtrlD2Ev=0x0804d544 _ZTV24CGMapPersistenceNotifier=0x093cb030 _ZN24CGMapPersistenceNotifierD2Ev=0x08da91fc _ZN24CHBSyncRoutingClientBaseD2Ev=0x08de6c10 _ZTV24CHBSyncRoutingTestClient=0x098526e8 _ZN24CHBSyncRoutingTestClientD1Ev=0x08dd4fa0 _ZTV22CHBMostMessageListener=0x09852798 _ZN22CHBMostMessageListenerD2Ev=0x08dd51e0 _ZTV25CHBNavSotRSPEventListener=0x0986c168 _ZN25CHBNavSotRSPEventListenerD2Ev=0x08e46ca0 _ZTV31CHBNavPropRGStrRSPEventListener=0x0986c38c _ZN31CHBNavPropRGStrRSPEventListenerD2Ev=0x08e47d40 _ZTV25CHBNavMMIRSPEventListener=0x0986c408 _ZN25CHBNavMMIRSPEventListenerD2Ev=0x08e48238 _ZTV26CHBNavLIQueueEventListener=0x0986c484 _ZN26CHBNavLIQueueEventListenerD2Ev=0x08e48730 _ZTV25CHBNavICBRSPEventListener=0x0986c500 _ZN25CHBNavICBRSPEventListenerD2Ev=0x08e48c28 _ZTV25CHBNavGRMRSPEventListener=0x0986c57c _ZN25CHBNavGRMRSPEventListenerD2Ev=0x08e49120 _ZTV27CHBNavGRMQueueEventListener=0x0986c5f8 _ZN27CHBNavGRMQueueEventListenerD2Ev=0x08e49618 _ZTV25CHBNavDTIRSPEventListener=0x0986c674 _ZN25CHBNavDTIRSPEventListenerD2Ev=0x08e49b10 _ZN8CFufNodeD2Ev=0x08e72088 _ZTV8CKeyNode=0x0986e8cc _ZN8CKeyNodeD2Ev=0x08e5b0a8 _ZN8CKeyNodeD1Ev=0x08e731d4 _ZN16CCdmTraceEndBaseD2Ev=0x082691c8 _ZTV14CSensorStorage=0x09a1a740 _ZN14CSensorStorageD1Ev=0x08eefdb8 */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CTMCRingListener : public CHBEventReceiver {
public:
    virtual ~CTMCRingListener();
};

class CSDTPRingListener : public CHBEventReceiver {
public:
    virtual ~CSDTPRingListener();
};

class CNavMapEventReceiver : public CHBEventReceiver {
public:
    virtual ~CNavMapEventReceiver();
};

class CGuidanceEventReceiver : public CHBEventReceiver {
public:
    virtual ~CGuidanceEventReceiver();
};

class CNavStatusReceiver : public CHBEventReceiver {
public:
    virtual ~CNavStatusReceiver();
};

class CWPNavigationReceiver : public CHBEventReceiver {
public:
    virtual ~CWPNavigationReceiver();
};

class CGMapViewCtrl {
public:
    virtual ~CGMapViewCtrl();
};

class CGMapPersistenceNotifier : public CGMapViewCtrl {
public:
    virtual ~CGMapPersistenceNotifier();
};

class CHBSyncRoutingClientBase {
public:
    virtual ~CHBSyncRoutingClientBase();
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

    int m_4[3];
};

class CHBSecondaryInterface {
public:
    virtual void notify();
};

class CHBSyncRoutingTestClient : public CHBSyncRoutingClientBase, public CHBSecondaryInterface {
public:
    virtual ~CHBSyncRoutingTestClient();
};

class CHBMostMessageListener : public CHBEventReceiver {
public:
    virtual ~CHBMostMessageListener();
};

class CHBNavSotRSPEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavSotRSPEventListener();
};

class CHBNavPropRGStrRSPEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavPropRGStrRSPEventListener();
};

class CHBNavMMIRSPEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavMMIRSPEventListener();
};

class CHBNavLIQueueEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavLIQueueEventListener();
};

class CHBNavICBRSPEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavICBRSPEventListener();
};

class CHBNavGRMRSPEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavGRMRSPEventListener();
};

class CHBNavGRMQueueEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavGRMQueueEventListener();
};

class CHBNavDTIRSPEventListener : public CHBEventReceiver {
public:
    virtual ~CHBNavDTIRSPEventListener();
};

class CFufNode {
public:
    virtual ~CFufNode();
    virtual void vf08();
    virtual void vf0c();

    int m_4[1];
};

class CKeyNode : public CFufNode, public CHBSecondaryInterface {
public:
    virtual ~CKeyNode();
};

class CCdmTraceEndBase {
public:
    virtual ~CCdmTraceEndBase();
};

class CSensorStorage : public CCdmTraceEndBase {
public:
    virtual ~CSensorStorage();
};

CTMCRingListener::~CTMCRingListener()
{
}

CSDTPRingListener::~CSDTPRingListener()
{
}

CNavMapEventReceiver::~CNavMapEventReceiver()
{
}

CGuidanceEventReceiver::~CGuidanceEventReceiver()
{
}

CNavStatusReceiver::~CNavStatusReceiver()
{
}

CWPNavigationReceiver::~CWPNavigationReceiver()
{
}

CGMapPersistenceNotifier::~CGMapPersistenceNotifier()
{
}

CHBSyncRoutingTestClient::~CHBSyncRoutingTestClient()
{
}

CHBMostMessageListener::~CHBMostMessageListener()
{
}

CHBNavSotRSPEventListener::~CHBNavSotRSPEventListener()
{
}

CHBNavPropRGStrRSPEventListener::~CHBNavPropRGStrRSPEventListener()
{
}

CHBNavMMIRSPEventListener::~CHBNavMMIRSPEventListener()
{
}

CHBNavLIQueueEventListener::~CHBNavLIQueueEventListener()
{
}

CHBNavICBRSPEventListener::~CHBNavICBRSPEventListener()
{
}

CHBNavGRMRSPEventListener::~CHBNavGRMRSPEventListener()
{
}

CHBNavGRMQueueEventListener::~CHBNavGRMQueueEventListener()
{
}

CHBNavDTIRSPEventListener::~CHBNavDTIRSPEventListener()
{
}

CKeyNode::~CKeyNode()
{
}

CSensorStorage::~CSensorStorage()
{
}
