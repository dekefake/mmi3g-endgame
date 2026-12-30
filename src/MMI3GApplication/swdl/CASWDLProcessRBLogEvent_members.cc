/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CASWDLProcessRBLogEvent;
class CASWDLProcessRBLogEventData;
class CSWNotification;

class CSWNotification {
public:
    int m_0[5];
    int m_20;
};

class CASWDLProcessRBLogEvent {
public:
    void onFileEvent(CSWNotification *event) __asm__("FUN_086a4558");
    void onDeviceEvent(CSWNotification *event) __asm__("FUN_086a45e4");
    void onModuleEvent(CSWNotification *event) __asm__("FUN_086a46ac");
    void onEvent48(CSWNotification *event) __asm__("FUN_086a49e0");
    void onEvent49(CSWNotification *event) __asm__("FUN_086a4a4c");
    int forward(CASWDLProcessRBLogEventData *data) __asm__("FUN_086a4a8c");
    void onVersionEvent(CSWNotification *event) __asm__("FUN_086a4b48");
    int forward2(CASWDLProcessRBLogEventData *data) __asm__("FUN_086a4bac");
    void processEvent(CSWNotification *arg) __asm__("FUN_086a44f8");
    void processDevice(CSWNotification *event) __asm__("FUN_086a457c");
    void processModule(CSWNotification *event) __asm__("FUN_086a4608");
    void doOnEvent48() __asm__("FUN_086a4988");
    void doOnEvent49() __asm__("FUN_086a4a04");
    int doForward() __asm__("FUN_086a4a70");
    void processVersion(CSWNotification *event) __asm__("FUN_086a4ab4");
    int doForward2() __asm__("FUN_086a4b6c");
};

class CASWDLProcessRBLogEventData {
public:
    int m_0[5];
    int m_20;
};

void CASWDLProcessRBLogEvent::onFileEvent(CSWNotification *event)
{
    if (event->m_20 == 2)
        processEvent(event);
}

void CASWDLProcessRBLogEvent::onDeviceEvent(CSWNotification *event)
{
    if (!event->m_20)
        processDevice(event);
}

void CASWDLProcessRBLogEvent::onModuleEvent(CSWNotification *event)
{
    if (event->m_20 == 1)
        processModule(event);
}

void CASWDLProcessRBLogEvent::onEvent48(CSWNotification *event)
{
    if (!event->m_20)
        doOnEvent48();
}

void CASWDLProcessRBLogEvent::onEvent49(CSWNotification *event)
{
    if (!event->m_20)
        doOnEvent49();
}

int CASWDLProcessRBLogEvent::forward(CASWDLProcessRBLogEventData *data)
{
    switch (data->m_20) {
    case 6:
    case 8:
        return doForward();
    }
    return data->m_20;
}

void CASWDLProcessRBLogEvent::onVersionEvent(CSWNotification *event)
{
    if (event->m_20 == 1)
        processVersion(event);
}

int CASWDLProcessRBLogEvent::forward2(CASWDLProcessRBLogEventData *data)
{
    switch (data->m_20) {
    case 6:
    case 8:
        return doForward2();
    }
    return data->m_20;
}
