/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CDestroyRequestsBaseBaseD2Ev=0x08c813e0 _ZN20CDestroyRequestsBaseD2Ev=0x08c814f4 _ZN18CHBDestroyRequestsC1Ev=0x08c81564 */

class CDestroyRequestsBaseBase {
public:
    ~CDestroyRequestsBaseBase();

    int m_0;
};

class CDestroyRequestsBase : public CDestroyRequestsBaseBase {
public:
    ~CDestroyRequestsBase();
};

class CHBDestroyRequests {
public:
    CHBDestroyRequests();
    void init(int value7) __asm__("FUN_08c81534");
};

CDestroyRequestsBase::~CDestroyRequestsBase()
{
}

CHBDestroyRequests::CHBDestroyRequests()
{
    init(0);
}
