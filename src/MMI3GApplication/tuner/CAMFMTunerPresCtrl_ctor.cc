/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/tuner */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZTV18CAMFMTunerPresCtrl=0x0962c23c _ZN18CAMFMTunerPresCtrlC1Ev=0x087e0eb4 _ZN13CPresCtrlBaseC2Ev=0x08075388 _ZN17CSPHAMFMTunerStubC2Ev=0x0912a910 _ZN28CSPHAMFMTunerEngineeringStubC2Ev=0x0912da4c _ZN20CSGPersistencyClientC2Ev=0x08527134 _ZN16CAMFMTunerClientC2Ev=0x08fafb8c _ZN18CEngineeringClientC2Ev=0x08faeca8 _ZN12CTimerClientC2Ev=0x0808581c _ZN13CLogDevClientC2Ev=0x080b44a4 _ZN18CPersistencyClientC2Ev=0x08529de0 _ZN14CHDTunerClientC2Ev=0x08fadfd4 _ZN25CHDTunerEngineeringClientC2Ev=0x08fad74c _ZN8CHBTimerC1EP12CTimerClient=0x08094968 _Znwj=0x0807e738 */
#include "CAMFMTunerPresCtrl.h"

void *operator new(unsigned size);

CSGAMFMTunerProxy *getTunerProxy(const char *name) __asm__("FUN_08faef04");
CSGAMFMTunerEngineeringProxy *getEngineeringProxy(const char *name) __asm__("FUN_08fae230");
CSGHDTunerProxy *getHDTunerProxy(const char *name) __asm__("FUN_08fad984");
CSGHDTunerEngineeringProxy *getHDEngineeringProxy(const char *name) __asm__("FUN_08fad0fc");
CSGPersistencyProxy *getPersistencyProxy(const char *name) __asm__("FUN_0852954c");
CFollowingMaster *createFollowingMaster(int instance, CLogDevClient *client, int blocking) __asm__("FUN_087e0da8");
CHDTunerDevice *createHDTunerDevice(unsigned char instance, CLogDevClient *client, int blocking) __asm__("FUN_08348670");
int currentThread() __asm__("FUN_0807543c");
const char *const &threadName(const int &thread) __asm__("FUN_08074a88");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char *tunerServiceName __asm__("d_09a39d34");
extern const char *persistencyServiceName __asm__("d_09a39d30");
extern const CHBTraceInfo s_trace __asm__("d_09cfac94");
extern const char s_file[] __asm__("s_0962c51c");

