/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSGTmcDataMessage=0x093e6564 _ZN21CSGTmcDataMessageDataD1Ev=0x080ec3ba _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN17CSGTmcDataMessageD1Ev=0x080ec450 _ZN17CSGTmcDataMessageD0Ev=0x080ec480 _ZdlPv=0x0807e414 _ZN17CSGTmcDataMessageD2Ev=0x080ec3fc _ZTV30CSGTmcDataMessageEventReceiver=0x093e6580 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN30CSGTmcDataMessageEventReceiverD1Ev=0x080ec514 _ZN30CSGTmcDataMessageEventReceiverD0Ev=0x080ec54c _ZN30CSGTmcDataMessageEventReceiverD2Ev=0x080ec4dc */

#pragma interface

class CSGTmcDataMessageEventReceiver;

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
    static void leave(const char *interface, CSGTmcDataMessageEventReceiver *receiver) __asm__("FUN_0807181c");
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[4];
};

class CSGTmcDataMessageData {
public:
    ~CSGTmcDataMessageData();

    int m_0;
};

class CSGTmcDataMessage : public CHBInternalEvent {
public:
    virtual ~CSGTmcDataMessage();

    CSGTmcDataMessageData m_20;
};

class CSGTmcDataMessageEventReceiver : public CHBEventReceiver {
public:
    virtual ~CSGTmcDataMessageEventReceiver();
};

extern const char textSGTmcWindowClient[] __asm__("s_093e65b0");

CSGTmcDataMessage::~CSGTmcDataMessage()
{
}

CSGTmcDataMessageEventReceiver::~CSGTmcDataMessageEventReceiver()
{
    CHBEventReceiver::leave(textSGTmcWindowClient, this);
}
