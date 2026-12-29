/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CMoveRequestsBaseBaseD2Ev=0x08c7f794 _ZN17CMoveRequestsBaseD2Ev=0x08c7f8a8 _ZN15CHBMoveRequestsC1Ev=0x08c7f918 */

class CHBMoveRequests {
public:
    CHBMoveRequests();
    void init(int value7) __asm__("FUN_08c7f8e8");
};

class CMoveRequestsBaseBase {
public:
    ~CMoveRequestsBaseBase();

    int m_0;
};

class CMoveRequestsBase : public CMoveRequestsBaseBase {
public:
    ~CMoveRequestsBase();
};

CMoveRequestsBase::~CMoveRequestsBase()
{
}

CHBMoveRequests::CHBMoveRequests()
{
    init(0);
}
