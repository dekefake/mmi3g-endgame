/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CFeatureVisibilityList;
class CNavExDeviceWPNavigation;
class CNavDeviceWPNavigationCtrl;
struct NavObject2;

class CFeatureVisibilityList {
public:
    int operator=(int) __asm__("FUN_081151f0");
};

class CNavExDeviceWPNavigation {
public:
    void responseWP_TrackpointNavigationDataGet(void *, int, void *) __asm__("FUN_08e200a0");

    int m_0;
};

class CNavDeviceWPNavigationCtrl {
public:
    void handleWaypointRename() __asm__("FUN_081c61c8");

    int m_pad0[42];
    NavObject2 *m_168;
    CNavExDeviceWPNavigation m_172;
};

struct NavObject2 {
    int m_pad0[119];
    char m_476[1204];
    int m_1680;
    char m_1684[4];
};

int navObjectGet(int value, CFeatureVisibilityList *data) __asm__("FUN_08da9a3c");

void CNavDeviceWPNavigationCtrl::handleWaypointRename()
{
    NavObject2 *item;

    item = m_168;
    m_172.responseWP_TrackpointNavigationDataGet(item->m_476, item->m_1680, item->m_1684);
}

int navObjectGet(int value, CFeatureVisibilityList *data)
{
    return *data = value + 68;
}
