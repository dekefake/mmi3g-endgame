/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CPDMSExportStatements=0x0958a8b4 _ZN24CDMSExportStatementsDataD1Ev=0x085c9ff8 _ZN31CDMSAddressbookStatementsObjectD1Ev=0x085cbab0 _ZN14CDmsViewObjectD2Ev=0x08f5b258 _ZN21CPDMSExportStatementsD1Ev=0x085ca054 _ZN21CPDMSExportStatementsD0Ev=0x085ca010 _ZdlPv=0x0807e414 */

#pragma interface

class CDMSAddressbookStatementsObject {
public:
    ~CDMSAddressbookStatementsObject();

    int m_0;
};

class CDMSExportStatementsData {
public:
    ~CDMSExportStatementsData();

    int m_0;
};

class CDmsViewObject {
public:
    virtual ~CDmsViewObject();
};

class CPDMSExportStatements : public CDmsViewObject {
public:
    virtual ~CPDMSExportStatements();

private:
    CDMSAddressbookStatementsObject m_4;
    CDMSExportStatementsData m_8;
};

CPDMSExportStatements::~CPDMSExportStatements()
{
}
