/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CDMSStatementList=0x096247a4 _ZN21CDMSStatementListDataD1Ev=0x085cb3c4 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN14CDMSScriptListD2Ev=0x08f5b1a8 _ZN17CDMSStatementListD1Ev=0x087cb19c _ZN17CDMSStatementListD0Ev=0x087cb158 _ZdlPv=0x0807e414 _ZTV14CDMSStatements=0x096247f0 _ZN18CDMSStatementsDataD1Ev=0x087cb3d8 _ZN15CDmsViewObject3D2Ev=0x08f5b36c _ZN14CDMSStatementsD1Ev=0x087cb428 _ZN14CDMSStatementsD0Ev=0x087cb3f0 */

#pragma interface

class CDMSScriptList {
public:
    virtual ~CDMSScriptList();
};

class CDMSStatementListData {
public:
    ~CDMSStatementListData();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CDMSStatementList : public CDMSScriptList {
public:
    virtual ~CDMSStatementList();

    CHBSqlStringList m_4;
    int m_8[3];
    CDMSStatementListData m_20;
};

class CDmsViewObject3 {
public:
    virtual ~CDmsViewObject3();
};

class CDMSStatementsData {
public:
    ~CDMSStatementsData();

    int m_0;
};

class CDMSStatements : public CDmsViewObject3 {
public:
    virtual ~CDMSStatements();

    CDMSStatementsData m_4;
};

CDMSStatementList::~CDMSStatementList()
{
}

CDMSStatements::~CDMSStatements()
{
}
