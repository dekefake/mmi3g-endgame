/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c __udivsi3_i4=0x0804a33c */
#include "mhp.h"

void mhpTransmitClear(MhpTransmit *transmit)
{
    transmit->state = 0;
    transmit->priority = 1;
    transmit->status = 0;
    transmit->minimumRate = 0;
    transmit->maximumRate = 50;
    transmit->length = 0;
    transmit->flowControl = 1;
    transmit->killReason = 0;
    transmit->endReason = 0;
    transmit->header.fblock = 0;
    transmit->type = 1;
    transmit->sendTimer = 200;
    transmit->flags = 0;
    timerStop(&transmit->timer);
    if (transmit == mhpTransmitOwner)
        mhpTransmitOwner = 0;
}

MhpTransmit *mhpTransmitFind(const MhpRequest *header)
{
    MhpTransmit *transmit = mhpTransmits;

    do {
        if (transmit->header.address == header->address && transmit->header.fblock == header->fblock) {
            if (transmit->header.instance == header->instance && transmit->header.function == header->function
                && transmit->header.operation == header->operation)
                return transmit;
        }
        transmit++;
    } while (transmit < &mhpTransmits[MHP_CONNECTIONS]);
    return 0;
}

void mhpTransmitStart(MhpTransmit *transmit)
{
    transmit->status = 3;
    if (transmit->length == 0) {
        mhpTransmitTrace(112, transmit);
        mhpTransmitStatus(33, transmit);
        mhpTransmitClear(transmit);
    } else {
        transmit->type = 2;
        if (transmit->flowControl != 2)
            transmit->flowControl = 1;
        if (transmit->priority > 127)
            transmit->priority = 1;
        mhpSetEvent(1);
    }
}

void mhpTransmitRestart(MhpTransmit *transmit)
{
    mhpTransmitStart(transmit);
}

void mhpTransmitNext(void)
{
    if (mhpTransmitCurrent == &mhpTransmits[MHP_CONNECTIONS - 1])
        mhpTransmitCurrent = mhpTransmits;
    else
        mhpTransmitCurrent++;
}

void mhpTransmitUnblock(void)
{
    mhpTransmitBlocked = 0;
    mhpSetEvent(1);
}

word mhpTransmitPrepare(MhpTransmit *transmit)
{
    word result = 0;

    if (mhpTransmitFrame.state == 0) {
        word address;
        word function;

        mhpTransmitFrame.state = 3;
        mhpTransmitFrame.connection = transmit;
        address = transmit->header.address;
        if (address == 0xffff && transmit->type == 2)
            address = 0;
        function = (transmit->header.function << 4) | transmit->header.operation;
        mhpTransmitFrame.target[0] = address >> 8;
        mhpTransmitFrame.target[1] = address;
        mhpTransmitFrame.m_1 = 0;
        mhpTransmitFrame.control = 0x90;
        mhpTransmitFrame.fblock = transmit->header.fblock;
        mhpTransmitFrame.instance = transmit->header.instance;
        mhpTransmitFrame.function[0] = function >> 8;
        mhpTransmitFrame.function[1] = function;
        if (transmit->type == 2) {
            mhpTransmitFrame.telegramType = 2;
            mhpTransmitFrame.type = 7;
        } else {
            mhpTransmitFrame.type = 1;
            mhpTransmitFrame.telegramType = 1;
        }
        result = 0xffff;
    }
    return result;
}

void mhpTransmitSendFailed(MhpTransmit *transmit)
{
    if (transmit->sendTimer != 0) {
        transmit->sendTimer--;
    } else {
        mhpTransmitTrace(80, transmit);
        mhpTransmitStatus(6, transmit);
        mhpTransmitClear(transmit);
    }
}

void mhpTransmitBlockEnd(void)
{
    if (mhpTransmitCurrent->flowControl == 1)
        timerAccess(&mhpGapTimer, 200);
    else
        timerAccess(&mhpGapTimer, 50);
    mhpTransmitCurrent->state = 6;
    mhpSetEventQuiet(1);
}

void mhpRateDown(MhpTransmit *transmit)
{
    if (transmit->rate <= 1)
        transmit->rate = 0;
    else
        transmit->rate = (transmit->rate + 1) >> 1;
    if (transmit->rate < transmit->minimumRate)
        transmit->rate = transmit->minimumRate;
    mhpRateChange = 1;
}

