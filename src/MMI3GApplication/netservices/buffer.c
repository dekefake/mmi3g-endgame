/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "netservices.h"

byte *bufferData(Buffer *buffer)
{
    byte *data = 0;

    if (buffer != 0)
        data = buffer->data;
    return data;
}

word bufferLength(Buffer *buffer)
{
    word length = buffer->dataLength;

    if (buffer == 0)
        return 0;
    if (buffer->data + length == buffer->tail)
        length += buffer->tailLength;
    return length;
}

void bufferSkipData(Buffer *buffer)
{
    buffer->data += buffer->dataLength;
    buffer->dataLength = 0;
}

word bufferTailLength(Buffer *buffer)
{
    word length = 0;

    if (buffer->tail != buffer->data + buffer->dataLength)
        length = buffer->tailLength;
    return length;
}

Buffer *bufferAllocateMinimum(word size)
{
    if (size <= 23)
        size = 24;
    return bufferAllocate(size, 0, 0);
}

byte *bufferPush(Buffer *buffer, word size)
{
    buffer->dataLength += size;
    return buffer->data -= size;
}

void bufferReset(Buffer *buffer, word headroom)
{
    buffer->data = buffer->memory + headroom;
    buffer->dataLength = 0;
    buffer->message.data = buffer->data;
    buffer->tail = buffer->data;
    buffer->tailLength = 0;
}
