/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CInsertRequestsBaseBaseD2Ev=0x08c69760 _ZN19CInsertRequestsBaseD2Ev=0x08c69894 _ZN17CHBInsertRequestsC1Ev=0x08c69904 */

class CHBInsertRequests {
public:
    CHBInsertRequests();
    void init(int value7) __asm__("FUN_08c698d4");
};

class CInsertRequestsBaseBase {
public:
    ~CInsertRequestsBaseBase();

    int m_0;
};

class CInsertRequestsBase : public CInsertRequestsBaseBase {
public:
    ~CInsertRequestsBase();
};

CInsertRequestsBase::~CInsertRequestsBase()
{
}

CHBInsertRequests::CHBInsertRequests()
{
    init(0);
}
