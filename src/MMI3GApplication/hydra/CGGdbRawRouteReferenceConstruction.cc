/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV16CHydraServerStub=0x0980a9e0 _ZN20CHydraServerStubDataD1Ev=0x08c87b54 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN16CHydraServerStubD2Ev=0x08c87c68 _ZN19CTrailContainerListC1Ev=0x08c89990 _ZTV21CGHydraInterfaceEvent=0x0980abf4 _ZN24CHydraInterfaceEventBaseC2Ev=0x08c8a33c _ZN21CGHydraInterfaceEventC1Ev=0x08c8a38c _ZTV24CGHydraInterfaceListener=0x0980abe0 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN24CGHydraInterfaceListenerC2Ev=0x08c8a400 _ZN17CGSurfaceTileListC1Ev=0x08c8b564 _ZN20CGdbConvRoutePointerC1Ev=0x08c901b4 _ZN22CGGdbRawRouteReferenceC1Ev=0x08c90248 _ZN20CISLitTilesReferenceC1Ev=0x08cdd3f4 */

#pragma interface

class CGGdbRawRouteReference {
public:
    CGGdbRawRouteReference();

    int m_0;
};

class CHydraInterfaceEventBase {
public:
    CHydraInterfaceEventBase();
    virtual ~CHydraInterfaceEventBase();
};

class CGHydraInterfaceEvent : public CHydraInterfaceEventBase {
public:
    CGHydraInterfaceEvent();
    virtual ~CGHydraInterfaceEvent();
};

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CGHydraInterfaceListener : public CHBEventReceiver {
public:
    CGHydraInterfaceListener();
    virtual ~CGHydraInterfaceListener();
};

class CGSurfaceTileList {
public:
    CGSurfaceTileList();

    int m_0;
    int m_4;
    int m_8;
};

class CGdbConvRoutePointer {
public:
    CGdbConvRoutePointer();

    int m_0;
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
};

class CHydraServerStubData {
public:
    ~CHydraServerStubData();

    int m_0;
};

class CHydraServerStub : public CHBStubBase {
public:
    virtual ~CHydraServerStub();

    CHydraServerStubData m_108;
};

class CISLitTilesReference {
public:
    CISLitTilesReference();

    int m_0;
};

class CTrailContainerList {
public:
    CTrailContainerList();

    int m_0;
    int m_4;
    int m_8;
};

CHydraServerStub::~CHydraServerStub()
{
}

CTrailContainerList::CTrailContainerList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGHydraInterfaceEvent::CGHydraInterfaceEvent()
{
}

CGHydraInterfaceListener::CGHydraInterfaceListener()
{
}

CGSurfaceTileList::CGSurfaceTileList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGdbConvRoutePointer::CGdbConvRoutePointer()
{
    m_0 = 0;
}

CGGdbRawRouteReference::CGGdbRawRouteReference()
{
    m_0 = 0;
}

CISLitTilesReference::CISLitTilesReference()
{
    m_0 = 0;
}
