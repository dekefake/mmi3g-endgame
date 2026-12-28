/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "mhp.h"

extern int netReporting __asm__("d_09a6062c");
extern int netFirstRound __asm__("d_09a60630");

void netSetReady(byte kind, word parts)
{
    switch (kind) {
    case 2: {
        word before;
        int initialised;

        lockEnter(8);
        initialised = netService.initialised;
        before = netService.ready;
        netService.ready |= parts;
        parts = netService.ready;
        lockLeave(8);
        if (before != parts) {
            if (initialised == 0 && (parts & 3) == 3) {
                lockEnter(8);
                netService.initialised = 1;
                lockLeave(8);
            }
            if ((parts & 39) == 39)
                netSetEvent(1);
        }
        break;
    }
    case 1:
        lockEnter(8);
        netService.done |= parts;
        lockLeave(8);
        break;
    }
}

int netIsReady(word parts)
{
    int result = 0;

    lockEnter(8);
    if ((netService.ready & parts) == parts)
        result = 1;
    lockLeave(8);
    return result;
}

void netReport(word code)
{
    if (code == 0xc301) {
        netReporting = 1;
        netSetEvent(64);
    }
    if (netReporting != 0 && (code == 0xc304 || code == 0x8300)) {
        if (code == 0x8300)
            netReporting = 0;
    } else if (netService.config.report != 0) {
        netService.config.report(code);
    }
}

void netStartMhp(void)
{
    if (netService.mhpStarted == 0) {
        netService.mhpStarted = 1;
        mhpInit();
    }
}

void netFill(byte *output, byte value, int count)
{
    while (count--)
        *output++ = value;
}

int netReset(void)
{
    byte status;

    lockEnter(7);
    netService.m_8 = 0;
    lockLeave(7);
    lockEnter(9);
    netService.timeLeft = 0;
    lockLeave(9);
    lockEnter(8);
    netService.m_36 = 0xee;
    netFill(netService.m_37, 0xee, 3);
    netFill(netService.m_40, 0xee, 3);
    netFill(netService.m_47, 0xee, 3);
    netFill(netService.m_50, 0xee, 3);
    netService.mask = 0x3fffff;
    netService.m_60 = 0xeeee;
    lockLeave(8);
    lockEnter(8);
    status = netService.status;
    netService.status = 0;
    netService.m_120 = 0;
    lockLeave(8);
    if (status != 255)
        netReport(0x8300);
    netSetReady(1, 4);
    netSetReady(2, 4);
    return 0;
}

void mhpServiceRequest(word events)
{
    lockEnter(7);
    netService.changes |= 0x4000;
    lockLeave(7);
    netSetEvent(256);
}

void mhpTransmitTimeout(void)
{
    lockEnter(7);
    netService.changes |= 2;
    lockLeave(7);
    netSetEvent(256);
}

void mhpReceiveTimeout(void)
{
    lockEnter(7);
    netService.changes |= 8;
    lockLeave(7);
    netSetEvent(256);
}

byte netStatus(void)
{
    byte status;

    lockEnter(8);
    status = netService.status;
    lockLeave(8);
    return status;
}

NetConfig *netDefaults(void)
{
    NetConfig *config = &netService.config;

    netFill((byte *)config, 0, 120);
    config->interval = 500;
    config->m_38 = 0xffff;
    config->m_40 = 2;
    config->rounds = 1;
    config->m_68 = 0;
    config->m_69 = 0;
    config->m_70 = 0;
    config->retries = 4;
    config->receive.limit = 1;
    return config;
}

void netStatusChanged(void)
{
    lockEnter(7);
    netService.changes |= 1;
    lockLeave(7);
    netSetEvent(256);
}

