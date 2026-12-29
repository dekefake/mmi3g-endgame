/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem45C1Ev=0x08c6abe4 _ZN19CDeleteRequestsBaseD2Ev=0x08c6ac1c _ZN17CHBDeleteRequestsD1Ev=0x08c6ac34 */

class CDeleteRequestsBase {
public:
    ~CDeleteRequestsBase();

    int m_0;
};

class CHBDeleteRequests : public CDeleteRequestsBase {
public:
    ~CHBDeleteRequests();
};

class SMostItem45 {
public:
    SMostItem45();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem45::SMostItem45()
{
    m_0 = 0;
    m_4 = 0;
}

CHBDeleteRequests::~CHBDeleteRequests()
{
}
