/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem41C1Ev=0x08c59e38 _ZN19CRemoveRequestsBaseD2Ev=0x08c59e70 _ZN17CHBRemoveRequestsD1Ev=0x08c59e88 */

class CRemoveRequestsBase {
public:
    ~CRemoveRequestsBase();

    int m_0;
};

class CHBRemoveRequests : public CRemoveRequestsBase {
public:
    ~CHBRemoveRequests();
};

class SMostItem41 {
public:
    SMostItem41();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem41::SMostItem41()
{
    m_0 = 0;
    m_4 = 0;
}

CHBRemoveRequests::~CHBRemoveRequests()
{
}
