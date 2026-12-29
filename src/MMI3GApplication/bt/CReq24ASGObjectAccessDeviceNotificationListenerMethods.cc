/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CReq24ASGObjectAccessDeviceNotificationListener {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_08492dc4");
};

void CReq24ASGObjectAccessDeviceNotificationListener::count(const CNavStatisticsEvent *event)
{
}
