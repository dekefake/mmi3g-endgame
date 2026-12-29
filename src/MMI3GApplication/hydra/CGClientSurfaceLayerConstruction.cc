/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CGClientSurfaceLayer=0x09809f58 _ZN7CGLayerD2Ev=0x08c8722c _ZN20CGClientSurfaceLayerD1Ev=0x08c86b9c _ZTV16CHydraServerStub=0x0980a9e0 _ZN20CHydraServerStubDataD1Ev=0x08c87b54 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CHydraServerStubD1Ev=0x08c87c40 _ZN16CHydraServerStubD0Ev=0x08c87c10 _ZdlPv=0x0807e414 _ZTV21CGHydraInterfaceProxy=0x0980aaa0 _ZN24CHydraInterfaceProxyDataD1Ev=0x08c88144 _ZN12CHydraStatusD1Ev=0x080af978 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN18CHydraAccessorListD1Ev=0x08c87cec _ZN19CTrailContainerListD1Ev=0x08c87d0c _ZN9CHBStringD1Ev=0x08077774 _ZN9CHBClientD2Ev=0x080935d0 _ZN21CGHydraInterfaceProxyD1Ev=0x08c89a44 _ZN21CGHydraInterfaceProxyD0Ev=0x08c8999c _ZTV24CHydraInterfaceEventBase=0x0980abc4 _ZN28CHydraInterfaceEventBaseDataD1Ev=0x08c8a336 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN24CHydraInterfaceEventBaseD1Ev=0x08c8a3a8 _ZN24CHydraInterfaceEventBaseD0Ev=0x08c8a3d0 _ZN24CHydraInterfaceEventBaseD2Ev=0x08c8a364 _ZTV24CGHydraInterfaceListener=0x0980abe0 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN24CGHydraInterfaceListenerD1Ev=0x08c8a44c _ZN24CGHydraInterfaceListenerD0Ev=0x08c8a47c _ZTV14CGHydraMessage=0x0980ac44 _ZN17CHydraMessageDataD1Ev=0x08c8a5f0 _ZN23CHBServiceResponseEventD2Ev=0x0806e894 _ZN14CGHydraMessageD1Ev=0x08c8a6a0 _ZN14CGHydraMessageD0Ev=0x08c8a670 _ZTV21CGHydraRequestMessage=0x0980acb4 _ZN24CHydraRequestMessageDataD1Ev=0x08c8b598 _ZN22CHBServiceRequestEventD2Ev=0x0806fc44 _ZN21CGHydraRequestMessageD1Ev=0x08c8b610 _ZN21CGHydraRequestMessageD0Ev=0x08c8b5e0 _ZTV24CGLitPoiGetContainerTask=0x09812d10 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN6CGTaskD2Ev=0x080b3c60 _ZN24CGLitPoiGetContainerTaskD1Ev=0x08c9f020 _ZN24CGLitPoiGetContainerTaskD0Ev=0x08c9efc8 _ZTV18CHeapSingleFileJob=0x09826e28 _ZN8CHeapJobD2Ev=0x08ca7718 _ZN18CHeapSingleFileJobD1Ev=0x08cc47c8 _ZN18CHeapSingleFileJobD0Ev=0x08cc47e4 */
#include "CHBString.h"

#pragma interface

class CGHydraInterfaceListener;

class CGLayer {
public:
    virtual ~CGLayer();
};

class CGClientSurfaceLayer : public CGLayer {
public:
    virtual ~CGClientSurfaceLayer();
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
    static void leave(const char *interface, CGHydraInterfaceListener *receiver) __asm__("FUN_0807181c");
};

class CGHydraInterfaceListener : public CHBEventReceiver {
public:
    virtual ~CGHydraInterfaceListener();
};

class CHBClient {
public:
    virtual ~CHBClient();
    void disconnect() __asm__("FUN_080933dc");

    int m_4[24];
};

class CHydraInterfaceProxyData {
public:
    ~CHydraInterfaceProxyData();

    int m_0;
};

class CHydraStatus {
public:
    ~CHydraStatus();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CHydraAccessorList {
public:
    ~CHydraAccessorList();

    int m_0;
};

class CTrailContainerList {
public:
    ~CTrailContainerList();

    int m_0;
};

class CHydraServerStubData {
public:
    ~CHydraServerStubData();

    int m_0;
};

class CGHydraInterfaceProxy : public CHBClient {
public:
    virtual ~CGHydraInterfaceProxy();

    CHydraServerStubData m_100;
    int m_104[138];
    CHBString m_656;
    int m_660;
    CTrailContainerList m_664;
    int m_668[16];
    CHydraAccessorList m_732;
    int m_736[8];
    CTmcIdList m_768;
    int m_772[3];
    CHydraStatus m_784;
    int m_788[4];
    CHydraInterfaceProxyData m_804;
};

class CHBServiceResponseEvent {
public:
    virtual ~CHBServiceResponseEvent();

    int m_4[13];
};

class CHydraMessageData {
public:
    ~CHydraMessageData();

    int m_0;
};

class CGHydraMessage : public CHBServiceResponseEvent {
public:
    virtual ~CGHydraMessage();

    CHydraMessageData m_56;
};

class CHBServiceRequestEvent {
public:
    virtual ~CHBServiceRequestEvent();

    int m_4[13];
};

class CHydraRequestMessageData {
public:
    ~CHydraRequestMessageData();

    int m_0;
};

class CGHydraRequestMessage : public CHBServiceRequestEvent {
public:
    virtual ~CGHydraRequestMessage();

    CHydraRequestMessageData m_56;
};

class CGTask {
public:
    virtual ~CGTask();
};

class CHeapReference {
public:
    ~CHeapReference();

    int m_0;
};

class CGLitPoiGetContainerTask : public CGTask {
public:
    virtual ~CGLitPoiGetContainerTask();

    int m_4;
    int m_8[205];
    CHeapReference m_828;
    CHeapReference m_832;
    int m_836[8];
    CHydraAccessorList m_868;
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[4];
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CHeapJob {
public:
    virtual ~CHeapJob();
};

class CHeapSingleFileJob : public CHeapJob {
public:
    virtual ~CHeapSingleFileJob();
};

class CHydraInterfaceEventBaseData {
public:
    ~CHydraInterfaceEventBaseData();

    int m_0;
};

class CHydraInterfaceEventBase : public CHBInternalEvent {
public:
    virtual ~CHydraInterfaceEventBase();

    CHydraInterfaceEventBaseData m_20;
};

class CHydraServerStub : public CHBStubBase {
public:
    virtual ~CHydraServerStub();

    CHydraServerStubData m_108;
};

extern const char textGHydraInterface[] __asm__("s_0980ac10");

CGClientSurfaceLayer::~CGClientSurfaceLayer()
{
}

CHydraServerStub::~CHydraServerStub()
{
}

CGHydraInterfaceProxy::~CGHydraInterfaceProxy()
{
    disconnect();
}

CHydraInterfaceEventBase::~CHydraInterfaceEventBase()
{
}

CGHydraInterfaceListener::~CGHydraInterfaceListener()
{
    CHBEventReceiver::leave(textGHydraInterface, this);
}

CGHydraMessage::~CGHydraMessage()
{
}

CGHydraRequestMessage::~CGHydraRequestMessage()
{
}

CGLitPoiGetContainerTask::~CGLitPoiGetContainerTask()
{
    m_4 = 0;
}

CHeapSingleFileJob::~CHeapSingleFileJob()
{
}
