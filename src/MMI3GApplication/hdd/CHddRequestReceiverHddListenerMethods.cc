/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CHddRequestReceiverHddListener {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_0852ef10");
};

class CHddRequestReceiverHddMgrDebugIntNotificationListener {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_0852ef90");
};

void CHddRequestReceiverHddListener::count(const CNavStatisticsEvent *event)
{
}

void CHddRequestReceiverHddMgrDebugIntNotificationListener::count(const CNavStatisticsEvent *event)
{
}
