/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CMethodSessionsBaseBaseD2Ev=0x080ad124 _ZN19CMethodSessionsBaseD2Ev=0x080ad1b8 _ZN17CHBMethodSessionsC1Ev=0x080ad228 */

class CHBMethodSessions {
public:
    CHBMethodSessions();
    void init(int value7) __asm__("FUN_080ad1f8");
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
