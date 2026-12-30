/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CASWDLProcessRBLogEvent;
class CSWNotification;

class CSWNotification {
public:
    int m_0[5];
    int m_20;
};

class CASWDLProcessRBLogEvent {
public:
    void onApplicationEvent(CSWNotification *event) __asm__("FUN_086a4760");
    void onResultEvent(CSWNotification *event) __asm__("FUN_086a480c");
    void onEvent34(CSWNotification *event) __asm__("FUN_086a4878");
    void onEvent35(CSWNotification *event) __asm__("FUN_086a48ec");
    void onEvent36(CSWNotification *event) __asm__("FUN_086a4960");
    void processApplication(CSWNotification *event) __asm__("FUN_086a46d0");
    void processResult(CSWNotification *event) __asm__("FUN_086a4788");
    void doOnEvent34() __asm__("FUN_086a4834");
    void doOnEvent35() __asm__("FUN_086a48a0");
    void doOnEvent36() __asm__("FUN_086a4914");
};

void CASWDLProcessRBLogEvent::onApplicationEvent(CSWNotification *event)
{
    switch (event->m_20) {
    case 6:
    case 8:
        processApplication(event);
        break;
    }
}

void CASWDLProcessRBLogEvent::onResultEvent(CSWNotification *event)
{
    switch (event->m_20) {
    case 6:
    case 8:
        processResult(event);
        break;
    }
}

void CASWDLProcessRBLogEvent::onEvent34(CSWNotification *event)
{
    switch (event->m_20) {
    case 6:
    case 8:
        doOnEvent34();
        break;
    }
}

void CASWDLProcessRBLogEvent::onEvent35(CSWNotification *event)
{
    switch (event->m_20) {
    case 6:
    case 8:
        doOnEvent35();
        break;
    }
}

void CASWDLProcessRBLogEvent::onEvent36(CSWNotification *event)
{
    switch (event->m_20) {
    case 6:
    case 8:
        doOnEvent36();
        break;
    }
}
