/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CScoutOption=0x09426f50 _ZN12CScoutOptionD1Ev=0x0823a430 _ZN12CScoutOptionD0Ev=0x0823a448 _ZdlPv=0x0807e414 _ZTV16CManeuverJobBase=0x0945b7e4 _ZN20CManeuverJobBaseBaseD2Ev=0x08286744 _ZN16CManeuverJobBaseD1Ev=0x0828677c _ZN16CManeuverJobBaseD0Ev=0x0828679c _ZTV16CTtiNameListBase=0x0945b9a8 _ZN16CTtiNameListBaseD1Ev=0x0828a744 _ZN16CTtiNameListBaseD0Ev=0x0828a75c _ZTV19CSignVectorBaseBase=0x0945bc8c _ZN23CSignVectorBaseBaseBaseD2Ev=0x0828c5f4 _ZN19CSignVectorBaseBaseD1Ev=0x0828c62c _ZN19CSignVectorBaseBaseD0Ev=0x0828c64c _ZTV15CNameVectorBase=0x0945bc68 _ZN15CNameResultBaseD2Ev=0x0828e334 _ZN15CNameVectorBaseD1Ev=0x0828e36c _ZN15CNameVectorBaseD0Ev=0x0828e38c _ZTV23CSignVectorBaseBaseBase=0x0945bc9c _ZN23CSignVectorBaseBaseBaseD1Ev=0x0828f878 _ZN23CSignVectorBaseBaseBaseD0Ev=0x0828f890 _ZTV21CSegmentRangeBaseBase=0x0945bc34 _ZN25CSegmentRangeBaseBaseBaseD2Ev=0x08290790 _ZN21CSegmentRangeBaseBaseD1Ev=0x082907c8 _ZN21CSegmentRangeBaseBaseD0Ev=0x082907e8 _ZTV25CSegmentRangeBaseBaseBase=0x0945bc44 _ZN25CSegmentRangeBaseBaseBaseD1Ev=0x08290be8 _ZN25CSegmentRangeBaseBaseBaseD0Ev=0x08290c00 _ZTV16CSideElementData=0x0945c400 _ZN16CRGSegInfoObjectD2Ev=0x082945a0 _ZN16CSideElementDataD1Ev=0x082945c0 _ZN16CSideElementDataD0Ev=0x082945e0 _ZTV16CRGSegInfoObject=0x0945c414 _ZN20CRGSegInfoObjectBaseD2Ev=0x0829455c _ZN16CRGSegInfoObjectD1Ev=0x08294638 _ZN16CRGSegInfoObjectD0Ev=0x0829460c _ZTV12SWayListBase=0x0945c3e0 _ZN16CWayListBaseBaseD2Ev=0x082946d8 _ZN12SWayListBaseD1Ev=0x08294710 _ZN12SWayListBaseD0Ev=0x08294730 _ZTV16CManeuverRuleSet=0x0945c510 _ZN16CManeuverRuleSetD0Ev=0x082961cc _ZTV15CRGTargetStatus=0x0945cc20 _ZN10CRGRPEBaseD2Ev=0x082c1af4 _ZN15CRGTargetStatusD0Ev=0x0829ac04 */

#pragma interface

class CManeuverJobBaseBase {
public:
    virtual ~CManeuverJobBaseBase();
};

class CManeuverJobBase : public CManeuverJobBaseBase {
public:
    virtual ~CManeuverJobBase();
};

class CManeuverRuleSet {
public:
    virtual ~CManeuverRuleSet();
};

class CNameResultBase {
public:
    virtual ~CNameResultBase();
};

class CNameVectorBase : public CNameResultBase {
public:
    virtual ~CNameVectorBase();
};

class CRGRPEBase {
public:
    virtual ~CRGRPEBase();
};

class CRGSegInfoObjectBase {
public:
    virtual ~CRGSegInfoObjectBase();
};

class CRGSegInfoObject : public CRGSegInfoObjectBase {
public:
    virtual ~CRGSegInfoObject();
};

class CRGTargetStatus : public CRGRPEBase {
public:
    virtual ~CRGTargetStatus();
};

class CScoutOption {
public:
    virtual ~CScoutOption();
};

class CSegmentRangeBaseBaseBase {
public:
    virtual ~CSegmentRangeBaseBaseBase();
};

class CSegmentRangeBaseBase : public CSegmentRangeBaseBaseBase {
public:
    virtual ~CSegmentRangeBaseBase();
};

class CSideElementData : public CRGSegInfoObject {
public:
    virtual ~CSideElementData();
};

class CSignVectorBaseBaseBase {
public:
    virtual ~CSignVectorBaseBaseBase();
};

class CSignVectorBaseBase : public CSignVectorBaseBaseBase {
public:
    virtual ~CSignVectorBaseBase();
};

class CTtiNameListBase {
public:
    virtual ~CTtiNameListBase();
};

class CWayListBaseBase {
public:
    virtual ~CWayListBaseBase();
};

class SWayListBase : public CWayListBaseBase {
public:
    virtual ~SWayListBase();
};

CScoutOption::~CScoutOption()
{
}

CManeuverJobBase::~CManeuverJobBase()
{
}

CTtiNameListBase::~CTtiNameListBase()
{
}

CSignVectorBaseBase::~CSignVectorBaseBase()
{
}

CNameVectorBase::~CNameVectorBase()
{
}

CSignVectorBaseBaseBase::~CSignVectorBaseBaseBase()
{
}

CSegmentRangeBaseBase::~CSegmentRangeBaseBase()
{
}

CSegmentRangeBaseBaseBase::~CSegmentRangeBaseBaseBase()
{
}

CSideElementData::~CSideElementData()
{
}

CRGSegInfoObject::~CRGSegInfoObject()
{
}

SWayListBase::~SWayListBase()
{
}

CManeuverRuleSet::~CManeuverRuleSet()
{
}

CRGTargetStatus::~CRGTargetStatus()
{
}
