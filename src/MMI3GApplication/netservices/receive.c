/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "mhp.h"

typedef struct {
    word events;
    word lastEvent;
    byte priority;
    List list;
    ReceiveCallbacks *callbacks;
} Receive;

extern Receive receive __asm__("d_09da52ec");

void receiveInit(ReceiveCallbacks *callbacks)
{
    receive.callbacks = callbacks;
    if (callbacks->limit == 0)
        callbacks->limit = 1;
    lockEnter(14);
    receive.events = receive.lastEvent = 0;
    receive.priority = 1;
    lockLeave(14);
    listInit(&receive.list, 15);
    netSetReady(2, 32);
}

void receiveSetEvent(word event)
{
    eventSet(event, 14, &receive.events, 32);
}

Message *messageAllocate(word size)
{
    Message *message = 0;
    word limit = 1014;

    if (limit >= size) {
        Buffer *buffer = transmitAllocate(size, 1);

        if (buffer != 0) {
            message = &buffer->message;
            lockEnter(14);
            buffer->message.type = receive.priority;
            lockLeave(14);
            buffer->message.length = size;
            if (size == 0)
                buffer->message.data = 0;
        }
    }
    return message;
}

void messageSend(Message *message)
{
    transmitSend((Buffer *)((byte *)message - 20), messageSent);
}

int messageSent(Buffer *buffer, int event)
{
    Message *message = &buffer->message;

    if ((buffer->message.data[4] & 0xf0) == 0x80) {
        mhpTransmitUnblock();
    } else if (receive.callbacks->received != 0 && netStatus() == 2) {
        receive.callbacks->received(message);
    }
    bufferRelease(buffer);
    return 0;
}

void receiveProcess(Buffer *buffer)
{
    byte limit = 255;

    if (receive.callbacks->direct == 0)
        limit = receive.callbacks->limit;
    if (buffer == 0)
        buffer = listTakeFirstLocked(&receive.list);
    while (buffer != 0 && limit != 0) {
        Message *message = &buffer->message;
        int result = 0;

        if ((buffer->message.data[4] & 0xf0) == 0x80 || (buffer->message.data[4] & 0xf0) == 0x90)
            result = mhpReceiveMessage((ReceivedMessage *)message) ? 1 : 2;
        else if (receive.callbacks->filter != 0)
            result = receive.callbacks->filter(message);
        switch (result) {
        case 1:
            bufferRelease(buffer);
            buffer = 0;
            break;
        case 2:
            listPrependLocked(&receive.list, buffer);
            limit = 1;
            break;
        default:
            if (receive.callbacks->rest != 0 && receive.callbacks->rest(message) == 2) {
                listPrependLocked(&receive.list, buffer);
                limit = 1;
            } else {
                bufferRelease(buffer);
                buffer = 0;
            }
            break;
        }
        limit--;
        if (receive.list.count != 0) {
            if (limit == 0)
                receiveSetEvent(1);
            else
                buffer = listTakeFirstLocked(&receive.list);
        }
    }
}

void receiveQueue(Buffer *buffer)
{
    if (receive.callbacks->direct != 0 && receive.list.count == 0) {
        receiveProcess(buffer);
    } else {
        listAppendLocked(&receive.list, buffer);
        receiveSetEvent(1);
    }
}

void receiveService(void)
{
    int more;
    word event = eventTake(14, &receive.events, &receive.lastEvent, 1, 1);

    if (event == 1)
        receiveProcess(0);
    lockEnter(14);
    more = receive.events != 0;
    lockLeave(14);
    if (more)
        serviceRequest(32);
}

Buffer *bufferObtain(word size)
{
    Buffer *buffer = bufferAllocateMinimum(size);

    if (buffer == 0)
        bufferExhausted();
    return buffer;
}

void bufferRelease(Buffer *buffer)
{
    if (buffer != 0) {
        bufferFree(buffer);
        if (bufferCallbacks->available != 0 && bufferCallbacks->exhausted != 0) {
            bufferCallbacks->exhausted = 0;
            bufferCallbacks->available();
        }
    }
}
