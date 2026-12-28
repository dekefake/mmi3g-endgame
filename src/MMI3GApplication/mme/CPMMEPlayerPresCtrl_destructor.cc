/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZdlPv=0x0807e414 _ZN9CHBStringD1Ev=0x08077774 _ZN14CPMMEMediaBaseD2Ev=0x0879d70c _ZN25CSPHPersistenceClientBaseD2Ev=0x087189b4 _ZN21CDriveControlListenerD2Ev=0x0845cce8 _ZN22CPMediaPlayerModelBaseD2Ev=0x09182d6c _ZN16CHBComponentBaseD2Ev=0x080753b4 _ZN24CAudioManagementListenerD2Ev=0x08391aa4 _ZN18CTIMDeviceListenerD2Ev=0x080b43a4 _ZN20CTemperatureListenerD2Ev=0x0877b958 _ZN18CPMMEVideoListenerD2Ev=0x091885c8 _ZN16CSGOnOffListenerD2Ev=0x0876c2a4 _ZN16CDisplayListenerD2Ev=0x0877ba5c _ZN20CMmePlaybackListenerD2Ev=0x08463194 _ZN15CMmeDvdListenerD2Ev=0x08456758 _ZN20CPlayerErrorObserverD2Ev=0x0918afa8 _ZN15CSwdlClientBaseD2Ev=0x08769034 _ZN16CPMMETemperatureD1Ev=0x08783834 _ZN12CDisplayableD1Ev=0x08523fc4 _ZN27CPMMEPlayerLastModesManagerD1Ev=0x087b4a28 _ZN17CPMMEEjectHandlerD1Ev=0x087b1f80 _ZN15CPMMEMediaModelD1Ev=0x0879d13c _ZN15CPMMEPauseStateD1Ev=0x087af808 _ZN15CPMMERetryStateD1Ev=0x0877bac8 _ZN18CCDCPlayerPresCtrlD1Ev=0x0879760c _ZN10CPIPodCtrlD1Ev=0x08784e08 _ZN18CPMMEPlayerDBLCtrlD1Ev=0x0879a9dc _ZN19CPDVDPlayerPresCtrlD1Ev=0x0878f854 _ZN9CIODeviceD1Ev=0x0807ff4c _ZN8CHBTimerD1Ev=0x08094ab4 _ZN19CPMMEPlayerPresCtrlD0Ev=0x0877fc24 _ZN19CPMMEPlayerPresCtrlD1Ev=0x087800ec _ZTV19CPMMEPlayerPresCtrl=0x095ec0f8 _ZThn1124_N19CPMMEPlayerPresCtrlD1Ev=0x0877ffdc _ZThn1016_N19CPMMEPlayerPresCtrlD1Ev=0x0877ffec _ZThn1000_N19CPMMEPlayerPresCtrlD1Ev=0x0877fffc _ZThn984_N19CPMMEPlayerPresCtrlD1Ev=0x0878000c _ZThn964_N19CPMMEPlayerPresCtrlD1Ev=0x0878001c _ZThn960_N19CPMMEPlayerPresCtrlD1Ev=0x0878002c _ZThn944_N19CPMMEPlayerPresCtrlD1Ev=0x0878003c _ZThn812_N19CPMMEPlayerPresCtrlD1Ev=0x0878004c _ZThn808_N19CPMMEPlayerPresCtrlD1Ev=0x0878005c _ZThn780_N19CPMMEPlayerPresCtrlD1Ev=0x0878007c _ZThn764_N19CPMMEPlayerPresCtrlD1Ev=0x0878008c _ZThn748_N19CPMMEPlayerPresCtrlD1Ev=0x0878009c _ZThn728_N19CPMMEPlayerPresCtrlD1Ev=0x087800ac _ZThn608_N19CPMMEPlayerPresCtrlD1Ev=0x087800dc _ZThn1124_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb14 _ZThn1016_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb24 _ZThn1000_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb34 _ZThn984_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb44 _ZThn964_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb54 _ZThn960_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb64 _ZThn944_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb74 _ZThn812_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb84 _ZThn808_N19CPMMEPlayerPresCtrlD0Ev=0x0877fb94 _ZThn780_N19CPMMEPlayerPresCtrlD0Ev=0x0877fbb4 _ZThn764_N19CPMMEPlayerPresCtrlD0Ev=0x0877fbc4 _ZThn748_N19CPMMEPlayerPresCtrlD0Ev=0x0877fbd4 _ZThn728_N19CPMMEPlayerPresCtrlD0Ev=0x0877fbe4 _ZThn608_N19CPMMEPlayerPresCtrlD0Ev=0x0877fc14 */
#include "CHBTrace.h"
#include "CPMMEPlayerPresCtrlParts.h"

extern const CHBTraceInfo traceDestructor __asm__("d_09cf8558");
extern const char sUnregisterDisplayable[] __asm__("s_095edf08");
extern const char sComponentDisconnect[] __asm__("s_095edf44");
extern CPMMEPlayerPresCtrl *playerPresCtrl __asm__("d_09a39cbc");

int lmgrUnregisterDisplayable(int displayable) __asm__("FUN_085134c4");
int lmgrComponentDisconnect(void) __asm__("FUN_08513344");

enum { DISPLAYABLE_VIDEO = 25 };

CPMMEPlayerPresCtrl::~CPMMEPlayerPresCtrl()
{
    CHBTrace trace(&traceDestructor);
    m_pauseState.set(0);
    trace.info(sUnregisterDisplayable, lmgrUnregisterDisplayable(DISPLAYABLE_VIDEO));
    trace.info(sComponentDisconnect, lmgrComponentDisconnect());
    m_dvdZone->release();
    m_zone->release();
    if (m_onOff)
        m_onOff->release();
    if (m_swdl)
        m_swdl->release();
    playerPresCtrl = 0;
}
