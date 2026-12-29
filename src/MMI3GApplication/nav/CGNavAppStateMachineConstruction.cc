/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGNavAppStateMachine=0x093fd458 _ZN20CGNavAppStateMachineC2EP12CGNavAppImpl=0x08150b8c _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 */

#pragma interface

class CGNavAppImpl;

class CGNavAppStateMachine {
public:
    CGNavAppStateMachine(CGNavAppImpl *navAppImpl);
    virtual ~CGNavAppStateMachine();

private:
    CGNavAppImpl *m_4;
};

CGNavAppStateMachine::CGNavAppStateMachine(CGNavAppImpl *navAppImpl)
{
    m_4 = navAppImpl;
}

CGNavAppStateMachine::~CGNavAppStateMachine()
{
}
