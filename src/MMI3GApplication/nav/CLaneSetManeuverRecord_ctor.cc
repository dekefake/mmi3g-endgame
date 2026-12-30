/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13SManeuverDataC1Ev=0x082e9a90 _ZN16CGuidanceDetailsC1Ev=0x082083f4 _ZN19CManeuverRecordBaseC2Ev=0x082be22c _ZN22CLaneSetManeuverRecordC1Ev=0x082e9b9c _ZN22CLaneSetManeuverRecordC2Ev=0x082e9bf8 _ZTV22CLaneSetManeuverRecord=0x0947b764 */
#pragma interface

class CManeuverRecordBase {
public:
    CManeuverRecordBase();
    virtual void vf00();
};

class SManeuverData {
public:
    SManeuverData();

    int m_0[444];
};

class CGuidanceDetails {
public:
    CGuidanceDetails();

    int m_0[4];
};

class CLaneSetManeuverRecord : public CManeuverRecordBase {
public:
    CLaneSetManeuverRecord();

private:
    SManeuverData m_data;
    int m_1780;
    short m_1784;
    CGuidanceDetails m_details;
    int m_1804;
    int m_1808;
    int m_1812;
};

CLaneSetManeuverRecord::CLaneSetManeuverRecord() : m_1780(0), m_1784(0), m_1804(0), m_1808(0), m_1812(0)
{
}
