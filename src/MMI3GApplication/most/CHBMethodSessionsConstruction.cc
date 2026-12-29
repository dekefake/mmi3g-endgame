/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CMethodSessionsBaseD2Ev=0x080ad1b8 _ZN17CHBMethodSessionsD1Ev=0x080ad1d0 */

class CMethodSessionsBase {
public:
    ~CMethodSessionsBase();

    int m_0;
};

class CHBMethodSessions : public CMethodSessionsBase {
public:
    ~CHBMethodSessions();
};

CHBMethodSessions::~CHBMethodSessions()
{
}
