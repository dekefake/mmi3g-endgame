/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMmeEventReceiver=0x094f87ec _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN17CMmeEventReceiverC2Ev=0x083d3c94 _ZTV20CMmeEventMessageBase=0x094f87d0 _ZN9CMmeEventD1Ev=0x083e33e8 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN20CMmeEventMessageBaseD2Ev=0x083d4394 */

#pragma interface

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[5];
};

class CMmeEvent {
public:
    ~CMmeEvent();

    int m_0;
};

class CMmeEventMessageBase : public CHBInternalEvent {
public:
    virtual ~CMmeEventMessageBase();

    CMmeEvent m_24;
};

class CMmeEventReceiver : public CHBEventReceiver {
public:
    CMmeEventReceiver();
    virtual ~CMmeEventReceiver();
};

CMmeEventReceiver::CMmeEventReceiver()
{
}

CMmeEventMessageBase::~CMmeEventMessageBase()
{
}
