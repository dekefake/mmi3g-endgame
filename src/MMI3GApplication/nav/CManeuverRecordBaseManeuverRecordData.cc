/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CManeuverRecordObjectC2Ev=0x082bed88 _ZN37CManeuverRecordBaseManeuverRecordDataC1Ev=0x082bedac */

class CManeuverRecordObject {
public:
    CManeuverRecordObject();
};

class CManeuverRecordBaseManeuverRecordData : public CManeuverRecordObject {
public:
    CManeuverRecordBaseManeuverRecordData();
};

CManeuverRecordBaseManeuverRecordData::CManeuverRecordBaseManeuverRecordData()
{
}
