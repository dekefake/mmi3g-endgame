/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMmeGlobalOnOffFSM=0x094f8eb4 _ZN32CGMmeGlobalOnOffFSMEventListenerD2Ev=0x083d4b5c _ZN19CGMmeGlobalOnOffFSMD1Ev=0x083d4bb4 */

#pragma interface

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

CGMmeGlobalOnOffFSM::~CGMmeGlobalOnOffFSM()
{
    CGMmeGlobalOnOffFSMEvent::removeReceiver(this);
}
