/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "mhp.h"

void timerAdd(Timer *timer, void (*handler)(word argument), word argument)
{
    Timer *last;

    lockEnter(9);
    if (netService.timers != 0) {
        last = netService.timers;
        while (last->next != 0)
            last = last->next;
        last->next = timer;
        timer->previous = last;
    } else {
        netService.timers = timer;
        timer->previous = 0;
    }
    timer->handler = handler;
    timer->next = 0;
    timer->argument = argument;
    timer->left = 0;
    timer->period = 0;
    lockLeave(9);
}

void timerNotify(void)
{
    netService.timeLeft = netService.nextTimeout;
    if (netService.config.timer != 0)
        netService.config.timer(netService.nextTimeout);
}

void timerControl(byte operation)
{
    word limit;
    Timer *timer;
    Timer *next;

    lockEnter(9);
    switch (operation) {
    case 1:
    case 2:
        netService.timeLeft = 0;
    case 3:
    case 5:
    case 6:
        if (netService.config.clock != 0) {
            word now = netService.config.clock();
            word passed = now - netService.lastTime;
            word left;

            netService.lastTime = now;
            netService.elapsed += passed;
            if (netService.timeLeft != 0) {
                netService.timeLeft = netService.timeLeft > passed ? netService.timeLeft - passed : 1;
            }
        }
        if (netService.elapsed != 0) {
            timer = netService.timers;
            while (timer != 0) {
                if (timer->left != 0) {
                    if (netService.elapsed >= timer->left) {
                        timer->left = timer->period;
                        if (timer->handler != 0)
                            timer->handler(timer->argument);
                    } else {
                        timer->left -= netService.elapsed;
                    }
                }
                timer = timer->next;
            }
            if (netService.mhpStarted != 0)
                mhpTimerElapsed(netService.elapsed);
            netService.elapsed = 0;
            if (operation == 5)
                break;
        } else if (operation != 6) {
            break;
        }
    case 4:
        limit = 0;
        next = netService.timers;
        while (next != 0) {
            if (next->left != 0) {
                if (limit != 0) {
                    if (next->left < limit)
                        limit = next->left;
                } else {
                    limit = next->left;
                }
            }
            next = next->next;
        }
        limit = limit != 0 ? limit : 0xffff;
        if (netService.mhpStarted != 0)
            limit = mhpNextTimeout(limit);
        limit = limit == 0xffff ? 0 : limit;
        netService.nextTimeout = limit;
        if (limit != 0) {
            if (netService.timeLeft != 0) {
                word rest = netService.timeLeft;
                if (limit < rest)
                    timerNotify();
            } else {
                timerNotify();
            }
        }
        break;
    }
    lockLeave(9);
}

void timerTick(void)
{
    timerControl(2);
}

void timerSet(Timer *timer, word time, int repeat)
{
    timerControl(5);
    lockEnter(9);
    timer->left = time;
    timer->period = repeat ? time : 0;

    lockLeave(9);
    timerControl(4);
}
