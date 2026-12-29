/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CDMSExportStatementsDataBaseD2Ev=0x085c9fe0 _ZN24CDMSExportStatementsDataD1Ev=0x085c9ff8 */

class CDMSExportStatementsDataBase {
public:
    ~CDMSExportStatementsDataBase();

    int m_0;
};

class CDMSExportStatementsData : public CDMSExportStatementsDataBase {
public:
    ~CDMSExportStatementsData();
};

CDMSExportStatementsData::~CDMSExportStatementsData()
{
}