CAMFMTunerPresCtrl::CAMFMTunerPresCtrl()
    : m_tuner(getTunerProxy(tunerServiceName)), m_engineering(getEngineeringProxy(tunerServiceName)),
      m_persistency(getPersistencyProxy(persistencyServiceName)), m_persistencyName(threadName(currentThread())),
      m_deviceReady(0), m_followingMaster(createFollowingMaster(0, this, 0)), m_followingMasterConnected(0),
      m_followingMasterActive(0), m_linkingDevice(0), m_fmListLocked(0), m_currentPi(0), m_currentWaveband(0),
      m_requestedFrequency(0), m_requestedPi(0), m_requestedFrequencyHD(0), m_requestedPiHD(0), m_requestedSubChannel(0),
      m_lastFrequencyHD(0), m_lastSubChannel(0), m_retryCounter(0), m_retryTimer(0), m_requestedWaveband(0),
      m_linkingDeviceUsage(0), m_fmListLoaded(0), m_mwListLoaded(0), m_lwListLoaded(0), m_fmListStored(0),
      m_mwListStored(0), m_lwListStored(0), m_fmListReceived(0), m_mwListReceived(0), m_lwListReceived(0),
      m_stationHDActive(0), m_sendStationHD(0), m_sendStationInfoHD(0), m_stationHDDone(0), m_seekDone(0),
      m_restartTimer(0), m_testModeIndex(0), m_testMode(0), m_engineeringActive(0), m_diagTimer(0), m_diagPollingStatus(0),
      m_seekTimer(0), m_seekState(0), m_seekMode(0), m_autostoreTimer(0), m_autostoreState(0), m_selectHDTimer(0),
      m_hdDevice(createHDTunerDevice(1, this, 0)), m_hdTuner(getHDTunerProxy(tunerServiceName)),
      m_hdEngineering(getHDEngineeringProxy(tunerServiceName))
{
    CHBTrace trace(&s_trace);
    if (!m_tuner)
        hbAssertFailed(309, s_file);
    if (!m_engineering)
        hbAssertFailed(310, s_file);
    if (!m_persistency)
        hbAssertFailed(311, s_file);
    CAMFMTunerPresCtrl *self = (CAMFMTunerPresCtrl *)((char *)this + (((int)this & 2) >> 2));
    if (!self->m_persistencyName)
        hbAssertFailed(312, s_file);
    if (!m_hdTuner)
        hbAssertFailed(313, s_file);
    if (!m_hdEngineering)
        if (!m_hdEngineering)
            hbAssertFailed(314, s_file);
    m_tuner->addClient(0xc0000001, this);
    m_tuner->addClient(0xc0000002, this);
    m_tuner->addClient(0xc0000004, this);
    m_tuner->addClient(0xc000000e, this);
    m_tuner->addClient(0xc0000005, this);
    m_tuner->addClient(0xc0000007, this);
    m_tuner->addClient(0xc0000013, this);
    m_tuner->addClient(0xc0000009, this);
    m_tuner->addClient(0xc000000a, this);
    m_tuner->addClient(0xc0000006, this);
    m_tuner->addClient(0xc000000c, this);
    m_tuner->addClient(0xc0000000, this);
    m_tuner->addClient(0xc000000d, this);
    m_tuner->addClient(0xc0000011, this);
    m_tuner->addClient(0xc0000014, this);
    m_hdTuner->addClient(0, this);
    m_hdTuner->addClient(0xc0000000, this);
    m_hdDevice->availability()->attach(this);
    m_hdDevice->blending()->attach(this);
    m_hdDevice->status()->attach(this);
    m_hdDevice->activeStation()->attach(this);
    m_hdDevice->softwareVersion()->attach(this);
    m_hdDevice->hardwareCheck()->attach(this);
    m_hdDevice->ber()->attach(this);
    m_hdDevice->berSwitch()->attach(this);
    m_hdDevice->measurementsReset()->attach(this);
    m_hdDevice->performance()->attach(this);
    m_hdDevice->calibration()->attach(this);
    m_hdDevice->programData()->attach(this);
    self->m_retryTimer = new CHBTimer(this);
    m_selectHDTimer = new CHBTimer(this);
    m_restartTimer = new CHBTimer(this);
    m_diagTimer = new CHBTimer(this);
    CAMFMTunerPresCtrl *later = (CAMFMTunerPresCtrl *)((char *)this + (((int)this & 4) >> 3));
    later->m_seekTimer = new CHBTimer(this);
    later->m_autostoreTimer = new CHBTimer(this);
    if (!self->m_retryTimer)
        hbAssertFailed(355, s_file);
    if (!later->m_selectHDTimer)
        hbAssertFailed(356, s_file);
    if (!later->m_restartTimer)
        hbAssertFailed(357, s_file);
    if (!later->m_diagTimer)
        hbAssertFailed(358, s_file);
    if (!later->m_seekTimer)
        hbAssertFailed(359, s_file);
    if (!later->m_autostoreTimer)
        hbAssertFailed(360, s_file);
    setDeviceState(0);
    setBackgroundTuner(0);
    m_persistency->addClient(CHBString(self->m_persistencyName));
}

CAMFMTunerPresCtrl *createCAMFMTunerPresCtrl() __asm__("FUN_0804d9ec");
CAMFMTunerPresCtrl *createCAMFMTunerPresCtrl()
{
    return new CAMFMTunerPresCtrl;
}
