/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CMethodSessionsBaseBaseD2Ev=0x08c66f7c _ZN19CMethodSessionsBaseD2Ev=0x08c673c4 _ZN17CHBMethodSessionsC1Ev=0x08c67434 */

class CHBMethodSessions {
public:
    CHBMethodSessions();
    void init(int value) __asm__("FUN_08c67404");
};

class CMethodSessionsBaseBase {
public:
    ~CMethodSessionsBaseBase();

    int m_0;
};

class CMethodSessionsBase : public CMethodSessionsBaseBase {
public:
    ~CMethodSessionsBase();
};

CMethodSessionsBase::~CMethodSessionsBase()
{
}

CHBMethodSessions::CHBMethodSessions()
{
    init(0);
}
