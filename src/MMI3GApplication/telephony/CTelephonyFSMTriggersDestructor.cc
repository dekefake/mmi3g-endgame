/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CHBEventListenerD2Ev=0x080757a0 _ZTV21CTelephonyFSMTriggers=0x099e725c _ZN21CTelephonyFSMTriggersD1Ev=0x09221e4c */
#pragma interface

class CHBEventListener {
public:
    virtual ~CHBEventListener();
};

class CTelephonyFSMTriggers : public CHBEventListener {
public:
    virtual ~CTelephonyFSMTriggers();
};

CTelephonyFSMTriggers::~CTelephonyFSMTriggers()
{
}
