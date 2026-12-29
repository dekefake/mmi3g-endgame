/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CVideoWatchdogNotificationC1ERK18CVideoWatchdogInfo=0x08430550 _ZN26CVideoWatchdogNotificationC1ERKS_=0x08430566 _ZN26CVideoWatchdogNotificationD1Ev=0x0843057c */

class SVideoWatchdogNotificationValue {
public:
    int m_0;
    int m_4;
};

class CVideoWatchdogInfo {
public:
    SVideoWatchdogNotificationValue m_0;
};

class CVideoWatchdogNotification {
public:
    CVideoWatchdogNotification(const CVideoWatchdogInfo &videoWatchdogInfo);
    CVideoWatchdogNotification(const CVideoWatchdogNotification &other);
    ~CVideoWatchdogNotification();

private:
    SVideoWatchdogNotificationValue m_0;
};

CVideoWatchdogNotification::CVideoWatchdogNotification(const CVideoWatchdogInfo &videoWatchdogInfo)
{
    m_0 = videoWatchdogInfo.m_0;
}

CVideoWatchdogNotification::CVideoWatchdogNotification(const CVideoWatchdogNotification &other)
{
    m_0 = other.m_0;
}

CVideoWatchdogNotification::~CVideoWatchdogNotification()
{
}
