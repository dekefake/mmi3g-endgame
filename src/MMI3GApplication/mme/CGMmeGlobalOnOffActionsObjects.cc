/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CGMmeGlobalOnOffActions=0x094f8e70 _ZN23CGMmeGlobalOnOffActionsD1Ev=0x083d478c _ZN23CGMmeGlobalOnOffActionsD0Ev=0x083d47a8 _ZdlPv=0x0807e414 _ZTV19CGMmeGlobalOnOffFSM=0x094f8eb4 _ZN32CGMmeGlobalOnOffFSMEventListenerD2Ev=0x083d4b5c _ZN19CGMmeGlobalOnOffFSMD0Ev=0x083d4b7c */

#pragma interface

class CGMmeGlobalOnOffActions {
public:
    virtual ~CGMmeGlobalOnOffActions();

    int m_4;
};

class CGMmeGlobalOnOffFSMEventListener {
public:
    virtual ~CGMmeGlobalOnOffFSMEventListener();
};

class CGMmeGlobalOnOffFSM : public CGMmeGlobalOnOffFSMEventListener {
public:
    virtual ~CGMmeGlobalOnOffFSM();
};

class CGMmeGlobalOnOffFSMEvent {
public:
    static void removeReceiver(CGMmeGlobalOnOffFSM *receiver) __asm__("FUN_083d4818");
};

CGMmeGlobalOnOffActions::~CGMmeGlobalOnOffActions()
{
    m_4 = 0;
}

CGMmeGlobalOnOffFSM::~CGMmeGlobalOnOffFSM()
{
    CGMmeGlobalOnOffFSMEvent::removeReceiver(this);
}
