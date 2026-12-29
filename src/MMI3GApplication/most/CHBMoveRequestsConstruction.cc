/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem50C1Ev=0x08c7f870 _ZN17CMoveRequestsBaseD2Ev=0x08c7f8a8 _ZN15CHBMoveRequestsD1Ev=0x08c7f8c0 */

class CMoveRequestsBase {
public:
    ~CMoveRequestsBase();

    int m_0;
};

class CHBMoveRequests : public CMoveRequestsBase {
public:
    ~CHBMoveRequests();
};

class SMostItem50 {
public:
    SMostItem50();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem50::SMostItem50()
{
    m_0 = 0;
    m_4 = 0;
}

CHBMoveRequests::~CHBMoveRequests()
{
}
