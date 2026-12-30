/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CBTDeviceRef;

struct CBTNotifyManager {
    int *m_vtable;
};

typedef void (*CBTNotifySendFn)(CBTNotifyManager *, const int *, const char *);

CBTDeviceRef *getBTDeviceRef(int id) __asm__("FUN_0850a0dc");
int readBTDeviceFlag(CBTDeviceRef *ref) __asm__("FUN_0809d03c");
extern const char kDefaultBTFlag[] __asm__("d_099366fc");

class CBTNotificationOwner {
public:
    char m_pad0[16];
    CBTNotifyManager *m_manager;
    int m_deviceId;

    void sendNotification(const int *eventId) __asm__("FUN_08409540");
};

void CBTNotificationOwner::sendNotification(const int *eventId)
{
    if (*eventId == 0) {
        char flag = readBTDeviceFlag((CBTDeviceRef *)((char *)getBTDeviceRef(m_deviceId) + 456));
        CBTNotifyManager *mgr = m_manager;
        ((CBTNotifySendFn)mgr->m_vtable[0x124 / 4])(mgr, eventId, &flag);
    } else {
        CBTNotifyManager *mgr = m_manager;
        ((CBTNotifySendFn)mgr->m_vtable[0x124 / 4])(mgr, eventId, kDefaultBTFlag);
    }
}
