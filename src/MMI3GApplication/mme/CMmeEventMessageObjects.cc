/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CMmeEventMessage=0x094f87b4 _ZN20CMmeEventMessageBaseC2Ev=0x083d43c4 _ZN16CMmeEventMessageC1ERK9CMmeEvent=0x083d43fc */

#pragma interface

class CMmeEvent;

class CMmeEventMessageBase {
public:
    CMmeEventMessageBase();
    virtual ~CMmeEventMessageBase();
};

class CMmeEventMessage : public CMmeEventMessageBase {
public:
    CMmeEventMessage(const CMmeEvent &mmeEvent);
    virtual ~CMmeEventMessage();
};

CMmeEventMessage::CMmeEventMessage(const CMmeEvent &mmeEvent)
{
}
