/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV24CHydraInterfaceEventBase=0x0980abc4 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZN28CHydraInterfaceEventBaseDataC1Ev=0x08c8a328 _ZN24CHydraInterfaceEventBaseC2Ev=0x08c8a33c _ZTV24CGHydraInterfaceListener=0x0980abe0 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN24CGHydraInterfaceListenerD2Ev=0x08c8a41c */

#pragma interface

class CGHydraInterfaceListener;

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
    static void leave(const char *interface, CGHydraInterfaceListener *receiver) __asm__("FUN_0807181c");
};

class CGHydraInterfaceListener : public CHBEventReceiver {
public:
    virtual ~CGHydraInterfaceListener();
};

class CHBInternalEvent {
public:
    CHBInternalEvent();
    virtual ~CHBInternalEvent();

    int m_4[4];
};

class CHydraInterfaceEventBaseData {
public:
    CHydraInterfaceEventBaseData();

    int m_0;
};

class CHydraInterfaceEventBase : public CHBInternalEvent {
public:
    CHydraInterfaceEventBase();
    virtual ~CHydraInterfaceEventBase();

    CHydraInterfaceEventBaseData m_20;
};

extern const char textGHydraInterface[] __asm__("s_0980ac10");

CHydraInterfaceEventBase::CHydraInterfaceEventBase()
{
}

CGHydraInterfaceListener::~CGHydraInterfaceListener()
{
    CHBEventReceiver::leave(textGHydraInterface, this);
}
