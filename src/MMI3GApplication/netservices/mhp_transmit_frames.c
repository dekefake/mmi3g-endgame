/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: __udivsi3_i4=0x0804a33c */
#include "mhp.h"

void mhpHandleKill(void)
{
    MhpTransmit *transmit = mhpFrameTransmit();

    if (transmit != 0) {
        if ((transmit->status & 2) && !(transmit->status & 0x20))
            mhpTransmitStatus(2, transmit);
        else
            mhpTransmitStatus(35, transmit);
        mhpTransmitTrace(48, transmit);
        mhpTransmitClear(transmit);
    }
}

void mhpHandleHold(void)
{
    MhpTransmit *transmit = mhpFrameTransmit();

    if (transmit != 0 && !(transmit->status & 0x80)) {
        byte state = transmit->state;

        if (state != 15 && state != 11 && state != 10) {
            transmit->heldTimer = timerAccess(&transmit->timer, 0);
            transmit->state = 15;
            if (transmit == mhpTransmitOwner) {
                mhpTransmitOwner = 0;
                transmit->holdState = 13;
                mhpSetEvent(1);
            } else {
                transmit->holdState = state;
            }
            mhpTransmitTrace(2, transmit);
        }
        timerAccess(&transmit->timer, 700);
    }
}

void mhpHandleRate(void)
{
    MhpTransmit *transmit = mhpFrameTransmit();

    if (transmit != 0) {
        switch (mhpReceiveFrame.data[1]) {
        case 1:
            mhpRateDown(transmit);
            break;
        case 2:
            mhpRateUp(transmit);
            break;
        }
    }
}

void mhpHandleRepeat(void)
{
    MhpTransmit *transmit = mhpFrameTransmit();

    if (transmit != 0 && transmit == mhpTransmitOwner && !(transmit->flowControl & 2)) {
        const byte *input = &mhpReceiveFrame.data[1];
        byte full;
        byte count;

        if (mhpReceiveFrame.length[1] > 1)
            count = mhpReceiveFrame.length[1] - 1;
        else
            count = 0;
        full = 0;
        while (count-- && !full) {
            byte frame = *input++;

            if (frame <= transmit->lastFrame) {
                mhpTransmitBitSet(frame, 1);
                if (*mhpRepeatInput == 0) {
                    *mhpRepeatInput = frame;
                    mhpRepeatInputAdvance();
                } else {
                    full = 1;
                }
            }
        }
        if (transmit->state != 18) {
            transmit->nextState = transmit->state;
            transmit->state = 18;
        }
        if ((timerAccess(&mhpRateTimer, 0) == 0 || mhpRateChange >= 0) && transmit->type == 2)
            mhpRateUp(transmit);
        timerAccess(&mhpRateTimer, 100);
        mhpSetEvent(1);
    }
}

void mhpHandleRepeatOne(void)
{
    MhpTransmit *transmit = mhpFrameTransmit();

    if (transmit != 0 && transmit == mhpTransmitOwner) {
        byte frame;

        if (mhpReceiveFrame.type == 2)
            frame = mhpReceiveFrame.data[2];
        else
            frame = mhpReceiveFrame.data[1] & 15;
        if (frame <= transmit->lastFrame) {
            if (frame == 0) {
                transmit->state = 12;
            } else {
                byte queued = *mhpRepeatInput;

                if (queued == 0) {
                    mhpTransmitBitSet(frame, 1);
                    *mhpRepeatInput = frame;
                    mhpRepeatInputAdvance();
                    if (transmit->state != 18) {
                        transmit->nextState = transmit->state;
                        transmit->state = 18;
                        mhpRateCounter = queued;
                    }
                }
            }
            mhpSetEvent(1);
        }
    }
}

void mhpHandleAcknowledge(void)
{
    MhpTransmit *transmit = mhpFrameTransmit();

    if (transmit != 0) {
        if (transmit != mhpTransmitOwner) {
            if (transmit->status & 2) {
                word time = timerAccess(&transmit->timer, 0);

                timerStop(&transmit->timer);
                transmit->retries++;
                transmit->holdTime += time;
                mhpSetEvent(2);
            }
        } else {
            byte high;
            byte low;
            byte count;

            if (mhpReceiveFrame.type == 2) {
                high = mhpReceiveFrame.data[1];
                low = mhpReceiveFrame.data[2];
                count = mhpReceiveFrame.data[3];
            } else {
                high = mhpReceiveFrame.data[1] >> 4;
                low = mhpReceiveFrame.data[1] & 15;
                count = mhpReceiveFrame.data[2];
            }
            if ((high | low) == 0) {
                if (transmit->frames < count || (transmit->frames == 255 && count == 0)) {
                    if (transmit != mhpTransmitOwner)
                        return;
                    mhpTransmitBitsClear();
                    transmit->state = 6;
                } else {
                    transmit->state = 13;
                    mhpRateUp(transmit);
                }
            } else {
                if (transmit != mhpTransmitOwner)
                    return;
                if ((transmit->flowControl & 1) && transmit->lastFrame == low)
                    mhpTransmitBitsClear();
                mhpTransmitBitSet(low, 0);
                if (mhpTransmitAllSent())
                    transmit->state = 6;
            }
            mhpSetEvent(1);
        }
    }
}

