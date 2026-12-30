/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CNavMessageQueue;
class CTmcMsgQueue;
class SNavMessage;

class CGTmcMsgQueueManager {
public:
    int send(int, int, const void *, int) __asm__("FUN_080e9a40");
    void nextMsg() __asm__("FUN_080e9a08");
    void requestContinue() __asm__("FUN_080e9bb4");
    void requestStop() __asm__("FUN_080e9c1c");
    CGTmcMsgQueueManager *self() __asm__("FUN_080e9980");

    int m_pad[13];
    int m_value;
    int m_pad2;
    CNavMessageQueue *m_navMessageQueue;
};

class CNavMessageQueue {
public:
    SNavMessage *peek(const int &) __asm__("FUN_081fb9b8");
};

extern const CHBTraceInfo traceSendContinueCommand __asm__("d_09a6c9b8");
extern const CHBTraceInfo traceSendStopCommand __asm__("d_09a6c9c4");

void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
void handle() __asm__("FUN_080eac24");
void onTmcMsgQueueEvent(CTmcMsgQueue *, int value, int value2) __asm__("FUN_080eac6c");

void CGTmcMsgQueueManager::nextMsg()
{
    int value;
    m_navMessageQueue->peek(value);
}

void CGTmcMsgQueueManager::requestContinue()
{
    CHBTrace trace(&traceSendContinueCommand);
    int value;
    hbMemset(&value, 0, 4);
    value = 2;
    send(5252, m_value++, &value, 4);
}

void CGTmcMsgQueueManager::requestStop()
{
    CHBTrace trace(&traceSendStopCommand);
    int value;
    hbMemset(&value, 0, 4);
    value = 1;
    send(5252, m_value++, &value, 4);
}

void onTmcMsgQueueEvent(CTmcMsgQueue *, int value, int value2)
{
    if (value == 1) {
        if (!value2)
            handle();
    }
}

CGTmcMsgQueueManager *CGTmcMsgQueueManager::self()
{
    return this;
}
