/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN22CPMediaPlayerModelBaseC2Ev=0x09182e38 _ZN14CPMMEMediaBaseC2Ei=0x0879d7b0 _ZN16CHBComponentBaseC2Ev=0x08075388 _ZN24CAudioManagementListenerC2Ev=0x08391a80 _ZN18CTIMDeviceListenerC2Ev=0x080b44a4 _ZN25CSPHPersistenceClientBaseC2EPKc=0x08718948 _ZN20CTemperatureListenerC2Ev=0x0877b940 _ZN18CPMMEVideoListenerC2Ev=0x0918858c _ZN16CSGOnOffListenerC2Ev=0x0876c280 _ZTV16CDisplayListener=0x095f0424 _ZN21CDriveControlListenerC2Ev=0x0845ccc4 _ZTV14CTimerListener=0x095e5b08 _ZN20CMmePlaybackListenerC2Ev=0x08463170 _ZN15CMmeDvdListenerC2Ev=0x08456734 _ZN20CPlayerErrorObserverC2Ev=0x0918af7c _ZN15CSwdlClientBaseC2Ev=0x08769010 _ZN16CPMMETemperatureC1EP20CTemperatureListener=0x087838f8 _ZN12CDisplayableC1EP16CPMMETemperature=0x08523f3c _ZN27CPMMEPlayerLastModesManagerC1EP16CPMMETemperatureP19CPMMEPlayerPresCtrlP19CPMMEMediaBaseModelP11CMediaStore=0x087b4a90 _ZN17CPMMEEjectHandlerC1Ev=0x087b2248 _ZN15CPMMEMediaModelC1EP11SDriveModeli=0x0879d104 _ZN15CPMMEPauseStateC1EP19CPMMEPlayerPresCtrlRK9CHBStringP11CMediaStore=0x087af8d4 _ZN15CPMMERetryStateC1EP19CPMMEPlayerPresCtrlRK9CHBStringP15CPMMEPauseStateP11CMmeDvdZoneP8CMmeZone=0x0877baa8 _ZN18CCDCPlayerPresCtrlC1EP15CPMMERetryStateP14CPMMEMediaBase=0x087974c0 _ZN10CPIPodCtrlC1EP15CPMMERetryStateP14CPMMEMediaBase=0x08784ef0 _ZN18CPMMEPlayerDBLCtrlC1EP15CPMMERetryStateP14CPMMEMediaBase=0x0879a910 _ZN19CPDVDPlayerPresCtrlC1EP15CPMMERetryStateP14CPMMEMediaBase=0x0878f638 _ZN9CIODeviceC1Ev=0x0807ff34 _ZN8CHBTimerC1EP14CPMMEMediaBase=0x08094968 _ZN19CPMMEPlayerPresCtrlC1Ev=0x08781634 _ZTV19CPMMEPlayerPresCtrl=0x095ec0f8 */
#include "CHBTrace.h"
#include "CPMMEPlayerPresCtrlParts.h"

void *operator new(unsigned size) throw();

struct CHBThread {
    static CHBThread current() __asm__("FUN_0807543c");
    const char *const &name() const __asm__("FUN_08074a88");

    int m_id;
};

extern const CHBTraceInfo traceConstructor __asm__("d_09cf8564");
extern const char sAudioManagementDevCtrl[] __asm__("s_095ede80");
extern const char sOnOffDevCtrl[] __asm__("s_095ee558");
extern const char sOnOffPresCtrl[] __asm__("s_095ee568");
extern const char sMmeDevCtrl[] __asm__("s_095ee578");
extern const char sMmeZoneDevCtrl[] __asm__("s_095edec8");
extern const char sVersion[] __asm__("s_095ee590");
extern const char sDate[] __asm__("s_095ee5a4");
extern const char sTime[] __asm__("s_095ee584");
extern const char sPresCtrlStart[] __asm__("s_095ee5b0");
extern const char sComponentConnect[] __asm__("s_095ee5c0");
extern const char sRegisterDisplayable[] __asm__("s_095ee5f4");
extern const char sUpdateVfb[] __asm__("s_095ee62c");
extern const char *persistencePresCtrl __asm__("d_09a39cc0");
extern CPMMEPlayerPresCtrl *playerPresCtrl __asm__("d_09a39cbc");

