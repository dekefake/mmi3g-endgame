/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN34CCreateArrayWindowRequestsBaseBaseD2Ev=0x08c8272c _ZN30CCreateArrayWindowRequestsBaseD2Ev=0x08c82840 _ZN28CHBCreateArrayWindowRequestsC1Ev=0x08c828b0 */

class CCreateArrayWindowRequestsBaseBase {
public:
    ~CCreateArrayWindowRequestsBaseBase();

    int m_0;
};

class CCreateArrayWindowRequestsBase : public CCreateArrayWindowRequestsBaseBase {
public:
    ~CCreateArrayWindowRequestsBase();
};

class CHBCreateArrayWindowRequests {
public:
    CHBCreateArrayWindowRequests();
    void init(int value7) __asm__("FUN_08c82880");
};

CCreateArrayWindowRequestsBase::~CCreateArrayWindowRequestsBase()
{
}

CHBCreateArrayWindowRequests::CHBCreateArrayWindowRequests()
{
    init(0);
}
