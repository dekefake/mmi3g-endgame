/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CMotorwayRule=0x09426f6c _ZN12CScoutOptionD2Ev=0x0823a418 _ZN13CMotorwayRuleD0Ev=0x0823b61c _ZdlPv=0x0807e414 _ZTV10CFerryRule=0x09426f88 _ZN10CFerryRuleD0Ev=0x0823b69c _ZTV13CCarTrainRule=0x09426fa4 _ZN13CCarTrainRuleD0Ev=0x0823b71c _ZTV11CTunnelRule=0x09426fc0 _ZN11CTunnelRuleD0Ev=0x0823b79c _ZTV9CTollRule=0x09426fdc _ZN9CTollRuleD0Ev=0x0823b81c _ZTV12CUnpavedRule=0x09426ff8 _ZN12CUnpavedRuleD0Ev=0x0823b89c _ZTV9CSnowRule=0x09427014 _ZN9CSnowRuleD0Ev=0x0823b91c _ZTV11CClosedRule=0x0942704c _ZN11CClosedRuleD0Ev=0x0823b9b8 _ZTV14CViewpointRule=0x09427068 _ZN14CViewpointRuleD0Ev=0x0823ba38 _ZTV20CManeuverJobBaseBase=0x0945b7f4 _ZN20CManeuverJobBaseBaseD1Ev=0x08286da4 _ZN20CManeuverJobBaseBaseD0Ev=0x08286dbc _ZN8CArmDataC1Ev=0x08286f2c _ZTV15CSignVectorBase=0x0945bc78 _ZN19CSignVectorBaseBaseD2Ev=0x0828c60c _ZN15CSignVectorBaseD1Ev=0x0828c698 _ZN15CSignVectorBaseD0Ev=0x0828c6b8 _ZTV17CSegmentRangeBase=0x0945bc20 _ZN21CSegmentRangeBaseBaseD2Ev=0x082907a8 _ZN17CSegmentRangeBaseD1Ev=0x08290854 _ZN17CSegmentRangeBaseD0Ev=0x08290874 _ZTV25CSegmentRangeBaseBaseBase=0x0945bc44 _ZN25CSegmentRangeBaseBaseBaseD2Ev=0x082912a4 _ZTV16CWayListBaseBase=0x0945c3f0 _ZN16CWayListBaseBaseD1Ev=0x0829502c _ZN16CWayListBaseBaseD0Ev=0x08295044 _ZN12CRouteOptionC1Ev=0x0829b1e0 */

#pragma interface

class CArmData {
public:
    CArmData();

    signed char m_0;
};

class CScoutOption {
public:
    virtual ~CScoutOption();
};

class CCarTrainRule : public CScoutOption {
public:
    virtual ~CCarTrainRule();
};

class CClosedRule : public CScoutOption {
public:
    virtual ~CClosedRule();
};

class CFerryRule : public CScoutOption {
public:
    virtual ~CFerryRule();
};

class CManeuverJobBaseBase {
public:
    virtual ~CManeuverJobBaseBase();
};

class CMotorwayRule : public CScoutOption {
public:
    virtual ~CMotorwayRule();
};

class CProfile {
public:
    void release() __asm__("FUN_0829b194");

    int m_0;
};

class CRouteOption : public CProfile {
public:
    CRouteOption();
};

class CSegmentRangeBaseBase {
public:
    virtual ~CSegmentRangeBaseBase();
};

class CSegmentRangeBase : public CSegmentRangeBaseBase {
public:
    virtual ~CSegmentRangeBase();
};

class CSegmentRangeBaseBaseBase {
public:
    virtual ~CSegmentRangeBaseBaseBase();
};

class CSignVectorBaseBase {
public:
    virtual ~CSignVectorBaseBase();
};

class CSignVectorBase : public CSignVectorBaseBase {
public:
    virtual ~CSignVectorBase();
};

class CSnowRule : public CScoutOption {
public:
    virtual ~CSnowRule();
};

class CTollRule : public CScoutOption {
public:
    virtual ~CTollRule();
};

class CTunnelRule : public CScoutOption {
public:
    virtual ~CTunnelRule();
};

class CUnpavedRule : public CScoutOption {
public:
    virtual ~CUnpavedRule();
};

class CViewpointRule : public CScoutOption {
public:
    virtual ~CViewpointRule();
};

class CWayListBaseBase {
public:
    virtual ~CWayListBaseBase();
};

void *hbMemset(CRouteOption *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CMotorwayRule::~CMotorwayRule()
{
}

CFerryRule::~CFerryRule()
{
}

CCarTrainRule::~CCarTrainRule()
{
}

CTunnelRule::~CTunnelRule()
{
}

CTollRule::~CTollRule()
{
}

CUnpavedRule::~CUnpavedRule()
{
}

CSnowRule::~CSnowRule()
{
}

CClosedRule::~CClosedRule()
{
}

CViewpointRule::~CViewpointRule()
{
}

CManeuverJobBaseBase::~CManeuverJobBaseBase()
{
}

CArmData::CArmData()
{
    m_0 = 0;
}

CSignVectorBase::~CSignVectorBase()
{
}

CSegmentRangeBase::~CSegmentRangeBase()
{
}

CSegmentRangeBaseBaseBase::~CSegmentRangeBaseBaseBase()
{
}

CWayListBaseBase::~CWayListBaseBase()
{
}

CRouteOption::CRouteOption()
{
    hbMemset(this, 0, 23);
    release();
}
