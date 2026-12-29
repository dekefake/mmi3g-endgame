/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZTV23CPOnOffFSMEventListener=0x096b1030 _ZN23CPOnOffFSMEventListenerD2Ev=0x088ebe2c */

#pragma interface

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CPOnOffFSMEventListener : public CHBEventReceiver {
public:
    virtual ~CPOnOffFSMEventListener();
};

CPOnOffFSMEventListener::~CPOnOffFSMEventListener()
{
}
