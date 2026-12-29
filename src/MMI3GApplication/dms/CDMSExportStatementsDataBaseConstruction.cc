/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN32CDMSExportStatementsDataBaseBaseD2Ev=0x085c9f88 _ZN28CDMSExportStatementsDataBaseD2Ev=0x085c9fe0 */

class CDMSExportStatementsDataBaseBase {
public:
    ~CDMSExportStatementsDataBaseBase();

    int m_0;
};

class CDMSExportStatementsDataBase : public CDMSExportStatementsDataBaseBase {
public:
    ~CDMSExportStatementsDataBase();
};

CDMSExportStatementsDataBase::~CDMSExportStatementsDataBase()
{
}
