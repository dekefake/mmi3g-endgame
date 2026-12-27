/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CGAMFMTunerStub.h"

extern const CHBTraceInfo traceActiveStation __asm__("d_09cd90e8");
extern const char msgActiveStation[] __asm__("s_09494278");
extern const char sourceFile[] __asm__("s_094941c8");
extern const char unknownWaveband[] __asm__("s_094942c4");
extern const char msgNoUpdate[] __asm__("s_094942f4");

void hbFatal(int line, const char *file, const char *text) __asm__("FUN_0807eea8");

enum { WAVEBAND_FM, WAVEBAND_SW, WAVEBAND_MW, WAVEBAND_LW, WAVEBAND_WB };

enum { ATTRIBUTE_WAVEBAND = 0xc0000000, ATTRIBUTE_LAST_STATIONS = 0xc0000008 };

void CGAMFMTunerStub::updateActiveStation()
{
    CHBTrace trace(&traceActiveStation);
    bool valid = false;
    CStationInfoFunction *info = m_device->m_fblock->stationInfo();
    int frequency = info->frequency();
    if (m_device->isStationOf(m_device->m_waveband, frequency) &&
        (m_device->m_exclusive.waveband() == m_device->m_waveband || isScanning()))
        valid = true;
    if (valid) {
        int &waveband = m_waveband;
        CAMFMTunerStation &station = m_activeStation;
        station.set(info->frequency(), info->pi(), info->name(), info->quality(), info->flag(0), info->flag(1),
                    info->flag(7), info->program(), info->programType(), info->flag(6), 0);
        waveband = m_device->m_waveband;
        notifyAttribute(ATTRIBUTE_WAVEBAND);
        trace.info(msgActiveStation, waveband, station.frequency(), station.pi(), station.name().c_str());
        switch (m_device->m_waveband) {
        case WAVEBAND_FM:
            lastStations().m_fm.m_frequency = info->frequency();
            lastStations().m_fm.m_pi = info->pi();
            break;
        case WAVEBAND_SW:
            lastStations().m_frequencySW = info->frequency();
            break;
        case WAVEBAND_MW:
            lastStations().m_frequencyMW = info->frequency();
            break;
        case WAVEBAND_LW:
            lastStations().m_frequencyLW = info->frequency();
            break;
        case WAVEBAND_WB:
            break;
        default:
            hbFatal(448, sourceFile, unknownWaveband);
            break;
        }
        notifyAttribute(ATTRIBUTE_LAST_STATIONS);
    } else {
        trace.info(msgNoUpdate, m_device->m_exclusive.waveband(), m_device->m_waveband, info->frequency());
    }
}
