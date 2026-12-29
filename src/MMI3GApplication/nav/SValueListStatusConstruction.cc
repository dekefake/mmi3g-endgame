/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN16SValueListStatusD1Ev=0x081d7c58 */

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class SValueListStatus {
public:
    ~SValueListStatus();

private:
    int m_0[4];
    CHBSqlStringList m_16;
};

SValueListStatus::~SValueListStatus()
{
}
