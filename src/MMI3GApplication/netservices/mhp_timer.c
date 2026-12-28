/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "mhp.h"

void timerStop(word *timer)
{
    do {
        mhpTimerStable = 1;
        *timer = 0;
    } while (!mhpTimerStable);
}

word timerAccess(word *timer, word time)
{
    word value = time;

    do {
        mhpTimerStable = 1;
        if (value != 0)
            *timer = value;
        value = *timer;
    } while (!mhpTimerStable);
    return value;
}


void mhpTimerElapsed(word time)
{
    byte transmitExpired;
    byte receiveExpired;
    MhpTransmit *transmit;
    MhpReceive *receive;

    mhpTimerStable = 0;
    receiveExpired = transmitExpired = 0;
    if (mhpSendTimer != 0) {
        if (mhpSendTimer > time) {
            mhpSendTimer -= time;
        } else {
            mhpSendTimer = 0;
            transmitExpired = 1;
        }
    }
    if (mhpGapTimer != 0) {
        if (mhpGapTimer > time) {
            mhpGapTimer -= time;
        } else {
            mhpGapTimer = 0;
            transmitExpired = 1;
        }
    }
    if (mhpRateTimer != 0) {
        if (mhpRateTimer > time) {
            mhpRateTimer -= time;
        } else {
            mhpRateTimer = 0;
            transmitExpired = 1;
        }
    }
    if (mhpBusTimer != 0) {
        if (mhpBusTimer > time) {
            mhpBusTimer -= time;
        } else {
            mhpBusTimer = 0;
            receiveExpired = 1;
        }
    }
    time = mhpTimeAccumulator += time;
    if (time >= 50) {
        mhpTimeAccumulator = 0;
        transmit = mhpTransmits;
        do {
            if (transmit->timer != 0) {
                if (transmit->timer > time) {
                    transmit->timer -= time;
                } else {
                    transmit->timer = 0;
                    transmitExpired = 1;
                }
            }
            transmit++;
        } while (transmit < &mhpTransmits[MHP_CONNECTIONS]);
        receive = mhpReceives;
        do {
            if (receive->timer != 0) {
                if (receive->timer > time) {
                    receive->timer -= time;
                } else {
                    receive->timer = 0;
                    receiveExpired = 1;
                }
            }
            receive++;
        } while (receive < &mhpReceives[MHP_CONNECTIONS]);
    }
    if (transmitExpired == 1)
        mhpTransmitTimeout();
    if (receiveExpired == 1)
        mhpReceiveTimeout();
}

word mhpNextTimeout(word limit)
{
    word time;
    MhpTransmit *transmit;
    MhpReceive *receive;

    time = timerAccess(&mhpSendTimer, 0);
    if (time != 0 && time < limit)
        limit = time;
    time = timerAccess(&mhpGapTimer, 0);
    if (time != 0 && time < limit)
        limit = time;
    time = timerAccess(&mhpRateTimer, 0);
    if (time != 0 && time < limit)
        limit = time;
    time = timerAccess(&mhpBusTimer, 0);
    if (time != 0 && time < limit)
        limit = time;
    transmit = mhpTransmits;
    do {
        time = timerAccess(&transmit->timer, 0);
        if (time != 0 && time < limit)
            limit = time;
        transmit++;
    } while (transmit < &mhpTransmits[MHP_CONNECTIONS]);
    receive = mhpReceives;
    do {
        time = timerAccess(&receive->timer, 0);
        if (time != 0 && time < limit)
            limit = time;
        receive++;
    } while (receive < &mhpReceives[MHP_CONNECTIONS]);
    return limit;
}

void mhpSetEventQuiet(word event)
{
    mhpEvents |= event;
}

void mhpSetEvent(word event)
{
    mhpEvents |= event;
    mhpServiceRequest(mhpEvents);
}
