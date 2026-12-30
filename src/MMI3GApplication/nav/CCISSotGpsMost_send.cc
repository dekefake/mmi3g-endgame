/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/ndr -Isrc/MMI3GApplication/diag */
/* asmtree-syms: _ZN8SotTimerC1Ev=0x08f3ab7c */
#include "CCISSotGpsMost.h"
#include "CSISAdaptor.h"

void reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char gpsTraceData[] __asm__("d_09d6fc18");
extern const char textSatellites[] __asm__("s_099286e4");

struct SGpsPosition {
    int m_0[15];
    int m_dilution;
    short m_64;
    short m_satellites;
};

struct SGpsState {
    int m_0[142];
    int m_isTraced;
};

extern const char textDilution[] __asm__("s_09928710");
int waitMilliseconds(int milliseconds) __asm__("FUN_08e880d8");
extern char gpsNoticeData[] __asm__("d_09d6fc28");
extern const char textSendDummies[] __asm__("s_0992873c");

void CCISSotGpsMost::sendSatellites(const SNavPosition *position)
{
    int satellites = ((const SGpsPosition *)position)->m_satellites;
    CSISAdaptor::write(getNavPortId(4), &satellites, 4);
    if (((const SGpsState *)this)->m_isTraced)
        reportMessage(gpsTraceData, textSatellites, satellites);
}

void CCISSotGpsMost::sendDilution(const SNavPosition *position)
{
    int dilution = ((const SGpsPosition *)position)->m_dilution;
    CSISAdaptor::write(getNavPortId(3), &dilution, 4);
    if (((const SGpsState *)this)->m_isTraced)
        reportMessage(gpsTraceData, textDilution, dilution);
}

void CCISSotGpsMost::sendDummies()
{
    reportMessage(gpsNoticeData, textSendDummies);
    SotTimer timer;
    timer.restart();
    for (int i = 0; !timer.isElapsed(10000); i++) {
        CSISAdaptor::writeAll(i);
        waitMilliseconds(100);
    }
}
