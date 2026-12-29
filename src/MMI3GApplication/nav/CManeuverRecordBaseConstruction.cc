/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CManeuverRecordBase=0x09460f7c _ZN19CManeuverRecordBaseD2Ev=0x082a4258 _ZN6CRGWayD1Ev=0x08286828 _ZN13CNavRouteListD1Ev=0x0821e9f4 _ZN19CManeuverRecordDataD1Ev=0x082a4410 */

#pragma interface

class CManeuverRecordBase {
public:
    virtual ~CManeuverRecordBase();
};

class CRGWay {
public:
    ~CRGWay();

    int m_0;
};

class CNavRouteList {
public:
    ~CNavRouteList();

    int m_0;
};

class CManeuverRecordData {
public:
    ~CManeuverRecordData();

    int m_0[11];
    CNavRouteList m_44;
    int m_48[371];
    CRGWay m_1532;
};

CManeuverRecordBase::~CManeuverRecordBase()
{
}

CManeuverRecordData::~CManeuverRecordData()
{
}
