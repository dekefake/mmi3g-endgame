/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "mhp.h"

MhpReceive *mhpReceiveAllocate(void)
{
    MhpReceive *receive = mhpReceives;
    byte i;

    for (i = 0; i < MHP_CONNECTIONS; i++) {
        if (receive->status == 0) {
            receive->status = 1;
            return receive;
        }
        receive++;
    }
    return 0;
}

void mhpHandleEnd(void)
{
    MhpReceive *receive = mhpFrameReceive();

    if (receive != 0 && receive->state == 3) {
        timerAccess(&receive->timer, 200);
        receive->retries = 8;
        receive->state = 4;
        mhpAcknowledge = 0;
        receive->frames = 0;
        receive->blocksWanted = 0xffff;
        receive->blocks = 0;
        receive->segment = 255;
        mhpReceiveTrace(17, receive);
        mhpSetEvent(4);
    }
}

void mhpReceiveSchedule(void)
{
    byte priority = 0;
    MhpReceive *best;
    MhpReceive *receive;

    if (mhpReceiveOwner != 0)
        priority = mhpReceiveOwner->priority;
    receive = mhpReceives;
    best = 0;
    do {
        if (receive->priority > priority && !(receive->status & 0x60)) {
            priority = receive->priority;
            best = receive;
        }
        receive++;
    } while (receive < &mhpReceives[MHP_CONNECTIONS]);
    if (best != 0 && best->data != 0 && (best->state == 10 || best->state == 11)) {
        best->killRetries = 0;
        timerStop(&best->timer);
        mhpSetEvent(8);
    }
}

void mhpReceiveClear(MhpReceive *receive)
{
    receive->status = 0;
    receive->state = 0;
    receive->priority = 0;
    receive->data = 0;
    receive->header.fblock = 0;
    receive->killReason = 0;
    receive->sendTimer = 200;
    if (mhpReceiveOwner == receive)
        mhpReceiveOwner = 0;
    timerStop(&receive->timer);
    mhpReceiveSchedule();
}

void mhpHandleStart(void)
{
    MhpReceive *existing = mhpFrameReceive();
    MhpReceive *receive;
    byte priority;
    void *data;

    if (existing != 0)
        return;
    receive = mhpReceiveAllocate();
    if (receive == 0)
        return;
    receive->type = mhpReceiveFrame.type;
    receive->header.address = (mhpReceiveFrame.source[0] << 8) + mhpReceiveFrame.source[1];
    receive->frameSize = (mhpReceiveFrame.data[2] << 8) + mhpReceiveFrame.data[3];
    if (mhpReceiveFrame.size <= 4)
        receive->acknowledgeMode = 0;
    else
        receive->acknowledgeMode = mhpReceiveFrame.data[4];
    receive->header.fblock = mhpReceiveFrame.fblock;
    receive->header.instance = mhpReceiveFrame.instance;
    receive->header.function = (mhpReceiveFrame.function[0] << 4) + (mhpReceiveFrame.function[1] >> 4);
    receive->header.operation = mhpReceiveFrame.function[1] & 15;
    if (mhpReceiveFrame.data[1] > 127)
        mhpReceiveFrame.data[1] = 127;
    receive->priority = mhpReceiveFrame.data[1];
    priority = mhpReceivePriority(receive);
    if (mhpReceiveFrame.data[1] <= priority) {
        if (mhpReceiveFrame.data[1] == priority)
            priority++;
        receive->priority = priority;
        receive->state = 1;
        mhpSetEvent(4);
        return;
    }
    mhpReceiveNew = receive;
    receive->allocate = 0;
    if (mhpReceiveNew->header.fblock != 255 && mhpReceiveNew->header.instance != 255)
        mhpReceiveAccept(mhpReceiveNew);
    mhpReceiveNew = 0;
    if (receive->allocate != 0) {
        data = 0;
        switch (receive->allocateMode) {
        case 1:
            data = (void *)receive->allocate;
            break;
        case 2:
            data = receive->allocate(1, receive);
            break;
        }
        if (data == 0) {
            mhpReceiveTrace(32, receive);
            mhpReceiveClear(receive);
        } else {
            receive->data = data;
            receive->retries = 4;
            receive->state = 2;
            mhpSetEvent(4);
        }
    } else {
        mhpReceiveTrace(33, receive);
        mhpReceiveClear(receive);
    }
}

