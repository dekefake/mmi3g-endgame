/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CHBDmsSqlActions=0x09487614 _ZN16CHBDmsSqlActionsD1Ev=0x083166a0 _ZN16CHBDmsSqlActionsD0Ev=0x083166b8 _ZdlPv=0x0807e414 _ZTV21CHBDmsSqlStateMachine=0x09487654 _ZN21CHBDmsSqlStateMachineD0Ev=0x08316728 */

#pragma interface

class CHBDmsSqlActions {
public:
    virtual ~CHBDmsSqlActions();
};

class CHBDmsSqlStateMachine {
public:
    virtual ~CHBDmsSqlStateMachine();
};

CHBDmsSqlActions::~CHBDmsSqlActions()
{
}

CHBDmsSqlStateMachine::~CHBDmsSqlStateMachine()
{
}
