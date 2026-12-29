/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CNavAppTraceListener.h"

extern const char s_separator[] __asm__("s_093ecbf0");
extern const char s_navAppCtrl[] __asm__("s_093ecbc8");
extern const CHBTraceInfo traceBaseTraceCallbacks __asm__("d_09a6dab0");
extern CNavAppTraceListener navAppCallbackListener __asm__("d_09a6da88");
extern const char s_callbackADRRepeat[] __asm__("s_093ecc34");
extern const char s_callbackADRSetMode[] __asm__("s_093ecc48");
extern const char s_callbackDBGSetETCIsOperable[] __asm__("s_093ecc68");
extern const char s_callbackDBGSetStartPosition[] __asm__("s_093ecc8c");
extern const char s_callbackETCSetDemoMode[] __asm__("s_093eccf4");
extern const char s_callbackOnOffConfirmDisclaimer[] __asm__("s_093ece1c");
extern const char s_callbackOnOffResumeGuidance[] __asm__("s_093ece40");
extern const char s_callbackRGDetourSet[] __asm__("s_093ece60");
extern const char s_callbackRGDetourRemove[] __asm__("s_093ece80");
extern const char s_callbackRGStop[] __asm__("s_093ecea0");
extern const char s_callbackRGRestart[] __asm__("s_093eceb8");
extern const char s_callbackRIStartGuidance[] __asm__("s_093ecf3c");
extern const char s_callbackRICAbort[] __asm__("s_093ecf5c");
extern const char s_callbackRICAddAlternativeRoute[] __asm__("s_093ecf78");
extern const char s_callbackRICCalculate[] __asm__("s_093ecfc8");
extern const char s_callbackLIGetState[] __asm__("s_093ed2a4");
extern const char s_callbackLIRestoreState[] __asm__("s_093ed2bc");
extern const char s_callbackPOISetInput[] __asm__("s_093ed444");

enum ENavAudioMode { NAV_AUDIO_MODE_OFF };

void requestADR_Repeat(CSGNavLiPoiProxy *navApp, int value) __asm__("FUN_0817563c");
void requestADR_SetMode(CSGNavLiPoiProxy *navApp, const ENavAudioMode &mode) __asm__("FUN_08175670");
void requestDBG_SetETCIsOperable(CSGNavLiPoiProxy *navApp, int value) __asm__("FUN_081756a4");
void requestDBG_SetStartPosition(CSGNavLiPoiProxy *navApp, int value) __asm__("FUN_081756dc");
void requestETC_SetDemoMode(CSGNavLiPoiProxy *navApp, int value) __asm__("FUN_08175cb4");
void requestOnOff_ConfirmDisclaimer(CSGNavLiPoiProxy *navApp) __asm__("FUN_0817631c");
void requestOnOff_ResumeGuidance(CSGNavLiPoiProxy *navApp, int value) __asm__("FUN_08176344");
void requestRG_Detour_Set(CSGNavLiPoiProxy *navApp, int value) __asm__("FUN_08176bcc");
void requestRG_Detour_Remove(CSGNavLiPoiProxy *navApp) __asm__("FUN_08176ba4");
void requestRG_Stop(CSGNavLiPoiProxy *navApp) __asm__("FUN_08176c94");
void requestRG_Restart(CSGNavLiPoiProxy *navApp) __asm__("FUN_08176cbc");
int requestRI_StartGuidance(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08176f0c");
int requestRIC_Abort(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, int value) __asm__("FUN_08176f54");
int requestRIC_AddAlternativeRoute(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08176fa8");
int requestRIC_Calculate(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_081770c0");
int requestLI_GetState(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, int value) __asm__("FUN_08175ddc");
int requestLI_RestoreState(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, const CNavInputState &state) __asm__("FUN_08175e30");
int requestPOI_SetInput(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, int value) __asm__("FUN_08176b08");

int callbackADRRepeat() __asm__("FUN_08127238");
int callbackADRRepeat()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackADRRepeat);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestADR_Repeat(navApp, 1);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackADRSetMode(int mode) __asm__("FUN_081272b8");
int callbackADRSetMode(int mode)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackADRSetMode, mode);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestADR_SetMode(navApp, (ENavAudioMode)mode);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackDBGSetETCIsOperable(int isOperable) __asm__("FUN_08127344");
int callbackDBGSetETCIsOperable(int isOperable)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackDBGSetETCIsOperable, isOperable);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestDBG_SetETCIsOperable(navApp, isOperable > 0);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackDBGSetStartPosition(int position) __asm__("FUN_081273cc");
int callbackDBGSetStartPosition(int position)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackDBGSetStartPosition, position);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestDBG_SetStartPosition(navApp, position);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackETCSetDemoMode(int isDemo) __asm__("FUN_08127574");
int callbackETCSetDemoMode(int isDemo)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackETCSetDemoMode, isDemo);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestETC_SetDemoMode(navApp, isDemo > 0);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackOnOffConfirmDisclaimer() __asm__("FUN_0812792c");
int callbackOnOffConfirmDisclaimer()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackOnOffConfirmDisclaimer);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestOnOff_ConfirmDisclaimer(navApp);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackOnOffResumeGuidance(int isResumed) __asm__("FUN_081279a8");
int callbackOnOffResumeGuidance(int isResumed)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackOnOffResumeGuidance);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestOnOff_ResumeGuidance(navApp, isResumed > 0);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRGDetourSet(int length) __asm__("FUN_08127a30");
int callbackRGDetourSet(int length)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRGDetourSet, length);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRG_Detour_Set(navApp, length);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRGDetourRemove(int parameter) __asm__("FUN_08127ab8");
int callbackRGDetourRemove(int parameter)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRGDetourRemove, parameter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRG_Detour_Remove(navApp);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRGStop(int parameter) __asm__("FUN_08127b3c");
int callbackRGStop(int parameter)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRGStop, parameter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRG_Stop(navApp);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRGRestart(int parameter) __asm__("FUN_08127bc0");
int callbackRGRestart(int parameter)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRGRestart, parameter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRG_Restart(navApp);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRIStartGuidance(int parameter) __asm__("FUN_08127de8");
int callbackRIStartGuidance(int parameter)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRIStartGuidance, parameter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRI_StartGuidance(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRICAbort(int parameter) __asm__("FUN_08127e74");
int callbackRICAbort(int parameter)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRICAbort, parameter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRIC_Abort(navApp, &navAppCallbackListener, 1);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRICAddAlternativeRoute(int parameter) __asm__("FUN_08127f00");
int callbackRICAddAlternativeRoute(int parameter)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRICAddAlternativeRoute, parameter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRIC_AddAlternativeRoute(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRICCalculate(int parameter) __asm__("FUN_08128034");
int callbackRICCalculate(int parameter)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRICCalculate, parameter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRIC_Calculate(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackLIGetState() __asm__("FUN_08128a38");
int callbackLIGetState()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackLIGetState);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestLI_GetState(navApp, &navAppCallbackListener, 0);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackLIRestoreState() __asm__("FUN_08128abc");
int callbackLIRestoreState()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackLIRestoreState);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestLI_RestoreState(navApp, &navAppCallbackListener, navAppCallbackListener.inputState());
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackPOISetInput(int sortOrder) __asm__("FUN_08129070");
int callbackPOISetInput(int sortOrder)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackPOISetInput, sortOrder);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestPOI_SetInput(navApp, &navAppCallbackListener, sortOrder > 0);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}
