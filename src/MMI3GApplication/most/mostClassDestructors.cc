/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CPAudi3GRPMController=0x095df410 _ZN21CPAudi3GRPMControllerD0Ev=0x08744408 _ZN14CMostDtorBase1D2Ev=0x090420bc _ZTV28CPAudi3GGeneralLogDevFactory=0x095df4b4 _ZN28CPAudi3GGeneralLogDevFactoryD0Ev=0x08744738 _ZTV26CPAudi3GAllocateLogDevCtrl=0x095e05e8 _ZN26CPAudi3GAllocateLogDevCtrlD0Ev=0x0874b950 _ZN15CMostDtorBaseA2D2Ev=0x09039f14 _ZTV18CPrioControlerBase=0x09981d14 _ZN18CPrioControlerBaseD0Ev=0x0904206c _ZN16SMostDtorMember3D1Ev=0x0904204c _ZTV12CMostDtorObj=0x099eedd8 _ZN12CMostDtorObjD2Ev=0x0923a8b4 _ZN12CMostDtorObjD1Ev=0x0923a89c _ZN12CMostDtorObjD0Ev=0x0923a8cc _ZdlPv=0x0807e414 */

#pragma interface

class CMostDtorBase1 {
public:
    virtual ~CMostDtorBase1();
};

class CPAudi3GRPMController : public CMostDtorBase1 {
public:
    virtual ~CPAudi3GRPMController();
};

class CPAudi3GGeneralLogDevFactory {
public:
    virtual ~CPAudi3GGeneralLogDevFactory();
};

class CMostDtorBaseA2 {
public:
    virtual ~CMostDtorBaseA2();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    int m_pad[3];
};

class CMostDtorBaseB2 {
public:
    virtual void vf0();
};

class CPAudi3GAllocateLogDevCtrl : public CMostDtorBaseA2, public CMostDtorBaseB2 {
public:
    virtual ~CPAudi3GAllocateLogDevCtrl();
};

struct SMostDtorMember3 {
    ~SMostDtorMember3();
    int m_0;
};

class CPrioControlerBase {
public:
    virtual ~CPrioControlerBase();

private:
    SMostDtorMember3 m_4;
};

class CMostDtorObj {
public:
    virtual ~CMostDtorObj();
};
CPAudi3GRPMController::~CPAudi3GRPMController()
{
}

CPAudi3GGeneralLogDevFactory::~CPAudi3GGeneralLogDevFactory()
{
}

CPAudi3GAllocateLogDevCtrl::~CPAudi3GAllocateLogDevCtrl()
{
}

CPrioControlerBase::~CPrioControlerBase()
{
}

CMostDtorObj::~CMostDtorObj()
{
}
