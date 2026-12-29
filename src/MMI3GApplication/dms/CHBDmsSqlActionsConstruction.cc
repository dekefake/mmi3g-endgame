/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDmsMultiStatementC2Ei=0x083151b0 _ZN13CHBStringListC1Ei=0x0806c468 _ZN24CHBDmsMultiStatementDataC1Ev=0x08315220 _ZN26CDmsMultiStatementInfoBaseD2Ev=0x083158a4 _ZN24CHBDmsMultiStatementInfoD1Ev=0x083158cc _ZN13CDmsStatementC2Ei=0x08309a28 _ZN14CNavStringListC1Ev=0x080642b0 _ZN19CHBDmsStatementDataC1Ev=0x08315b64 _ZN21CDmsStatementInfoBaseD2Ev=0x083161f8 _ZN19CHBDmsStatementInfoD1Ev=0x08316220 _ZTV16CHBDmsSqlActions=0x09487614 _ZN16CHBDmsSqlActionsC2Ev=0x08316670 _ZN16CHBDmsSqlActionsD2Ev=0x08316688 _ZTV21CHBDmsSqlStateMachine=0x09487654 _ZN21CHBDmsSqlStateMachineD1Ev=0x08316710 */

#pragma interface

class CDmsMultiStatement {
public:
    CDmsMultiStatement(int value);

    int m_0[9];
};

class CDmsMultiStatementInfoBase {
public:
    ~CDmsMultiStatementInfoBase();

    int m_0;
};

class CDmsStatement {
public:
    CDmsStatement(int value);

    int m_0[16];
};

class CDmsStatementInfoBase {
public:
    ~CDmsStatementInfoBase();

    int m_0;
};

class CHBStringList {
public:
    CHBStringList(int value);

    int m_0;
};

class CHBDmsMultiStatementData : public CDmsMultiStatement {
public:
    CHBDmsMultiStatementData();

    CHBStringList m_36;
    int m_40[3];
    int m_52;
    int m_56;
    int m_60;
};

class CHBDmsMultiStatementInfo : public CDmsMultiStatementInfoBase {
public:
    ~CHBDmsMultiStatementInfo();
};

class CHBDmsSqlActions {
public:
    CHBDmsSqlActions();
    virtual ~CHBDmsSqlActions();
};

class CHBDmsSqlStateMachine {
public:
    virtual ~CHBDmsSqlStateMachine();
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CHBDmsStatementData : public CDmsStatement {
public:
    CHBDmsStatementData();

    CNavStringList m_64;
    int m_68[3];
    int m_80;
    int m_84;
    int m_88;
    int m_flags;
};

class CHBDmsStatementInfo : public CDmsStatementInfoBase {
public:
    ~CHBDmsStatementInfo();
};

CHBDmsMultiStatementData::CHBDmsMultiStatementData()
    : CDmsMultiStatement(10), m_36(10)
{
    m_52 = 0;
    m_56 = -1;
    m_60 = -1;
}

CHBDmsMultiStatementInfo::~CHBDmsMultiStatementInfo()
{
}

CHBDmsStatementData::CHBDmsStatementData()
    : CDmsStatement(10)
{
    m_80 = 0;
    m_84 = -1;
    m_88 = -1;
    m_flags = 0;
}

CHBDmsStatementInfo::~CHBDmsStatementInfo()
{
}

CHBDmsSqlActions::CHBDmsSqlActions()
{
}

CHBDmsSqlActions::~CHBDmsSqlActions()
{
}

CHBDmsSqlStateMachine::~CHBDmsSqlStateMachine()
{
}
