/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SMostItem52C1Ev=0x08c82808 _ZN30CCreateArrayWindowRequestsBaseD2Ev=0x08c82840 _ZN28CHBCreateArrayWindowRequestsD1Ev=0x08c82858 */

class CCreateArrayWindowRequestsBase {
public:
    ~CCreateArrayWindowRequestsBase();

    int m_0;
};

class CHBCreateArrayWindowRequests : public CCreateArrayWindowRequestsBase {
public:
    ~CHBCreateArrayWindowRequests();
};

class SMostItem52 {
public:
    SMostItem52();

    short m_0;
    short m_2;
    int m_4;
};

SMostItem52::SMostItem52()
{
    m_0 = 0;
    m_4 = 0;
}

CHBCreateArrayWindowRequests::~CHBCreateArrayWindowRequests()
{
}
