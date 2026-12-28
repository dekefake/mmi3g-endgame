/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c __udivsi3_i4=0x0804a33c */
#include "mhp.h"

void mhpReceiveService(void)
{
    mhpReceiveNext();
    switch (mhpReceiveCurrent->state) {
    case 1:
        if (mhpReceivePrepare(mhpReceiveCurrent)) {
            mhpTransmitFrame.data[0] = 0xf2;
            mhpTransmitFrame.data[1] = 0;
            mhpTransmitFrame.data[2] = 1;
            mhpTransmitFrame.data[3] = mhpReceiveCurrent->priority;
            switch (mhpTransmitFrame.data[3]) {
            case 255:
                mhpTransmitFrame.data[4] = 2;
                mhpTransmitFrame.data[5] = 1;
                mhpTransmitFrame.data[6] = 2;
                mhpTransmitFrame.data[7] = 255;
                break;
            case 254:
                mhpTransmitFrame.data[4] = 5;
                mhpTransmitFrame.data[5] = 42;
                mhpTransmitFrame.data[6] = 255;
                mhpTransmitFrame.data[7] = 49;
                break;
            default:
                mhpTransmitFrame.data[4] = 0;
                mhpTransmitFrame.data[5] = 0;
                if (mhpReceiveCurrent->type == 2) {
                    mhpTransmitFrame.data[6] = mhpBlockSize >> 8;
                    mhpTransmitFrame.data[7] = mhpBlockSize;
                } else {
                    mhpTransmitFrame.data[6] = 0;
                    mhpTransmitFrame.data[7] = 0;
                }
                break;
            }
            mhpTransmitFrame.size = 8;
            mhpFrameService();
            mhpReceiveTrace(34, mhpReceiveCurrent);
            mhpReceiveClear(mhpReceiveCurrent);
        } else {
            mhpReceiveSendFailed(mhpReceiveCurrent);
        }
        break;
    case 2:
        if (mhpReceivePrepare(mhpReceiveCurrent)) {
            word limit;
            word blocks;

            if (mhpReceiveCurrent->type == 2) {
                if (mhpReceiveCurrent->frameSize > mhpFrameSize - 8)
                    mhpReceiveCurrent->frameSize = mhpFrameSize - 8;
                if (mhpReceiveCurrent->frameSize > mhpReceiveCurrent->bufferSize)
                    mhpReceiveCurrent->frameSize = mhpReceiveCurrent->bufferSize;
            } else {
                mhpReceiveCurrent->frameSize = 11;
            }
            if (mhpReceiveCurrent->type == 2) {
                limit = 65536 / mhpReceiveCurrent->frameSize;
                if (limit > 255)
                    limit = 255;
            } else {
                limit = 15;
            }
            mhpTransmitFrame.data[0] = 0xf2;
            blocks = mhpReceiveCurrent->bufferSize / mhpReceiveCurrent->frameSize;
            if (blocks > limit)
                blocks = limit;
            mhpTransmitFrame.data[1] = blocks;
            mhpTransmitFrame.data[2] = 1;
            mhpTransmitFrame.data[3] = mhpReceiveCurrent->priority;
            mhpTransmitFrame.data[4] = mhpReceiveCurrent->frameSize >> 8;
            mhpTransmitFrame.data[5] = mhpReceiveCurrent->frameSize;
            if (mhpReceiveCurrent->type == 2) {
                mhpTransmitFrame.data[6] = mhpBlockSize >> 8;
                mhpTransmitFrame.data[7] = mhpBlockSize;
            } else {
                mhpTransmitFrame.data[6] = 0;
                mhpTransmitFrame.data[7] = 0;
            }
            mhpTransmitFrame.size = 8;
            mhpFrameService();
            mhpReceiveCurrent->sendTimer = 200;
            timerAccess(&mhpReceiveCurrent->timer, 100);
            mhpReceiveCurrent->state = 3;
            mhpReceiveTrace(16, mhpReceiveCurrent);
            mhpSetEventQuiet(4);
        } else {
            mhpReceiveSendFailed(mhpReceiveCurrent);
        }
        break;
    case 3:
        if (timerAccess(&mhpReceiveCurrent->timer, 0) == 0) {
            if (mhpReceiveCurrent->retries != 0) {
                mhpReceiveCurrent->retries--;
                mhpReceiveCurrent->state = 2;
                mhpSetEventQuiet(4);
            } else {
                mhpReceiveStatus(3, mhpReceiveCurrent);
                mhpReceiveTrace(64, mhpReceiveCurrent);
                mhpReceiveClear(mhpReceiveCurrent);
            }
        }
        break;
    case 4:
        if (timerAccess(&mhpReceiveCurrent->timer, 0) == 0) {
            if (mhpReceiveCurrent->retries != 0) {
                if (mhpReceiveCurrent->data != 0) {
                    if (mhpReceivePrepare(mhpReceiveCurrent)) {
                        mhpReceiveBuildReady(mhpReceiveCurrent, 0, 0);
                        mhpFrameService();
                        mhpReceiveCurrent->sendTimer = 200;
                        mhpAcknowledge = 0;
                    } else {
                        mhpReceiveSendFailed(mhpReceiveCurrent);
                        break;
                    }
                }
                mhpReceiveCurrent->retries--;
                timerAccess(&mhpReceiveCurrent->timer, 200);
            } else {
                mhpReceiveStatus(1, mhpReceiveCurrent);
                mhpReceiveTrace(64, mhpReceiveCurrent);
                mhpReceiveClear(mhpReceiveCurrent);
            }
        }
        break;
    case 5:
        if (timerAccess(&mhpReceiveCurrent->timer, 0) == 0) {
            if (mhpReceivePrepare(mhpReceiveCurrent)) {
                mhpReceiveBuildReady(mhpReceiveCurrent, 0, 0);
                mhpFrameService();
                mhpReceiveCurrent->sendTimer = 200;
                mhpAcknowledge = 0;
                if (mhpReceiveCurrent->retries != 0) {
                    mhpReceiveCurrent->retries--;
                    timerAccess(&mhpReceiveCurrent->timer, 200);
                    mhpReceiveCurrent->state = 4;
                    mhpSetEventQuiet(4);
                } else {
                    mhpReceiveStatus(2, mhpReceiveCurrent);
                    mhpReceiveTrace(64, mhpReceiveCurrent);
                    mhpReceiveClear(mhpReceiveCurrent);
                }
            } else {
                mhpReceiveSendFailed(mhpReceiveCurrent);
            }
        } else {
            if (timerAccess(&mhpBusTimer, 0) == 0) {
                byte count = mhpReceiveCurrent->type == 2 ? 41 : 11;

                if (mhpReceivePrepare(mhpReceiveCurrent)) {
                    if (mhpReceiveCurrent->flowControl & 2)
                        count = 0;
                    else
                        count = mhpReceiveMissing(&mhpTransmitFrame.data[1], count);
                    if (count != 0)
                        mhpTransmitFrame.size = count + 1;
                    else
                        mhpTransmitFrame.telegramType = 255;
                    mhpTransmitFrame.data[0] = 0xff;
                    mhpFrameService();
                    mhpReceiveCurrent->sendTimer = 200;
                    timerAccess(&mhpBusTimer, 50);
                    mhpFramesUntilRepeat = 3;
                    mhpLastFrameSent = 0;
                } else {
                    mhpReceiveSendFailed(mhpReceiveCurrent);
                }
            }
            if (mhpFramesLeft == 0 && mhpReceiveFirstMissing() == 0) {
                mhpReceiveStatus(0, mhpReceiveCurrent);
                mhpReceiveCurrent->state = 8;
                mhpSetEventQuiet(4);
            }
        }
        break;
    case 8:
        if (mhpReceivePrepare(mhpReceiveCurrent)) {
            if (mhpReceiveCurrent->allocateMode == 2) {
                byte *data = mhpReceiveCurrent->allocate(2, mhpReceiveCurrent);

                mhpReceiveCurrent->data = data;
            }
            mhpReceiveBuildReady(mhpReceiveCurrent, mhpBlockFrame, mhpBlockCount);
            mhpReceiveCurrent->frames++;
            mhpReceiveCurrent->segment = 255;
            if (mhpReceiveCurrent->segment == 0 || mhpReceiveCurrent->segment == 3)
                mhpReceiveCurrent->blocks = 0;
            mhpFrameService();
            mhpReceiveCurrent->sendTimer = 200;
            timerAccess(&mhpReceiveCurrent->timer, 200);
            mhpReceiveCurrent->retries = 8;
            mhpReceiveCurrent->state = 4;
            mhpAcknowledge = 0;
            mhpReceiveOwner = 0;
            mhpReceiveSchedule();
            mhpSetEventQuiet(4);
        } else {
            mhpReceiveSendFailed(mhpReceiveCurrent);
        }
        break;
    case 9:
        if (mhpReceivePrepare(mhpReceiveCurrent)) {
            mhpTransmitFrame.data[0] = 0xfc;
            mhpTransmitFrame.data[1] = 0;
            mhpTransmitFrame.data[2] = 255;
            mhpTransmitFrame.size = 3;
            mhpFrameService();
            mhpReceiveCurrent->sendTimer = 200;
            mhpReceiveStatus(6, mhpReceiveCurrent);
            mhpReceiveTrace(48, mhpReceiveCurrent);
            mhpReceiveClear(mhpReceiveCurrent);
        } else {
            mhpReceiveSendFailed(mhpReceiveCurrent);
        }
        break;
    case 10:
        if (mhpReceivePrepare(mhpReceiveCurrent)) {
            mhpTransmitFrame.data[0] = 0xfe;
            mhpTransmitFrame.data[1] = 0;
            mhpTransmitFrame.data[2] = mhpReceiveCurrent->killReason;
            mhpTransmitFrame.size = 3;
            mhpFrameService();
            mhpReceiveCurrent->sendTimer = 200;
            timerAccess(&mhpReceiveCurrent->timer, 500);
            mhpReceiveCurrent->state = 11;
            mhpReceiveTrace(1, mhpReceiveCurrent);
            mhpSetEventQuiet(4);
        } else {
            mhpReceiveSendFailed(mhpReceiveCurrent);
        }
        break;
    case 11:
        if (timerAccess(&mhpReceiveCurrent->timer, 0) == 0) {
            if (mhpReceiveCurrent->killRetries != 0) {
                mhpReceiveCurrent->killRetries--;
                mhpReceiveCurrent->state = 10;
            } else if (mhpReceiveCurrent->data != 0) {
                timerAccess(&mhpReceiveCurrent->timer, mhpReceiveCurrent->heldTimer);
                mhpReceiveCurrent->state = mhpReceiveCurrent->heldState;
                mhpReceiveCurrent->status &= ~0x40;
                mhpReceiveTrace(3, mhpReceiveCurrent);
            } else {
                mhpReceiveCurrent->state = 9;
            }
            mhpSetEventQuiet(4);
        }
        break;
    case 12:
        if (mhpReceivePrepare(mhpReceiveCurrent)) {
            mhpReceiveBuildReady(mhpReceiveCurrent, 0, 0);
            mhpFrameService();
            mhpReceiveCurrent->sendTimer = 200;
            mhpAcknowledge = 0;
            mhpReceiveCurrent->retries = 8;
            timerAccess(&mhpReceiveCurrent->timer, 200);
            mhpReceiveCurrent->state = 4;
            mhpSetEventQuiet(4);
        } else {
            mhpReceiveSendFailed(mhpReceiveCurrent);
        }
        break;
    }
}