void mhpInit(void)
{
    word i;

    mhpTransmitOwner = 0;
    mhpTransmitCurrent = mhpTransmits;
    for (i = 0; i < MHP_CONNECTIONS; i++)
        mhpTransmitClear(mhpTransmitCurrent++);
    mhpTransmitCurrent = mhpTransmits;
    mhpTransmitBlocked = 0;
    mhpStay = 0;
    timerStop(&mhpGapTimer);
    timerStop(&mhpRateTimer);
    mhpReceiveNew = 0;
    mhpReceiveOwner = 0;
    mhpReceiveCurrent = mhpReceives;
    for (i = 0; i < MHP_CONNECTIONS; i++)
        mhpReceiveClear(mhpReceiveCurrent++);
    mhpReceiveCurrent = mhpReceives;
    mhpReceiveBits[0] = 1;
    timerStop(&mhpBusTimer);
    mhpTransmitFrame.state = 0;
    mhpReceiveFrame.pending = 0;
    mhpTransmitFrame.retries = 10;
    timerStop(&mhpSendTimer);
    mhpTimeAccumulator = 0;
    mhpFrameSize = 1014;
    mhpBlockSize = 1000;
    mhpEvents = 0;
}

void mhpHandleHoldReceive(void)
{
    MhpReceive *receive = mhpFrameReceive();

    if (receive != 0) {
        receive->status |= 0x20;
        timerAccess(&receive->timer, 700);
        mhpReceiveTrace(2, receive);
        mhpReceiveSchedule();
        if (receive->state == 4)
            receive->retries = 8;
    }
}

void mhpReceiveSendFailed(MhpReceive *receive)
{
    if (receive->sendTimer != 0) {
        receive->sendTimer--;
    } else {
        mhpReceiveTrace(96, receive);
        mhpReceiveStatus(5, receive);
        mhpReceiveClear(mhpReceiveCurrent);
    }
}

void mhpHandleKillReceive(void)
{
    MhpReceive *receive = mhpFrameReceive();

    if (receive != 0) {
        mhpReceiveStatus(mhpReceiveFrame.data[2] == 255 ? 4 : 16, receive);
        mhpReceiveTrace(80, receive);
        mhpReceiveClear(receive);
    }
}

MhpReceive *mhpReceiveHighest(void)
{
    byte priority = 0;
    MhpReceive *receive = mhpReceives;
    MhpReceive *best = 0;

    do {
        if (receive->priority > priority && receive->data != 0 && !(receive->status & 0x60)) {
            priority = receive->priority;
            best = receive;
        }
        receive++;
    } while (receive < &mhpReceives[MHP_CONNECTIONS]);
    return best;
}

void mhpReceiveBitsInit(byte last)
{
    byte i;
    byte words = last >> 4;
    byte bits = last & 15;
    word mask;

    for (i = 0; i < words; i++)
        mhpReceiveBits[i] = 0xffff;
    for (i = words; i < 16; i++)
        mhpReceiveBits[i] = 0;
    mask = 1;
    for (i = 0; i <= bits; i++) {
        mhpReceiveBits[words] |= mask;
        mask <<= 1;
    }
}

byte mhpReceiveBitTest(byte frame)
{
    byte index = frame >> 4;
    word mask = 1;
    byte i;

    frame &= 15;
    for (i = 0; i < frame; i++)
        mask <<= 1;
    return (mhpReceiveBits[index] & mask) == 0;
}