void mhpFrameService(void)
{
    if (mhpTransmitFrame.state != 0 && timerAccess(&mhpSendTimer, 0) == 0) {
        if (mhpTransmitFrame.retries == 0) {
            if (mhpTransmitFrame.state & 2) {
                mhpTransmitFrame.connection->sendTimer = 0;
                mhpTransmitSendFailed(mhpTransmitFrame.connection);
            } else {
                ((MhpReceive *)mhpTransmitFrame.connection)->sendTimer = 0;
                mhpReceiveSendFailed((MhpReceive *)mhpTransmitFrame.connection);
            }
            mhpTransmitFrame.state = 0;
            mhpTransmitFrame.retries = 10;
        } else {
            if (mhpTransmitFrame.telegramType == 2) {
                mhpFrameSend();
                mhpFrameSent(mhpTransmitFrame.state, &mhpTransmitFrame);
            } else {
                mhpTransmitFrame.state = 0;
            }
            if (mhpTransmitFrame.state != 0) {
                timerAccess(&mhpSendTimer, 100);
                mhpTransmitFrame.retries--;
            } else {
                mhpTransmitFrame.retries = 10;
            }
        }
    }
}

void mhpFrameSend(void)
{
    Message *message = messageAllocate(1014);

    if (message != 0) {
        const byte *input;
        byte *output;
        word count;

        mhpTransmitFrame.length[0] = mhpTransmitFrame.control | ((mhpTransmitFrame.size >> 8) & 15);
        mhpTransmitFrame.length[1] = mhpTransmitFrame.size;
        input = &mhpTransmitFrame.fblock;
        message->type = mhpTransmitFrame.type;
        message->target[0] = mhpTransmitFrame.target[0];
        message->target[1] = mhpTransmitFrame.target[1];
        count = mhpTransmitFrame.size + 6;
        output = message->data;
        while (count--)
            *output++ = *input++;
        message->length = mhpTransmitFrame.size + 6;
        messageSend(message);
        mhpTransmitFrame.state = 0;
    }
}

MhpTransmit *mhpFrameTransmit(void)
{
    MhpTransmit *transmit = mhpTransmits;
    int function;

    do {
        if (transmit->status != 0
            && (word)((mhpReceiveFrame.source[0] << 8) + mhpReceiveFrame.source[1]) == transmit->header.address
            && transmit->header.fblock == mhpReceiveFrame.fblock) {
            if (transmit->header.instance == mhpReceiveFrame.instance) {
                function = ((mhpReceiveFrame.function[0] << 4) + (mhpReceiveFrame.function[1] >> 4)) & 0xfff;
                if (transmit->header.function == function)
                    return transmit;
            }
        }
        transmit++;
    } while (transmit < &mhpTransmits[MHP_CONNECTIONS]);
    return 0;
}

void mhpHandleReady(void)
{
    MhpTransmit *transmit = mhpFrameTransmit();

    int error = 0;

    if (transmit == 0 || (transmit->frames != 255 && transmit->frames != 0))
        return;

    transmit->m_36 = mhpReceiveFrame.data[2];
    if (mhpReceiveFrame.data[3] > transmit->priority) {
        error = 4;
    } else if (mhpReceiveFrame.data[1] == 0) {
        error = 5;
    } else {
        if (transmit->type == 2) {
            transmit->frameSize = (word)(mhpReceiveFrame.data[4] << 8) + mhpReceiveFrame.data[5];
            if (transmit->frameSize > mhpFrameSize - 8)
                transmit->frameSize = mhpFrameSize - 8;
        } else {
            transmit->frameSize = 11;
        }
        if (transmit->frameSize == 0) {
            error = 9;
        } else {
            transmit->blockSize = mhpReceiveFrame.data[1];
            transmit->state = 3;
            if (transmit->type == 2) {
                word blocks = (word)(mhpReceiveFrame.data[6] << 8) + mhpReceiveFrame.data[7];
                word wanted = blocks;

                blocks = blocks / mhpBlockSize;
                if (blocks != 0)
                    blocks--;
                wanted = mhpTransmitRate(mhpBlockSize, wanted, blocks, transmit);
                if (wanted == 0xffff) {
                    if (blocks < transmit->minimumRate)
                        blocks = transmit->minimumRate;
                    else if (blocks > transmit->maximumRate)
                        blocks = transmit->maximumRate;
                } else {
                    blocks = wanted;
                }
                transmit->rate = blocks;
            }
            transmit->flags |= 1;
            mhpTransmitTrace(17, transmit);
            mhpSetEvent(1);
        }
    }
    if (error != 0) {
        mhpTransmitStatus(error, transmit);
        mhpTransmitTrace(18, transmit);
        mhpTransmitClear(transmit);
    }
}