CAudioManagementProxy *lookupAudioManagement(const char *name) __asm__("FUN_0839075c");
COnOffProxy *lookupOnOff(const char *name) __asm__("FUN_0876b654");
CSwdlProxy *lookupSwdl(const char *name) __asm__("FUN_087687ec");
CMmeRipProxy *lookupRip(const char *name) __asm__("FUN_0845bd9c");
CMmeDvdZone *lookupDvdZone(const char *name) __asm__("FUN_08458ec4");
CMmeZone *lookupZone(const char *name) __asm__("FUN_08461f58");
CSGMmeDBProxy *lookupDatabase(const char *name) __asm__("FUN_08455f50");
CDisplayDriver *createDisplayDriver(int type, CTIMDeviceListener *listener, int flags) __asm__("FUN_08781528");
int printVersion(const char *format, ...) __asm__("FUN_08048fc4");
int traceEvent(int kind, int code, const char *text) __asm__("FUN_0804b9c4");
int lmgrComponentConnect(void) __asm__("FUN_08513330");
int lmgrRegisterDisplayable(int displayable, int width, int height, int format) __asm__("FUN_08513380");
int lmgrUpdateVfb(int displayable) __asm__("FUN_085135f0");

enum { MEDIABASE_PLAYER = 0 };
enum { DISPLAYABLE_VIDEO = 25 };

static inline const char *threadName()
{
    return CHBThread::current().name();
}

CPMMEPlayerPresCtrl::CPMMEPlayerPresCtrl()
    : CPMMEMediaBase(MEDIABASE_PLAYER), CSPHPersistenceClientBase(persistencePresCtrl),
      m_audioManagement(lookupAudioManagement(sAudioManagementDevCtrl)),
      m_displayDriver(createDisplayDriver(1, self(), 0)), m_name(threadName()), m_temperature(self()),
      m_displayable(&m_temperature), m_displayMask(0xfffffff), m_displayState(0),
      m_lastModes(&m_temperature, self(), m_mediaModel, m_mediaStore), m_internalMedia(m_internalDrive, 0),
      m_externalMedia(m_externalDrive, 1), m_onOff(lookupOnOff(sOnOffDevCtrl)), m_swdl(lookupSwdl(sOnOffPresCtrl)),
      m_rip(lookupRip(sMmeDevCtrl)), m_pauseState(self(), sMmeZoneDevCtrl, m_mediaStore), m_deviceKind(0),
      m_2272(0), m_autoPlay(0), m_dvdZone(lookupDvdZone(sMmeZoneDevCtrl)), m_zone(lookupZone(sMmeZoneDevCtrl)),
      m_databaseProxy(lookupDatabase(sMmeDevCtrl)), m_isMediaSet(0), m_controller(0),
      m_retry(self(), sMmeZoneDevCtrl, &m_pauseState, m_dvdZone, m_zone), m_cdc(&m_retry, self()),
      m_iPod(&m_retry, self()), m_database(&m_retry, self()), m_dvd(&m_retry, self()), m_11816(0), m_contentFilter(0),
      m_hasLastMode(0), m_isLocalePending(0), m_busyTimer(self()), m_launcherTimer(self()), m_launcherRetries(0),
      m_errorFid(0), m_standbyState(0), m_shutdownPending(0), m_shutdownReady(0), m_undervoltage(0), m_regionCode(-1)
{
    CHBTrace trace(&traceConstructor);
    printVersion(sVersion, sDate, sTime);
    m_autoPlay = 0;
    m_internalMedia.setListener(this);
    m_externalMedia.setListener(this);
    traceEvent(0x30000020, 501, sPresCtrlStart);
    m_audioManagement->addListener(0xc0000005, self());
    trace.info(sComponentConnect, lmgrComponentConnect());
    trace.info(sRegisterDisplayable, lmgrRegisterDisplayable(DISPLAYABLE_VIDEO, 800, 480, 1));
    trace.info(sUpdateVfb, lmgrUpdateVfb(DISPLAYABLE_VIDEO));
    requestSetEnable(1);
    playerPresCtrl = this;
    if (m_onOff) {
        m_onOff->setNotification(0xc0000002, self());
        m_onOff->setNotification(0xc0000005, self());
    }
    if (m_swdl)
        m_swdl->requestNotification(0xc0000006, this);
}

CHBComponentBase *createCPMMEPlayerPresCtrl() __asm__("FUN_08050054");
CHBComponentBase *createCPMMEPlayerPresCtrl()
{
    return new CPMMEPlayerPresCtrl;
}
