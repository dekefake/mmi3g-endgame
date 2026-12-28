/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "netservices.h"

typedef struct {
    int (*send)(Buffer *buffer, byte *tail, word tailLength);
    Buffer *current;
} TransmitState;

typedef struct {
    List list;
    Buffer *finished;
} TransmitQueue;

extern TransmitCallbacks *transmitCallbacks __asm__("d_09da5304");
extern TransmitState transmitState __asm__("d_09da5308");
extern TransmitQueue transmitQueue __asm__("d_09da5310");
extern List transmitInput __asm__("d_09da5320");
extern byte transmitStarted __asm__("d_09da532c");
extern word transmitEvents __asm__("d_09da9e80");

Buffer *transmitAllocate(word size, byte type)
{
    word headroom = type == 1 ? 10 : 0;
    Buffer *buffer = bufferAllocate(size + headroom, headroom, type);

    if (buffer != 0) {
        if ((buffer->type & 15) == 1) {
            buffer->message.type = 255;
            buffer->message.target[0] = 0;
            buffer->message.target[1] = 1;
            buffer->message.length = 0;
        }
    } else {
        bufferExhausted();
    }
    return buffer;
}

void transmitSetEvent(word event)
{
    eventSet(event, 1, &transmitEvents, 1);
}

void transmitInit(TransmitCallbacks *callbacks)
{
    transmitCallbacks = callbacks;
    lockEnter(1);
    transmitEvents = 0;
    lockLeave(1);
    transmitStarted = 0;
    lockEnter(2);
    transmitState.current = 0;
    transmitState.send = callbacks->send;
    lockLeave(2);
    listInit(&transmitInput, 3);
    listInit(&transmitQueue.list, 3);
    transmitQueue.finished = 0;
    transmitSetEvent(128);
    netSetReady(2, 1);
}

void transmitDone(Buffer *buffer)
{
    if (buffer != 0) {
        lockEnter(2);
        transmitState.current = 0;
        transmitQueue.finished = buffer;
        lockLeave(2);
        transmitSetEvent(64);
    }
}

void transmitReceived(Buffer *buffer)
{
    if (buffer != 0) {
        listAppendLocked(&transmitInput, buffer);
        transmitSetEvent(9);
    }
}
