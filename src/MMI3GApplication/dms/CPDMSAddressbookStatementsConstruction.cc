/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CPDMSAddressbookStatements=0x0958ab64 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN29CDMSAddressbookStatementsDataD1Ev=0x085cb3c4 _ZN14CDMSScriptListD2Ev=0x08f5b1a8 _ZN26CPDMSAddressbookStatementsD1Ev=0x085cb460 _ZN26CPDMSAddressbookStatementsD0Ev=0x085cb41c _ZdlPv=0x0807e414 */

#pragma interface

class CDMSAddressbookStatementsData {
public:
    ~CDMSAddressbookStatementsData();

    int m_0;
};

class CDMSScriptList {
public:
    virtual ~CDMSScriptList();
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CPDMSAddressbookStatements : public CDMSScriptList {
public:
    virtual ~CPDMSAddressbookStatements();

private:
    CDMSAddressbookStatementsData m_4;
    int m_8[4];
    CHBSqlStringList m_24;
};

CPDMSAddressbookStatements::~CPDMSAddressbookStatements()
{
}
