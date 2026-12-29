/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CDMSStatementsDataBaseD2Ev=0x087cb3c0 _ZN18CDMSStatementsDataD1Ev=0x087cb3d8 */

class CDMSStatementsDataBase {
public:
    ~CDMSStatementsDataBase();

    int m_0;
};

class CDMSStatementsData : public CDMSStatementsDataBase {
public:
    ~CDMSStatementsData();
};

CDMSStatementsData::~CDMSStatementsData()
{
}
