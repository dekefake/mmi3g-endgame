/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CDMSStatementsDataBaseBaseD2Ev=0x087cb368 _ZN22CDMSStatementsDataBaseD2Ev=0x087cb3c0 */

class CDMSStatementsDataBaseBase {
public:
    ~CDMSStatementsDataBaseBase();

    int m_0;
};

class CDMSStatementsDataBase : public CDMSStatementsDataBaseBase {
public:
    ~CDMSStatementsDataBase();
};

CDMSStatementsDataBase::~CDMSStatementsDataBase()
{
}