void mhpTransmitBuildData(MhpTransmit *transmit, byte frame)
{
    byte *output;
    byte *input;
    word count;
    word size;
    byte header;

    mhpTransmitFrame.control = 0x80;
    mhpTransmitBlocked = 1;
    if (frame == 0) {
        if (transmit->type == 2) {
            mhpTransmitFrame.data[0] = frame;
            mhpTransmitFrame.data[1] = transmit->lastFrame;
            mhpTransmitFrame.data[2] = transmit->segment;
            mhpTransmitFrame.data[3] = transmit->flowControl;
            mhpTransmitFrame.data[4] = transmit->frames;
            mhpTransmitFrame.size = 5;
        } else {
            mhpTransmitFrame.data[0] = transmit->lastFrame;
            mhpTransmitFrame.data[1] = transmit->segment;
            mhpTransmitFrame.data[2] = transmit->flowControl;
            mhpTransmitFrame.data[3] = transmit->frames;
            mhpTransmitFrame.size = 4;
        }
    } else {
        output = &mhpTransmitFrame.data[0];
        if (transmit->type == 2) {
            *output++ = frame;
            *output++ = transmit->lastFrame;
            header = 2;
        } else {
            *output++ = transmit->lastFrame | frame << 4;
            header = 1;
        }
        size = transmit->frameSize;
        input = transmit->position + (frame - 1) * size;
        if (transmit->framesLeft == 0 && transmit->lastFrame == frame) {
            count = transmit->length % size;
            if (count != 0)
                size = count;
        }
        count = size;
        while (count--)
            *output++ = *input++;
        mhpTransmitFrame.size = size + header;
    }
}

void mhpRepeatOutputAdvance(void)
{
    if (mhpRepeatOutput == &mhpRepeatQueue[41])
        mhpRepeatOutput -= 41;
    else
        mhpRepeatOutput++;
}

byte mhpTransmitAllSent(void)
{
    byte i;

    for (i = 0; i < 16; i++)
        if (mhpTransmitBits[i] != 0)
            return 0;
    return 1;
}


byte mhpTransmitBitTest(byte frame)
{
    byte index = frame >> 4;
    word mask = 1;
    byte i;

    frame &= 15;
    for (i = 0; i < frame; i++)
        mask <<= 1;
    return (mhpTransmitBits[index] & mask) == 0;
}

byte mhpTransmitMustWait(MhpTransmit *transmit)
{
    MhpTransmit *other;
    byte priority;

    if (mhpTransmitOwner == transmit)
        return 1;
    if (mhpTransmitOwner != 0)
        return 0;
    priority = transmit->priority;
    other = mhpTransmits;
    do {
        if (other->priority > priority) {
            byte state = other->state;

            if ((byte)(state - 16) <= 1 || state == 12 || state == 13)
                return 0;
        }
        other++;
    } while (other < &mhpTransmits[MHP_CONNECTIONS]);
    return 1;
}

void mhpRepeatClear(void)
{
    byte i;

    mhpRepeatInput = mhpRepeatQueue;
    for (i = 0; i <= 41; i++)
        *mhpRepeatInput++ = 0;
    mhpRepeatInput = mhpRepeatQueue;
    mhpRepeatOutput = mhpRepeatQueue;
}

void mhpTransmitBitsInit(void)
{
    byte i;
    byte words = mhpTransmitCurrent->lastFrame >> 4;
    byte bits = mhpTransmitCurrent->lastFrame & 15;
    word mask;

    for (i = 0; i < words; i++)
        mhpTransmitBits[i] = 0xffff;
    for (i = words; i < 16; i++)
        mhpTransmitBits[i] = 0;
    mask = 1;
    for (i = 0; i <= bits; i++) {
        mhpTransmitBits[words] |= mask;
        mask <<= 1;
    }
}

void mhpTransmitRestartBlock(byte mode)
{
    mhpTransmitOwner = mhpTransmitCurrent;
    mhpTransmitCurrent->frame = 0;
    if (mode == 0) {
        mhpTransmitBitsInit();
        timerAccess(&mhpTransmitCurrent->timer, 3000);
    }
}

void mhpTransmitNextBlock(byte mode)
{
    word left;
    word size;
    byte blockSize;
    byte last;

    mhpTransmitOwner = mhpTransmitCurrent;
    mhpTransmitCurrent->status |= 4;
    mhpTransmitCurrent->frames++;
    size = mhpTransmitCurrent->frameSize;
    blockSize = mhpTransmitCurrent->blockSize;
    if (mode == 0) {
        left = (mhpTransmitCurrent->length - 1) / size + 1;
        mhpTransmitCurrent->position = mhpTransmitCurrent->data;
    } else {
        left = mhpTransmitCurrent->framesLeft;
        mhpTransmitCurrent->position += (word)(mhpTransmitCurrent->lastFrame * size);
    }
    if (left <= blockSize) {
        last = left;
        mhpTransmitCurrent->framesLeft = 0;
        if (mode == 0)
            mhpTransmitCurrent->segment = 0;
        else
            mhpTransmitCurrent->segment = 3;
    } else {
        last = blockSize;
        mhpTransmitCurrent->framesLeft = left - blockSize;
        if (mode == 0)
            mhpTransmitCurrent->segment = 1;
        else
            mhpTransmitCurrent->segment = 2;
    }
    mhpTransmitCurrent->lastFrame = last;
    mhpTransmitCurrent->frame = 0;
    mhpTransmitCurrent->retries = 2;
    timerAccess(&mhpTransmitCurrent->timer, 3000);
    mhpTransmitBlocked = 0;
    mhpTransmitBitsInit();
}

