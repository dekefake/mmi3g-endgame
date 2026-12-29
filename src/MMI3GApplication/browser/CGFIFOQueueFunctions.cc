/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGMessage;
class CGMessageList;

class CGFIFOQueue {
public:
    void drainSetPtr() __asm__("FUN_08f76e18");
    void drainWakeup() __asm__("FUN_08f76e48");
    void clear() __asm__("FUN_08f77308");

    int m_pad;
    CGMessageList *m_messageList;
    int m_pad2[5];
    int m_value;
    int m_value2;
};

class CGMessageList {
public:
    CGMessage *takeFirst() __asm__("FUN_08f772c0");

    int m_value;
};

class CGMessage {
public:
    virtual void v0();
    virtual void v1();
};

extern const CHBTraceInfo traceCGFIFOQueue __asm__("d_09d76b00");
extern const char sBZECLEARFIFO[] __asm__("s_09934c3c");

int read(int, void *, unsigned) __asm__("FUN_0804af98");

void CGFIFOQueue::drainSetPtr()
{
    int value = 3;
    int result;
    do {
        result = read(m_value, &value, 4);
    } while (result > 0);
}

void CGFIFOQueue::drainWakeup()
{
    int value = 3;
    int result;
    do {
        result = read(m_value2, &value, 4);
    } while (result > 0);
}

void CGFIFOQueue::clear()
{
    CHBTrace trace(&traceCGFIFOQueue);
    trace.info(sBZECLEARFIFO);
    CGMessageList *messageList = m_messageList;
    while (messageList->m_value > 0) {
        CGMessage *takeFirst2 = messageList->takeFirst();
        if (takeFirst2)
            takeFirst2->v1();
        messageList = m_messageList;
    }
}
