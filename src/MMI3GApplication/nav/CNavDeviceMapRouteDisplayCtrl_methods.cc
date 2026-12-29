/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class SData;
class CMostHandle;
class CNavWritable;
class SData2;
class CHBLogdevStream;
class SNCUpdate;

class CNavExDeviceWPNavigation {
public:
    void responseWP_TrackpointCreate(const CMostHandle &, const CNavWritable &) __asm__("FUN_08e1ff50");

    char m_data[4];
};

class CNavDeviceWPNavigationCtrl {
public:
    void handleWaypointCount(const SNCUpdate &update) __asm__("FUN_081c6200");

    char m_unused0[168];
    SData *m_168;
    CNavExDeviceWPNavigation m_172;
};

class CMostHandle {
public:
    char m_data0[1124];
};

class CNavWritable {
public:
    char m_data[4];
};

class SData {
public:
    char m_unused0[476];
    CMostHandle m_476;
    CNavWritable m_1600;
};

class CNavExDeviceMapRouteDisplay {
public:
    void responseMRD_SegmentChanged(CHBLogdevStream &) __asm__("FUN_08e24874");

    char m_data[4];
};

class CNavDeviceMapRouteDisplayCtrl {
public:
    void updateSegmentChanged() __asm__("FUN_081c7af8");

    char m_unused0[168];
    SData2 *m_168;
    CNavExDeviceMapRouteDisplay m_172;
};

class CHBLogdevStream {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[100];
    CHBLogdevStream m_100;
};

void CNavDeviceWPNavigationCtrl::handleWaypointCount(const SNCUpdate &update)
{
    SData *data = m_168;
    m_172.responseWP_TrackpointCreate(data->m_476, data->m_1600);
}

void CNavDeviceMapRouteDisplayCtrl::updateSegmentChanged()
{
    m_172.responseMRD_SegmentChanged(m_168->m_100);
}