void netInit(void)
{
    word time;

    lockEnter(5);
    lockEnter(6);
    netService.services = 0;
    netService.lastService = 0;
    time = 0;
    lockLeave(6);
    lockEnter(7);
    netService.events = 0;
    netService.lastEvent = 0;
    netService.changes = 0;
    lockLeave(7);
    netService.suspended = 0;
    netService.m_248 = 0;
    netService.ready = 0;
    netService.done = 0;
    if (netService.config.clock != 0)
        time = netService.config.clock();
    lockEnter(8);
    if ((netService.config.interval < 20 || netService.config.interval > 500)
        && netService.config.interval != 0xffff)
        netService.config.interval = 500;
    netService.tick = netService.config.interval - (netService.config.interval >> 2);
    netService.m_120 = 0;
    if (netService.config.rounds == 0)
        netService.config.rounds = 1;
    netService.status = 255;
    netService.initialised = 0;
    netService.m_24 = 0;
    netService.mhpStarted = 0;
    netService.m_43 = 2;
    netService.m_44 = 1;
    netService.m_45 = 2;
    netService.m_46 = 0xd0;
    lockLeave(8);
    lockEnter(9);
    netService.lastTime = time;
    netService.elapsed = 0;
    netService.nextTimeout = 0;
    netService.timeLeft = 0;
    netService.timers = 0;
    lockLeave(9);
    timerAdd(&netService.first, netSetEvent, 64);
    timerAdd(&netService.second, netSetEvent, 1024);
    netReset();
    supervisorInit(&netService.config.supervisor, &netService.config.retries, netService.config.m_76,
                   &netService.config.receive);
    receiveInit(&netService.config.receive);
    mhpInit();
    lockLeave(5);
}

void netRun(void)
{
    int run = 1;
    int rounds = 0;
    int more;

    lockEnter(5);
    timerControl(5);
    do {
        lockEnter(8);
        if (netService.suspended != 0 && netService.status == 0) {
            run = 0;
            rounds = netService.config.rounds;
        }
        lockLeave(8);
        if (run) {
            int service = 0;
            int event;

            if (netFirstRound == 0) {
                word last = 0;

                service = eventTake(6, &netService.services, &last, 1, 4);
                netFirstRound = service != 0;
            } else {
                netFirstRound = 0;
            }
            if (netFirstRound == 0)
                service = eventTake(6, &netService.services, &netService.lastService, 1, 2048);
            switch ((word)service) {
            case 1:
                transmitService();
                break;
            case 2:
                supervisorService();
                break;
            case 4:
                event = 0;
                lockEnter(7);
                if (netService.m_24 == 0 && (netService.events & 128))
                    netService.events &= ~128;
                if (netService.mhpStarted == 0 && (netService.events & 768))
                    netService.events &= ~768;
                more = netService.events != 0;
                lockLeave(7);
                if (more)
                    event = eventTake(7, &netService.events, &netService.lastEvent, 1, 8192);
                switch ((word)event) {
                case 512:
                    more = 0;
                    break;
                case 2048:
                    more = 0;
                    break;
                case 4:
                    if (netService.config.m_16 != 0)
                        netService.config.m_16();
                    break;
                case 1024:
                    lockEnter(8);
                    lockLeave(8);
                    break;
                case 1:
                    netStartMhp();
                    if (netService.config.started != 0)
                        netService.config.started();
                    break;
                case 2:
                    netReset();
                    break;
                case 256: {
                    word changes = netService.changes;

                    netService.changes = 0;
                    if (mhpService(changes)) {
                        lockEnter(7);
                        netService.changes |= 0x8000;
                        lockLeave(7);
                        netSetEvent((word)event);
                    }
                    break;
                }
                }
                lockEnter(7);
                more = netService.events != 0;
                lockLeave(7);
                if (more)
                    serviceRequest(4);
                break;
            case 32:
                receiveService();
                break;
            }
            lockEnter(6);
            rounds++;
            more = netService.services != 0;
            lockLeave(6);
            if (more) {
                if (rounds >= netService.config.rounds && netService.config.wake != 0)
                    netService.config.wake();
            } else {
                rounds = netService.config.rounds;
            }
        }
    } while (rounds < netService.config.rounds);
    timerControl(6);
    lockLeave(5);
}