void mhpReceiveBitClear(byte frame)
{
    byte index = frame >> 4;
    word mask = 1;
    byte i;

    frame &= 15;
    for (i = 0; i < frame; i++)
        mask <<= 1;
    mhpReceiveBits[index] &= ~mask;
}

byte mhpReceiveFirstMissing(void)
{
    byte i;
    byte bit;

    for (i = 0; i < 16; i++) {
        if (mhpReceiveBits[i] != 0) {
            word mask = 1;

            for (bit = 0; bit < 16; bit++) {
                if (mhpReceiveBits[i] & mask)
                    return (i << 4) + bit;
                mask <<= 1;
            }
        }
    }
    return 0;
}

void mhpReceiveBuildReady(MhpReceive *receive, byte frame, byte count)
{
    byte frames = receive->frames;

    mhpTransmitFrame.data[0] = 0xfa;
    if (receive->type == 2) {
        mhpTransmitFrame.data[1] = count;
        mhpTransmitFrame.data[2] = frame;
        mhpTransmitFrame.data[3] = frames;
        mhpTransmitFrame.size = 4;
    } else {
        mhpTransmitFrame.data[1] = (count << 4) + frame;
        mhpTransmitFrame.data[2] = frames;
        mhpTransmitFrame.size = 3;
    }
    if ((frame | count) == 0 && receive == mhpReceiveOwner)
        mhpReceiveOwner = 0;
}

void mhpHandleFrame(void)
{
    mhpFrameReceived(&mhpReceiveFrame);
    switch (mhpReceiveFrame.control) {
    case 0x80:
        mhpHandleData();
        break;
    case 0x90:
        switch (mhpReceiveFrame.data[0]) {
        case 0xf2:
            mhpHandleReady();
            break;
        case 0xfa:
            mhpHandleAcknowledge();
            break;
        case 0xfb:
            mhpHandleRepeatOne();
            break;
        case 0xff:
            mhpHandleRepeat();
            break;
        case 0xf0:
            mhpHandleRate();
            break;
        case 0xfe:
            mhpHandleHold();
            break;
        case 0xfc:
            mhpHandleKill();
            break;
        case 0xca:
            mhpHandleStart();
            break;
        case 0xfd:
            mhpHandleEnd();
            break;
        case 0xf1:
            mhpHandleHoldReceive();
            break;
        case 0xf3:
            mhpHandleKillReceive();
            break;
        }
        break;
    }
}

int mhpReceiveMessage(ReceivedMessage *message)
{
    int result = 0;

    if (mhpReceiveFrame.pending == 0) {
        const byte *input;
        byte *output;
        word count;

        mhpReceiveFrame.pending = 1;
        mhpReceiveFrame.type = 2;
        mhpReceiveFrame.source[0] = message->source[0];
        mhpReceiveFrame.source[1] = message->source[1];
        input = message->data;
        output = &mhpReceiveFrame.fblock;
        count = 6;
        while (count--)
            *output++ = *input++;
        mhpReceiveFrame.control = mhpReceiveFrame.length[0] & 0xf0;
        mhpReceiveFrame.size = ((mhpReceiveFrame.length[0] & 15) << 8) + mhpReceiveFrame.length[1];
        if (mhpReceiveFrame.size > 1008)
            mhpReceiveFrame.size = 1008;
        count = mhpReceiveFrame.size;
        while (count--)
            *output++ = *input++;
        mhpHandleFrame();
        mhpReceiveFrame.pending = 0;
        result = 1;
    }
    return result;
}

void mhpReceiveNext(void)
{
    if (mhpReceiveCurrent == &mhpReceives[MHP_CONNECTIONS - 1])
        mhpReceiveCurrent = mhpReceives;
    else
        mhpReceiveCurrent++;
}

