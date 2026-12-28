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

static __inline__ void wordRead(word *value, const byte *input)
{
    *value = (input[0] << 8) | input[1];
}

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

void transmitService(void)
{
    word events;
    Buffer *buffer;
    int more;

    lockEnter(1);
    events = transmitEvents;
    transmitEvents = 0;
    lockLeave(1);
    if (transmitStarted == 0) {
        transmitStarted = 1;
        transmitCallbacks->start();
    }
    if (events & 1) {
        int count = transmitCallbacks->batch;

        while (count--) {
            buffer = listTakeFirstLocked(&transmitInput);
            if (buffer != 0) {
                Message *message = &buffer->message;
                byte *input;
                byte *data;
                word length;

                buffer->type &= ~15;
                input = bufferData(buffer) + 5;
                message->type = *input++;
                message->m_9 = *input;
                input = buffer->data + 2;
                data = input + *input;
                input = data + 1;
                wordRead(&length, input);
                message->length = length;
                input = data + 3;
                message->data = input;
                buffer->data = input;
                buffer->dataLength = length;
                transmitCallbacks->received(buffer);
                transmitSetEvent(128);
            } else {
                count = 0;
            }
        }
        if (transmitInput.count != 0)
            transmitSetEvent(1);
    }
    if ((events & 8) && transmitQueue.finished == 0 && transmitQueue.list.count != 0) {
        int idle;

        lockEnter(2);
        idle = transmitState.current == 0;
        lockLeave(2);
        if (idle) {
            buffer = listTakeFirstLocked(&transmitQueue.list);
            if (buffer != 0) {
                word length = bufferTailLength(buffer);
                byte *tail = length != 0 ? buffer->tail : 0;

                transmitState.current = buffer;
                if (!transmitState.send(buffer, tail, length))
                    transmitState.current = 0;
            }
        }
    }
    if (events & 64) {
        buffer = transmitQueue.finished;
        transmitQueue.finished = 0;
        if (buffer != 0) {
            int (*sent)(Buffer *buffer, int event);

            sent = buffer->sent;
            if (sent == 0) {
                bufferRelease(buffer);
            } else {
                bufferSkipData(buffer);
                if (sent(buffer, 16) == 1)
                    transmitSend(buffer, sent);
            }
        }
        if (transmitQueue.list.count != 0 && transmitState.current == 0)
            transmitSetEvent(8);
    }
    lockEnter(1);
    more = transmitEvents != 0;
    lockLeave(1);
    if (more)
        serviceRequest(1);
}

void transmitSend(Buffer *buffer, int (*sent)(Buffer *buffer, int event))
{
    Message *message = &buffer->message;
    byte *output;
    word length;
    byte type;
    Buffer *position;

    buffer->sent = sent;
    output = bufferPush(buffer, 10);
    length = buffer->message.length + 8;
    *output++ = length >> 8;
    *output++ = length;
    *output++ = 5;
    *output++ = 12;
    *output++ = buffer->message.type;
    *output++ = buffer->message.target[0];
    *output++ = buffer->message.target[1];
    *output++ = 0;
    length = buffer->message.length;
    *output++ = length >> 8;
    *output = length;
    if (length > 1014)
        length = 1014;
    output = buffer->message.data;
    buffer->tail = output;
    buffer->tailLength = length;
    type = message->type;
    lockEnter(3);
    position = (Buffer *)transmitQueue.list.previous;
    while (position != (Buffer *)&transmitQueue) {
        if (position->message.type <= type)
            break;
        position = (Buffer *)position->node.previous;
    }
    listInsertAfter(&transmitQueue.list, &position->node, &buffer->node);
    lockLeave(3);
    lockEnter(2);
    if (transmitState.current == 0)
        transmitSetEvent(8);
    lockLeave(2);
}
