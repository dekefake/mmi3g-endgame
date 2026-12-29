/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBServiceRequestEventBase=0x093d5004 _ZN14CHBRemoteEventD2Ev=0x080760a8 _ZN26CHBServiceRequestEventBaseD2Ev=0x08073880 _ZTV14CHBThreadAgent=0x093d5030 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN14CHBThreadAgentC2Ev=0x08073b84 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CHBRemoteEvent {
public:
    virtual ~CHBRemoteEvent();
};

class CHBServiceRequestEventBase : public CHBRemoteEvent {
public:
    virtual ~CHBServiceRequestEventBase();
};

class CHBThreadAgent : public CHBEventReceiver {
public:
    CHBThreadAgent();
    virtual ~CHBThreadAgent();
};

CHBServiceRequestEventBase::~CHBServiceRequestEventBase()
{
}

CHBThreadAgent::CHBThreadAgent()
{
}