void mhpTransmitBitsClear(void)
{
    byte i;

    for (i = 0; i <= 15; i++)
        mhpTransmitBits[i] = 0;
}

void mhpRateUp(MhpTransmit *transmit)
{
    if (transmit->rate != 0)
        transmit->rate <<= 1;
    else
        transmit->rate = 2;
    if (transmit->rate > transmit->maximumRate)
        transmit->rate = transmit->maximumRate;
    mhpRateChange = -1;
}

int mhpTransmitKill(const MhpRequest *header, byte reason)
{
    MhpTransmit *transmit = mhpTransmitFind(header);

    if (transmit != 0 && !(transmit->status & 0x80)) {
        if (transmit == mhpTransmitOwner)
            mhpTransmitOwner = 0;
        if ((transmit->status & 2) && !(transmit->status & 0x20))
            mhpTransmitStatus(8, transmit);
        if (reason != 0)
            reason = 255;
        transmit->endReason = reason;
        transmit->status = 0xa3;
        transmit->retries = 4;
        transmit->state = 8;
        mhpSetEvent(1);
        return 0;
    }
    return 1;
}

int mhpTransmitCancel(const MhpRequest *header, byte reason)
{
    MhpTransmit *transmit = mhpTransmitFind(header);
    byte state;

    if (transmit == 0)
        return 1;
    state = transmit->state;
    transmit->holdTime = 11500;
    transmit->killReason = reason;
    if ((byte)(state - 10) > 1 && state != 15) {
        transmit->heldTimer = timerAccess(&transmit->timer, 0);
        if (transmit == mhpTransmitOwner) {
            mhpTransmitOwner = 0;
            transmit->holdState = 13;
        } else {
            transmit->holdState = state;
        }
    }
    transmit->state = 10;
    mhpSetEvent(1);
    return 0;
}

void mhpTransmitKillAll(void)
{
    MhpTransmit *transmit = mhpTransmits;

    do {
        if (transmit->status == 0)
            continue;
        if (!(transmit->status & 0x80)) {
            if (transmit == mhpTransmitOwner)
                mhpTransmitOwner = 0;
            if ((transmit->status & 2) && !(transmit->status & 0x20))
                mhpTransmitStatus(37, transmit);
            transmit->endReason = 255;
            transmit->status = 0xa3;
            transmit->retries = 4;
            transmit->state = 8;
            mhpSetEvent(1);
        }
    } while (++transmit < &mhpTransmits[MHP_CONNECTIONS]);
}

void mhpRepeatInputAdvance(void)
{
    if (mhpRepeatInput == &mhpRepeatQueue[41])
        mhpRepeatInput -= 41;
    else
        mhpRepeatInput++;
}

void mhpTransmitBitSet(byte frame, int set)
{
    byte index = frame >> 4;
    word mask = 1;
    byte i;

    for (i = 0; i < (frame & 15u); i++)
        mask <<= 1;
    if (set)
        mhpTransmitBits[index] |= mask;
    else
        mhpTransmitBits[index] &= ~mask;
}

byte mhpTransmitSkipFrames(void)
{
    byte last = mhpTransmitCurrent->lastFrame;
    byte frame;
    byte found;

    do {
        byte bit;
        byte index;
        byte i;
        word mask;

        frame = mhpTransmitCurrent->frame;
        index = frame >> 4;
        bit = frame & 15;
        mask = 1;
        for (i = 0; i < bit; i++)
            mask <<= 1;
        if ((mhpTransmitBits[index] & mask) != 0) {
            found = 1;
        } else {
            found = 0;
            mhpTransmitCurrent->frame++;
        }
    } while (!found && frame < last);
    return found;
}

MhpTransmit *mhpTransmitOpen(const MhpRequest *header)
{
    MhpTransmit *transmit = mhpTransmitFind(header);
    word i;

    if (transmit == 0) {
        transmit = mhpTransmits;
        for (i = 0; i < MHP_CONNECTIONS; i++) {
            if (transmit->status == 0) {
                transmit->status = 1;
                transmit->header.address = header->address;
                transmit->header.fblock = header->fblock;
                transmit->header.instance = header->instance;
                transmit->header.function = header->function;
                transmit->header.operation = header->operation;
                return transmit;
            }
            transmit++;
        }
        return 0;
    } else if (transmit->status & 0x20) {
        if (transmit->status & 2) {
            transmit->status = 1;
            if (mhpTransmitOwner == transmit)
                mhpTransmitOwner = 0;
            transmit->state = 17;
        } else {
            transmit->status = 1;
            transmit->state = 0;
        }
        return transmit;
    } else {
        return 0;
    }
}
