/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15SPassedWaysBase=0x09468568 _ZN19CPassedWaysBaseBaseD2Ev=0x082c8ac8 _ZN15SPassedWaysBaseD1Ev=0x082c8b54 _ZN15SPassedWaysBaseD0Ev=0x082c8b74 _ZdlPv=0x0807e414 _ZTV23CPassedWaysBaseBaseBase=0x0946858c _ZN23CPassedWaysBaseBaseBaseD2Ev=0x082c93a0 _ZTV11SRoundabout=0x0946859c _ZN15CRoundaboutDataD1Ev=0x082c8d94 _ZN15CRoundaboutBaseD2Ev=0x082c9260 _ZN11SRoundaboutD0Ev=0x082c92b4 _ZTV18CRoundaboutObject3=0x09468614 _ZN18CRoundaboutObject3D2Ev=0x082edf74 _ZTV13CRGLaneStage1=0x0947b134 _ZN12CRGLaneStageD2Ev=0x082e69f8 _ZN13CRGLaneStage1D0Ev=0x082e6aec _ZTV31CRGIPDMonitorBaseRGLaneInfoCalc=0x0947b2cc _ZN19CRoundaboutObject14D1Ev=0x082e738c _ZN19CRGLaneInfoCalcBaseD2Ev=0x082e71a8 _ZN31CRGIPDMonitorBaseRGLaneInfoCalcD1Ev=0x082e73d8 _ZN31CRGIPDMonitorBaseRGLaneInfoCalcD0Ev=0x082e7408 _ZTV15CRGLaneInfoCalc=0x0947b3c4 _ZN15CRGLaneInfoCalcD0Ev=0x082e81c0 _ZTV19CRoundaboutObject23=0x0947b7e4 _ZN19CRoundaboutObject23D2Ev=0x082ea820 _ZTV23CRGRPEStateListBaseBase=0x0947b86c _ZN23CRGRPEStateListBaseBaseD1Ev=0x082eb6a8 _ZN23CRGRPEStateListBaseBaseD0Ev=0x082eb6c0 _ZN23CRGRPEStateListBaseBaseD2Ev=0x082eb814 _ZTV20CRGLaneSignData2Base=0x094671f4 _ZN24CRGLaneSignData2BaseBaseC2Ev=0x082ed680 _ZN20CRGLaneSignData2BaseC2Ev=0x082ed698 _ZTV23CRGLaneEntryRuleDefault=0x0947bd58 _ZN16CRGLaneEntryRuleD2Ev=0x082e6df8 _ZN23CRGLaneEntryRuleDefaultD0Ev=0x082ef6e0 _ZTV20CRGLaneMarksDataBase=0x0947be74 _ZN20CRGLaneMarksDataBaseD1Ev=0x082f027c _ZN20CRGLaneMarksDataBaseD0Ev=0x082f0294 _ZN20CRGLaneMarksDataBaseD2Ev=0x082ef70c _ZTV22CRGLaneExitRuleDefault=0x0947bec4 _ZN15CRGLaneExitRuleD2Ev=0x082e6e44 _ZN22CRGLaneExitRuleDefaultD0Ev=0x082f0b48 */

#pragma interface

class CPassedWaysBaseBase {
public:
    virtual ~CPassedWaysBaseBase();
};

class CPassedWaysBaseBaseBase {
public:
    virtual ~CPassedWaysBaseBaseBase();
};

class CRGLaneInfoCalcBase {
public:
    virtual ~CRGLaneInfoCalcBase();
};

class CRoundaboutObject14 {
public:
    ~CRoundaboutObject14();

    int m_0;
};

class CRGIPDMonitorBaseRGLaneInfoCalc : public CRGLaneInfoCalcBase {
public:
    virtual ~CRGIPDMonitorBaseRGLaneInfoCalc();

    CRoundaboutObject14 m_4;
};

class CRGLaneEntryRule {
public:
    virtual ~CRGLaneEntryRule();
};

class CRGLaneEntryRuleDefault : public CRGLaneEntryRule {
public:
    virtual ~CRGLaneEntryRuleDefault();
};

class CRGLaneExitRule {
public:
    virtual ~CRGLaneExitRule();
};

class CRGLaneExitRuleDefault : public CRGLaneExitRule {
public:
    virtual ~CRGLaneExitRuleDefault();
};

class CRGLaneInfoCalc : public CRGLaneInfoCalcBase {
public:
    virtual ~CRGLaneInfoCalc();
};

class CRGLaneMarksDataBase {
public:
    virtual ~CRGLaneMarksDataBase();
};

class CRGLaneSignData2BaseBase {
public:
    CRGLaneSignData2BaseBase();
    virtual ~CRGLaneSignData2BaseBase();

    int m_4[2];
};

class CRGLaneSignData2Base : public CRGLaneSignData2BaseBase {
public:
    CRGLaneSignData2Base();
    virtual ~CRGLaneSignData2Base();

    int m_12;
};

class CRGLaneStage {
public:
    virtual ~CRGLaneStage();
};

class CRGLaneStage1 : public CRGLaneStage {
public:
    virtual ~CRGLaneStage1();
};

class CRGRPEStateListBaseBase {
public:
    virtual ~CRGRPEStateListBaseBase();
};

class CRoundaboutBase {
public:
    virtual ~CRoundaboutBase();

    int m_4[305];
};

class CRoundaboutData {
public:
    ~CRoundaboutData();

    int m_0;
};

class CRoundaboutObject23 {
public:
    virtual ~CRoundaboutObject23();
};

class CRoundaboutObject3 {
public:
    virtual ~CRoundaboutObject3();
};

class SPassedWaysBase : public CPassedWaysBaseBase {
public:
    virtual ~SPassedWaysBase();
};

class SRoundabout : public CRoundaboutBase {
public:
    virtual ~SRoundabout();

    CRoundaboutData m_1224;
};

SPassedWaysBase::~SPassedWaysBase()
{
}

CPassedWaysBaseBaseBase::~CPassedWaysBaseBaseBase()
{
}

SRoundabout::~SRoundabout()
{
}

CRoundaboutObject3::~CRoundaboutObject3()
{
}

CRGLaneStage1::~CRGLaneStage1()
{
}

CRGIPDMonitorBaseRGLaneInfoCalc::~CRGIPDMonitorBaseRGLaneInfoCalc()
{
}

CRGLaneInfoCalc::~CRGLaneInfoCalc()
{
}

CRoundaboutObject23::~CRoundaboutObject23()
{
}

CRGRPEStateListBaseBase::~CRGRPEStateListBaseBase()
{
}

CRGLaneSignData2Base::CRGLaneSignData2Base()
{
    m_12 = 0;
}

CRGLaneEntryRuleDefault::~CRGLaneEntryRuleDefault()
{
}

CRGLaneMarksDataBase::~CRGLaneMarksDataBase()
{
}

CRGLaneExitRuleDefault::~CRGLaneExitRuleDefault()
{
}
