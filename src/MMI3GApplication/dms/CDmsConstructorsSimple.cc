/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CHBDmsSqlStateMachineC1Ei=0x083166d4 _ZTV21CHBDmsSqlStateMachine=0x09487654 */
#pragma interface

class CHBDmsSqlStateMachine;

class CHBDmsSqlStateMachine {
public:
    CHBDmsSqlStateMachine(int context);
    virtual ~CHBDmsSqlStateMachine();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

CHBDmsSqlStateMachine::CHBDmsSqlStateMachine(int context)
{
    m_4 = context;
    m_56 = 11;
    m_60 = 0;
    m_8 = 1;
    m_12 = 11;
    m_16 = 11;
    m_20 = 11;
    m_24 = 11;
    m_28 = 11;
    m_32 = 11;
    m_36 = 11;
    m_40 = 11;
    m_44 = 11;
    m_48 = 11;
    m_52 = 11;
}
