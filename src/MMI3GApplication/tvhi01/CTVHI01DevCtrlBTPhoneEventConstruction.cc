/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CTVHI01DevCtrlBTPhoneEvent=0x0950f310 _ZN18CPBTPhoneEventBaseD2Ev=0x0840a528 _ZN26CTVHI01DevCtrlBTPhoneEventD1Ev=0x08424b08 _ZN26CTVHI01DevCtrlBTPhoneEventD0Ev=0x08424b28 _ZdlPv=0x0807e414 */

#pragma interface

class CPBTPhoneEventBase {
public:
    virtual ~CPBTPhoneEventBase();
};

class CTVHI01DevCtrlBTPhoneEvent : public CPBTPhoneEventBase {
public:
    virtual ~CTVHI01DevCtrlBTPhoneEvent();
};

CTVHI01DevCtrlBTPhoneEvent::~CTVHI01DevCtrlBTPhoneEvent()
{
}
