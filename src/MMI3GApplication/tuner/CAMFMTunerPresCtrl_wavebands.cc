/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN13SWavebandInfoC1Ev=0x09073888 */
#include "CAMFMTunerPresCtrl.h"

extern const CHBTraceInfo traceWavebandInfo __asm__("d_09cfab14");
extern const char sProcessWavebandInfoFM[] __asm__("s_0962e244");
extern const char sProcessWavebandInfoSW[] __asm__("s_0962e26c");
extern const char sProcessWavebandInfoMW[] __asm__("s_0962e294");
extern const char sProcessWavebandInfoLW[] __asm__("s_0962e2bc");

void CAMFMTunerPresCtrl::processWavebandInfo()
{
    CHBTrace trace(&traceWavebandInfo);
    int status = m_tuner->wavebandInfoStatus;
    const SDeviceWavebands &device = m_tuner->wavebands;
    if (status == 2) {
        SWavebandInfo info;
        CSPHAMFMTunerStub *stub = this;
        stub->wavebands.clear();
        int waveband = WAVEBAND_FM;
        if (trace.isEnabled(64))
            trace.debug(sProcessWavebandInfoFM, device.fm.lowerFrequency, device.fm.upperFrequency, device.fm.step, device.fm.name.c_str());
        info.waveband = waveband;
        info.lowerFrequency = device.fm.lowerFrequency;
        info.upperFrequency = device.fm.upperFrequency;
        info.step = device.fm.step;
        info.unit = 1000;
        stub->wavebands.append(info);
        if (trace.isEnabled(64))
            trace.debug(sProcessWavebandInfoSW, device.sw.lowerFrequency, device.sw.upperFrequency, device.sw.step, device.sw.name.c_str());
        info.waveband = WAVEBAND_SW;
        info.lowerFrequency = device.sw.lowerFrequency;
        info.upperFrequency = device.sw.upperFrequency;
        info.step = device.sw.step;
        info.unit = 1000;
        stub->wavebands.append(info);
        if (trace.isEnabled(64))
            trace.debug(sProcessWavebandInfoMW, device.mw.lowerFrequency, device.mw.upperFrequency, device.mw.step, device.mw.name.c_str());
        info.waveband = WAVEBAND_MW;
        info.lowerFrequency = device.mw.lowerFrequency;
        info.upperFrequency = device.mw.upperFrequency;
        info.step = device.mw.step;
        info.unit = 1000;
        stub->wavebands.append(info);
        if (trace.isEnabled(64))
            trace.debug(sProcessWavebandInfoLW, device.lw.lowerFrequency, device.lw.upperFrequency, device.lw.step, device.lw.name.c_str());
        info.waveband = WAVEBAND_LW;
        info.lowerFrequency = device.lw.lowerFrequency;
        info.upperFrequency = device.lw.upperFrequency;
        info.step = device.lw.step;
        info.unit = 1000;
        stub->wavebands.append(info);
        stub->notifyChanged(0xc0000006);
    }
}
