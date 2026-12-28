/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "mhp.h"

void mhpTransmitService(void)
{
    word frameSize;

    if (mhpStay != 0)
        mhpStay = 0;
    else
        mhpTransmitNext();
    switch (mhpTransmitCurrent->state) {
    case 0:
        if (mhpTransmitCurrent->status & 2) {
            mhpTransmitTrace(16, mhpTransmitCurrent);
            mhpTransmitCurrent->state = 1;
            mhpTransmitCurrent->retries = 4;
            mhpSetEventQuiet(1);
        }
        break;
    case 1:
        if (mhpTransmitPrepare(mhpTransmitCurrent)) {
            if (mhpTransmitCurrent->type == 2)
                frameSize = mhpFrameSize - 8;
            else
                frameSize = 11;
            mhpTransmitFrame.data[0] = 0xca;
            mhpTransmitFrame.data[1] = mhpTransmitCurrent->priority;
            mhpTransmitFrame.data[2] = frameSize >> 8;
            mhpTransmitFrame.data[3] = frameSize;
            mhpTransmitFrame.data[4] = 1;
            mhpTransmitFrame.size = 5;
            mhpFrameService();
            mhpTransmitCurrent->sendTimer = 200;
            timerAccess(&mhpTransmitCurrent->timer, 100);
            mhpTransmitCurrent->state = 2;
            mhpTransmitCurrent->frames = 255;
            mhpSetEventQuiet(1);
        } else {
            mhpTransmitSendFailed(mhpTransmitCurrent);
        }
        break;
    case 2:
        if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            if (mhpTransmitCurrent->retries != 0) {
                mhpTransmitCurrent->state = 1;
                mhpTransmitCurrent->retries--;
                mhpSetEventQuiet(1);
            } else {
                mhpTransmitTrace(18, mhpTransmitCurrent);
                mhpTransmitStatus(3, mhpTransmitCurrent);
                mhpTransmitClear(mhpTransmitCurrent);
            }
        }
        break;
    case 3:
        if (mhpTransmitPrepare(mhpTransmitCurrent)) {
            mhpTransmitFrame.data[0] = 0xfd;
            mhpTransmitFrame.size = 1;
            mhpFrameService();
            mhpTransmitCurrent->sendTimer = 200;
            mhpTransmitCurrent->frames = 255;
            mhpTransmitCurrent->state = 17;
            mhpSetEventQuiet(1);
        } else {
            mhpTransmitSendFailed(mhpTransmitCurrent);
        }
        break;
    case 4:
        if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            mhpTransmitBlockEnd();
        } else if (mhpTransmitBlocked != 1) {
            if (mhpTransmitSkipFrames() == 1) {
                mhpTransmitCurrent->state = 5;
                mhpStay = 1;
            } else {
                mhpTransmitBlockEnd();
            }
        }
        break;
    case 5:
        if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            mhpTransmitBlockEnd();
        } else {
            if (timerAccess(&mhpRateTimer, 0) == 0) {
                timerAccess(&mhpRateTimer, 100);
                mhpRateDown(mhpTransmitCurrent);
            }
            if (mhpTransmitPrepare(mhpTransmitCurrent)) {
                if (mhpRateCounter != 0 && !(mhpTransmitCurrent->flowControl & 2)) {
                    if (mhpTransmitDelay(mhpRateCounter, mhpTransmitCurrent))
                        mhpStay = 1;
                    else
                        mhpTransmitBlocked = 1;
                    mhpRateCounter = 0;
                    mhpTransmitFrame.state = 0;
                    mhpTransmitCurrent->state = 4;
                } else {
                    mhpTransmitBuildData(mhpTransmitCurrent, mhpTransmitCurrent->frame);
                    mhpRateCounter = mhpTransmitCurrent->rate;
                    mhpFrameService();
                    mhpTransmitCurrent->sendTimer = 200;
                    if (mhpTransmitCurrent->frame == mhpTransmitCurrent->lastFrame) {
                        mhpTransmitBlockEnd();
                    } else if (mhpTransmitCurrent->flowControl == 2) {
                        mhpTransmitBlockEnd();
                    } else {
                        mhpTransmitCurrent->frame++;
                        mhpTransmitCurrent->state = 4;
                    }
                }
            } else {
                mhpTransmitSendFailed(mhpTransmitCurrent);
            }
        }
        break;
    case 18:
        if (mhpTransmitBlocked != 1) {
            if (timerAccess(&mhpRateTimer, 0) == 0) {
                timerAccess(&mhpRateTimer, 100);
                mhpRateDown(mhpTransmitCurrent);
            }
            if (*mhpRepeatOutput == 0) {
                mhpTransmitCurrent->state = mhpTransmitCurrent->nextState;
                mhpSetEventQuiet(1);
            } else if (mhpTransmitPrepare(mhpTransmitCurrent)) {
                if (mhpRateCounter == 0 || (mhpTransmitCurrent->flowControl & 2)) {
                    mhpTransmitBuildData(mhpTransmitCurrent, *mhpRepeatOutput);
                    *mhpRepeatOutput = 0;
                    mhpRepeatOutputAdvance();
                    mhpRateCounter = mhpTransmitCurrent->rate;
                    mhpFrameService();
                    mhpTransmitCurrent->sendTimer = 200;
                } else {
                    if (mhpTransmitDelay(mhpRateCounter, mhpTransmitCurrent))
                        mhpStay = 1;
                    else
                        mhpTransmitBlocked = 1;
                    mhpRateCounter = 0;
                    mhpTransmitFrame.state = 0;
                }
            } else {
                mhpTransmitSendFailed(mhpTransmitCurrent);
            }
        }
        break;
    case 6:
        if (mhpTransmitAllSent()) {
            mhpTransmitOwner = 0;
            timerStop(&mhpTransmitCurrent->timer);
            if (mhpTransmitCurrent->framesLeft != 0) {
                mhpTransmitCurrent->state = 16;
            } else if (mhpTransmitStatus(0, mhpTransmitCurrent)) {
                mhpTransmitCurrent->state = 17;
            } else if (mhpTransmitCurrent->state == 6) {
                mhpTransmitCurrent->status &= ~4;
                mhpTransmitCurrent->status |= 0x20;
                mhpTransmitCurrent->holdTime = 5500;
                mhpTransmitCurrent->killReason = 0x83;
                mhpTransmitCurrent->state = 10;
                mhpTransmitCurrent->holdState = 8;
                mhpTransmitCurrent->retries = 4;
            }
            mhpSetEventQuiet(1);
        } else if (mhpTransmitCurrent->flowControl == 2 && mhpTransmitBitTest(mhpTransmitCurrent->frame)) {
            mhpTransmitCurrent->frame++;
            mhpTransmitCurrent->state = 4;
            mhpSetEventQuiet(1);
        } else if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            if (mhpTransmitCurrent->retries != 0) {
                mhpTransmitRestartBlock(1);
                timerAccess(&mhpTransmitCurrent->timer, 3000);
                mhpTransmitCurrent->state = 4;
                mhpTransmitCurrent->retries--;
                mhpSetEventQuiet(1);
            } else {
                mhpTransmitStatus(1, mhpTransmitCurrent);
                mhpTransmitTrace(64, mhpTransmitCurrent);
                mhpTransmitClear(mhpTransmitCurrent);
            }
        } else if (timerAccess(&mhpGapTimer, 0) == 0) {
            mhpTransmitRestartBlock(1);
            mhpTransmitCurrent->state = 4;
            mhpSetEventQuiet(1);
        }
        break;
    case 8:
        if (mhpTransmitPrepare(mhpTransmitCurrent)) {
            mhpTransmitFrame.data[0] = 0xf3;
            mhpTransmitFrame.data[1] = 0;
            mhpTransmitFrame.data[2] = mhpTransmitCurrent->endReason;
            mhpTransmitFrame.size = 3;
            mhpFrameService();
            mhpTransmitCurrent->sendTimer = 200;
            mhpTransmitCurrent->status &= ~2;
            timerAccess(&mhpTransmitCurrent->timer, 100);
            mhpTransmitCurrent->state = 9;
            if (mhpTransmitCurrent->retries == 4)
                mhpTransmitTrace(33, mhpTransmitCurrent);
            mhpSetEventQuiet(1);
        } else {
            mhpTransmitSendFailed(mhpTransmitCurrent);
        }
        break;
    case 9:
        if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            if (mhpTransmitCurrent->retries != 0) {
                mhpTransmitCurrent->state = 8;
                mhpTransmitCurrent->retries--;
                mhpSetEventQuiet(1);
            } else {
                mhpTransmitStatus(34, mhpTransmitCurrent);
                mhpTransmitTrace(34, mhpTransmitCurrent);
                mhpTransmitClear(mhpTransmitCurrent);
            }
        }
        break;
    case 10:
        if (mhpTransmitPrepare(mhpTransmitCurrent)) {
            mhpTransmitFrame.data[0] = 0xf1;
            mhpTransmitFrame.data[1] = 0;
            mhpTransmitFrame.data[2] = mhpTransmitCurrent->killReason;
            mhpTransmitFrame.size = 3;
            mhpFrameService();
            mhpTransmitCurrent->sendTimer = 200;
            timerAccess(&mhpTransmitCurrent->timer, 500);
            mhpTransmitCurrent->state = 11;
            mhpTransmitTrace(1, mhpTransmitCurrent);
            mhpSetEventQuiet(1);
        } else {
            mhpTransmitSendFailed(mhpTransmitCurrent);
        }
        break;
    case 11:
        if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            if (mhpTransmitCurrent->holdTime != 0) {
                mhpTransmitCurrent->state = 10;
                if (mhpTransmitCurrent->holdTime > 500)
                    mhpTransmitCurrent->holdTime -= 500;
                else
                    mhpTransmitCurrent->holdTime = 0;
            } else {
                timerAccess(&mhpTransmitCurrent->timer, mhpTransmitCurrent->heldTimer);
                mhpTransmitCurrent->state = mhpTransmitCurrent->holdState;
                mhpTransmitTrace(3, mhpTransmitCurrent);
            }
            mhpSetEventQuiet(1);
        }
        break;
    case 15:
        if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            mhpTransmitCurrent->state = mhpTransmitCurrent->holdState;
            timerAccess(&mhpTransmitCurrent->timer, mhpTransmitCurrent->heldTimer);
            mhpTransmitTrace(3, mhpTransmitCurrent);
            mhpSetEventQuiet(1);
        }
        break;
    case 12:
    case 13:
    case 16:
    case 17:
        if (mhpTransmitCurrent->status == 1)
            break;
        if (mhpTransmitMustWait(mhpTransmitCurrent)) {
            switch (mhpTransmitCurrent->state) {
            case 13:
                mhpTransmitRestartBlock(0);
                break;
            case 12:
                mhpTransmitRestartBlock(0);
                mhpTransmitBitSet(0, 0);
                break;
            case 16:
                mhpTransmitNextBlock(1);
                break;
            case 17:
                mhpTransmitNextBlock(0);
                break;
            }
            mhpTransmitCurrent->state = 4;
            mhpRepeatClear();
            if (mhpTransmitCurrent->type == 2) {
                mhpRateCounter = mhpTransmitCurrent->rate + 1;
            } else {
                mhpTransmitCurrent->rate = 0;
                mhpRateCounter = 0;
            }
            if (mhpTransmitCurrent->flags & 1)
                timerAccess(&mhpRateTimer, 100);
            mhpRateChange = 0;
            mhpTransmitCurrent->flags &= ~1;
            mhpTransmitTrace(4, mhpTransmitCurrent);
            mhpSetEventQuiet(1);
        } else if (timerAccess(&mhpTransmitCurrent->timer, 0) == 0) {
            if (mhpTransmitPrepare(mhpTransmitCurrent)) {
                mhpTransmitFrame.data[0] = 0xf1;
                mhpTransmitFrame.data[1] = 0;
                mhpTransmitFrame.data[2] = 0x84;
                mhpTransmitFrame.size = 3;
                mhpFrameService();
                mhpTransmitCurrent->sendTimer = 200;
                timerAccess(&mhpTransmitCurrent->timer, 500);
                mhpTransmitTrace(1, mhpTransmitCurrent);
            } else {
                mhpTransmitSendFailed(mhpTransmitCurrent);
            }
        }
        break;
    }
}
