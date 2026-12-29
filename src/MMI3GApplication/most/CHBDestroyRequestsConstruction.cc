/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem51C1Ev=0x08c814bc _ZN20CDestroyRequestsBaseD2Ev=0x08c814f4 _ZN18CHBDestroyRequestsD1Ev=0x08c8150c */

class CDestroyRequestsBase {
public:
    ~CDestroyRequestsBase();

    int m_0;
};

class CHBDestroyRequests : public CDestroyRequestsBase {
public:
    ~CHBDestroyRequests();
};

class SMostItem51 {
public:
    SMostItem51();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem51::SMostItem51()
{
    m_0 = 0;
    m_4 = 0;
}

CHBDestroyRequests::~CHBDestroyRequests()
{
}