byte mhpReceiveMissing(byte *output, byte limit)
{
    byte count = 0;
    byte i;
    byte bit;

    for (i = 0; i < 16; i++) {
        if (mhpReceiveBits[i] != 0) {
            word mask = 1;

            for (bit = 0; bit < 16; bit++) {
                if (mhpReceiveBits[i] & mask) {
                    if (count < limit) {
                        byte frame = (i << 4) + bit;

                        if (mhpLastFrameSent != 0 && mhpHighestFrame <= frame)
                            return count;
                        count++;
                        *output++ = frame;
                        if (count == limit)
                            return count;
                    }
                }
                mask <<= 1;
            }
        }
    }
    return count;
}

MhpReceive *mhpFrameReceive(void)
{
    MhpReceive *receive = mhpReceives;
    int function;

    do {
        if (receive->status != 0
            && (word)((mhpReceiveFrame.source[0] << 8) + mhpReceiveFrame.source[1]) == receive->header.address
            && receive->header.fblock == mhpReceiveFrame.fblock) {
            if (receive->header.instance == mhpReceiveFrame.instance) {
                function = ((mhpReceiveFrame.function[0] << 4) + (mhpReceiveFrame.function[1] >> 4)) & 0xfff;
                if (receive->header.function == function)
                    return receive;
            }
        }
        receive++;
    } while (receive < &mhpReceives[MHP_CONNECTIONS]);
    return 0;
}

byte mhpReceivePriority(MhpReceive *receive)
{
    byte fblock = receive->header.fblock;
    byte instance = receive->header.instance;
    word function = receive->header.function;
    byte operation = receive->header.operation;
    byte priority = receive->priority;
    byte highest;
    MhpReceive *other;

    if (priority == 127 && fblock == 255 && instance == 255)
        return receive->header.operation | 0xf0;
    other = mhpReceives;
    highest = 0;
    do {
        if (other != receive && other->header.fblock == fblock && other->header.instance == instance
            && other->header.function == function && other->header.operation == operation) {
            if (other->priority > highest)
                highest = other->priority;
            if (other->priority < priority)
                other->state = 9;
        }
        other++;
    } while (other < &mhpReceives[MHP_CONNECTIONS]);
    return highest;
}

word mhpReceivePrepare(MhpReceive *receive)
{
    byte state = mhpTransmitFrame.state;
    word address;
    word function;

    if (state != 0)
        return 0;

    mhpTransmitFrame.state = 1;
    mhpTransmitFrame.connection = (MhpTransmit *)receive;
    address = receive->header.address;
    function = (receive->header.function << 4) | receive->header.operation;
    mhpTransmitFrame.target[0] = address >> 8;
    mhpTransmitFrame.target[1] = address;
    mhpTransmitFrame.m_1 = 0;
    mhpTransmitFrame.control = 0x90;
    mhpTransmitFrame.fblock = receive->header.fblock;
    mhpTransmitFrame.instance = receive->header.instance;
    mhpTransmitFrame.function[0] = function >> 8;
    mhpTransmitFrame.function[1] = function;
    if (receive->type == 2) {
        mhpTransmitFrame.telegramType = 2;
        mhpTransmitFrame.type = 1;
    } else {
        mhpTransmitFrame.telegramType = 1;
        mhpTransmitFrame.type = 1;
    }
    return 0xffff;
}

