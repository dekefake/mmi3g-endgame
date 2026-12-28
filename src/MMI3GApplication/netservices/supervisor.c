/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "netservices.h"

typedef struct {
    word events;
    word lastEvent;
    BufferCallbacks buffers;
    TransmitCallbacks transmit;
    SupervisorCallbacks *callbacks;
    int running;
    int retries;
    Timer timer;
} Supervisor;

extern Supervisor supervisor __asm__("d_09da542c");

void supervisorInit(SupervisorCallbacks *callbacks, byte *retries, int *m_76, ReceiveCallbacks *receive)
{
    supervisor.callbacks = callbacks;
    lockEnter(4);
    supervisor.running = 0;
    supervisor.lastEvent = 0;
    supervisor.events = 0;
    lockLeave(4);
    supervisor.buffers.available = supervisorStart;
    supervisor.transmit.m_0 = (int)supervisorEvent;
    supervisor.transmit.received = supervisorReceived;
    supervisor.transmit.start = callbacks->m_0;
    supervisor.transmit.send = callbacks->send;
    supervisor.transmit.batch = *retries != 0 ? *retries : 4;
    supervisor.retries = 0;
    timerAdd(&supervisor.timer, supervisorSetEvent, 16);
    bufferPoolInit(&supervisor.buffers);
    transmitInit(&supervisor.transmit);
    netSetReady(2, 2);
}

void supervisorService(void)
{
    word event = eventTake(4, &supervisor.events, &supervisor.lastEvent, 1, 16);
    int running;
    int more;

    lockEnter(4);
    running = supervisor.running;
    lockLeave(4);
    switch (event) {
    case 1:
    case 2:
        timerSet(&supervisor.timer, 0, 0);
        if (running == 0) {
            lockEnter(4);
            supervisor.running = 1;
            lockLeave(4);
            netSetReady(2, 2);
        } else if (event == 2) {
            netReport(0xc301);
        } else {
            netReport(0xc303);
        }
        break;
    case 4:
        if (supervisor.retries > 0) {
            netReport(0x8400);
        } else {
            netReport(0xc302);
            supervisor.retries++;
            timerSet(&supervisor.timer, 1000, 0);
            if (supervisor.callbacks->restarted != 0)
                supervisor.callbacks->restarted();
        }
        break;
    case 16:
        if (supervisor.retries > 0)
            netReport(0x8400);
        break;
    case 8:
        if (supervisor.callbacks->failed != 0)
            supervisor.callbacks->failed();
        break;
    }
    lockEnter(4);
    more = supervisor.events != 0;
    lockLeave(4);
    if (more)
        serviceRequest(2);
}

void supervisorSetEvent(word event)
{
    eventSet(event, 4, &supervisor.events, 2);
}

void supervisorStart(void)
{
    eventDispatch(2, 8);
}

void supervisorEvent(word event)
{
    switch (event) {
    case 256:
        event = 1;
        break;
    case 512:
        event = 2;
        break;
    case 1024:
        event = 4;
        break;
    default:
        return;
    }
    supervisorSetEvent(event);
}

void supervisorReceived(Buffer *buffer)
{
    if (netIsReady(39))
        receiveQueue(buffer);
    else
        bufferRelease(buffer);
}
