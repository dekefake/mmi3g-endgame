/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV33CManeuverRecordBaseManeuverRecord=0x09466df4 _ZN21CManeuverRecordObjectD1Ev=0x082a45ac _ZN19CManeuverRecordBaseD2Ev=0x082a4258 _ZN33CManeuverRecordBaseManeuverRecordD1Ev=0x082a45f8 _ZN33CManeuverRecordBaseManeuverRecordD0Ev=0x082be2d0 _ZdlPv=0x0807e414 _ZTV15CManeuverRecord=0x09460fdc _ZN19CManeuverRecordDataD1Ev=0x082a4410 _ZN15CManeuverRecordD0Ev=0x082a7078 */

#pragma interface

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

class CManeuverRecordObject {
public:
    ~CManeuverRecordObject();

    int m_0;
};

class CManeuverRecordBaseManeuverRecord : public CManeuverRecordBase {
public:
    virtual ~CManeuverRecordBaseManeuverRecord();

    CManeuverRecordObject m_4;
};

CManeuverRecordBaseManeuverRecord::~CManeuverRecordBaseManeuverRecord()
{
}

CManeuverRecord::~CManeuverRecord()
{
}