void mhpHandleData(void)
{
    MhpReceive *receive = mhpFrameReceive();
    const byte *input;
    byte *output;
    byte frame;
    byte last;
    word size;
    int frameSize;
    byte state;
    int frames;

    if (receive == 0)
        return;
    receive->status &= ~0x20;
    size = mhpReceiveFrame.size;
    frameSize = receive->frameSize;
    input = &mhpReceiveFrame.data[1];
    if (mhpReceiveFrame.type == 2) {
        frame = mhpReceiveFrame.data[0];
        last = mhpReceiveFrame.data[1];
        input = &mhpReceiveFrame.data[2];
        size -= 2;
    } else {
        frame = mhpReceiveFrame.data[0] >> 4;
        last = mhpReceiveFrame.data[0] & 15;
        size -= 1;
    }
    if (frame == 0) {
        if (receive->state == 3)
            return;
        if (mhpReceiveOwner != 0) {
            if (receive != mhpReceiveOwner) {
                receive->heldState = 12;
                receive->killRetries = 23;
                receive->killReason = 0x81;
                receive->state = 10;
                mhpSetEvent(4);
                return;
            }
            if (receive->state == 5 && (receive->flowControl & 2))
                receive->state = 4;
        } else if (receive->data == 0) {
            receive->heldState = 12;
            receive->killRetries = 23;
            receive->killReason = 0x82;
            receive->state = 10;
            mhpSetEvent(4);
            return;
        } else if (mhpReceiveHighest() == receive) {
            mhpReceiveOwner = receive;
            mhpReceiveTrace(4, receive);
        } else {
            receive->heldState = 12;
            receive->killRetries = 23;
            receive->killReason = 0x81;
            receive->state = 10;
            mhpSetEvent(4);
            return;
        }
    } else if (receive->state == 4) {
        if (timerAccess(&mhpBusTimer, 0) == 0) {
            mhpAcknowledge++;
            if (mhpAcknowledge != 0) {
                mhpAcknowledge = 0;
                receive->retries++;
                timerStop(&receive->timer);
                mhpSetEvent(8);
                timerAccess(&mhpBusTimer, 50);
            }
        }
        return;
    } else if (receive != mhpReceiveOwner) {
        return;
    }
    timerAccess(&receive->timer, 200);
    state = receive->state;
    if (frame == 0) {
        if (state != 4)
            return;
        receive->segment = *input++;
        receive->flowControl = *input++;
        frames = *input++;
        if (receive->frames != frames)
            return;
        mhpReceiveBitsInit(last);
        mhpFramesLeft = last;
        mhpFramesUntilRepeat = 3;
        mhpLastFrameSent = 1;
        timerAccess(&mhpBusTimer, 50);
        mhpRepeatRounds = 5;
        mhpFramesExpected = frame;
        mhpHighestFrame = frame;
        if (receive->acknowledgeMode != 0) {
            if (receive->segment <= 1) {
                receive->blocks = 0;
                if (receive->blocksWanted == 0xffff)
                    receive->blocksWanted = 0;
                else
                    receive->blocksWanted++;
            } else {
                receive->blocks++;
            }
        }
        receive->state = 5;
    } else {
        if (state != 5)
            return;
        if (frame == last) {
            receive->length = (last - 1) * frameSize + size;
            timerStop(&mhpBusTimer);
            mhpSetEvent(4);
        }
        output = receive->data + (word)((frame - 1) * frameSize);
        while (size--)
            *output++ = *input++;
        if (receive->flowControl == 1) {
            if (!mhpReceiveBitTest(frame - 1)) {
                if (mhpFramesUntilRepeat != 0) {
                    mhpFramesUntilRepeat--;
                } else if (mhpLastFrameSent != 0) {
                    timerStop(&mhpBusTimer);
                    mhpSetEvent(4);
                }
            }
        }
        if (!mhpReceiveBitTest(frame)) {
            if (mhpFramesLeft != 0)
                mhpFramesLeft--;
            if (mhpFramesLeft == 0)
                mhpSetEvent(4);
            if (mhpFramesUntilRepeat != 0 && frame != last)
                timerAccess(&mhpBusTimer, 50);
        }
        if (mhpHighestFrame < frame)
            mhpHighestFrame = frame;
    }
    mhpReceiveBitClear(frame);
    if (mhpReceiveFirstMissing() != 0) {
        if (receive->flowControl & 2) {
            if (mhpReceivePrepare(receive)) {
                mhpReceiveBuildReady(receive, frame, last);
                mhpFrameService();
            }
        }
    } else {
        mhpBlockCount = last;
        if (receive->flowControl & 2)
            mhpBlockFrame = frame;
        else
            mhpBlockFrame = last;
    }
}
