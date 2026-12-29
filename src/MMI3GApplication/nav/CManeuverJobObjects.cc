/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CManeuverJob=0x0945b7d0 _ZN16CManeuverJobBaseC2Ev=0x08286e70 _ZN12CManeuverJobC1Ev=0x08286e9c _ZTV21CSegmentRangeBaseBase=0x0945bc34 _ZN25CSegmentRangeBaseBaseBaseC2Ev=0x082912a4 _ZN21CSegmentRangeBaseBaseC2Ev=0x082912bc _ZTV16CSideElementData=0x0945c400 _ZN20CSideElementDataBaseC2Ev=0x08295098 _ZN16CSideElementDataC1Ev=0x082950c4 */

#pragma interface

class CManeuverJobBase {
public:
    CManeuverJobBase();
    virtual ~CManeuverJobBase();
};

class CManeuverJob : public CManeuverJobBase {
public:
    CManeuverJob();
    virtual ~CManeuverJob();
};

class CSegmentRangeBaseBaseBase {
public:
    CSegmentRangeBaseBaseBase();
    virtual ~CSegmentRangeBaseBaseBase();

    int m_4[30];
};

class CSegmentRangeBaseBase : public CSegmentRangeBaseBaseBase {
public:
    CSegmentRangeBaseBase();
    virtual ~CSegmentRangeBaseBase();

    int m_124;
};

class CSideElementDataBase {
public:
    CSideElementDataBase();
    virtual ~CSideElementDataBase();
};

class CSideElementData : public CSideElementDataBase {
public:
    CSideElementData();
    virtual ~CSideElementData();
};

CManeuverJob::CManeuverJob()
{
}

CSegmentRangeBaseBase::CSegmentRangeBaseBase()
{
    m_124 = 0;
}

CSideElementData::CSideElementData()
{
}
