/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CWidgetFlagsC1Ev=0x082a4ec6 _ZTV12CManeuverJob=0x0945b7d0 _ZN16CManeuverJobBaseC2Ev=0x082a6ee4 _ZN12CManeuverJobC1ERKS_=0x082a6f1c _ZTV15CManeuverRecord=0x09460fdc _ZN19CManeuverRecordDataD1Ev=0x082a4410 _ZN19CManeuverRecordBaseD2Ev=0x082a4258 _ZN15CManeuverRecordD1Ev=0x082a7048 */

#pragma interface

class CManeuverJobBase {
public:
    CManeuverJobBase();
    virtual ~CManeuverJobBase();
};

class CManeuverJob : public CManeuverJobBase {
public:
    CManeuverJob(const CManeuverJob &other);
    virtual ~CManeuverJob();
};

class CManeuverRecordBase {
public:
    virtual ~CManeuverRecordBase();
};

class CManeuverRecordData {
public:
    ~CManeuverRecordData();

    int m_0;
};

class CManeuverRecord : public CManeuverRecordBase {
public:
    virtual ~CManeuverRecord();

    CManeuverRecordData m_4;
};

class CWidgetFlags {
public:
    CWidgetFlags();

    signed char m_0;
};

CWidgetFlags::CWidgetFlags()
{
    m_0 = 0;
}

CManeuverJob::CManeuverJob(const CManeuverJob &other)
{
}

CManeuverRecord::~CManeuverRecord()
{
}
