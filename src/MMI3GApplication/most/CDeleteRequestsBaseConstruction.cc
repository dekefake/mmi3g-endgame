/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CDeleteRequestsBaseBaseD2Ev=0x08c6aae8 _ZN19CDeleteRequestsBaseD2Ev=0x08c6ac1c _ZN17CHBDeleteRequestsC1Ev=0x08c6ac8c */

class CDeleteRequestsBaseBase {
public:
    ~CDeleteRequestsBaseBase();

    int m_0;
};

class CDeleteRequestsBase : public CDeleteRequestsBaseBase {
public:
    ~CDeleteRequestsBase();
};

class CHBDeleteRequests {
public:
    CHBDeleteRequests();
    void init(int value7) __asm__("FUN_08c6ac5c");
};

CDeleteRequestsBase::~CDeleteRequestsBase()
{
}

CHBDeleteRequests::CHBDeleteRequests()
{
    init(0);
}
