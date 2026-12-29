/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CNavAppTraceListener.h"

extern const char s_separator[] __asm__("s_093ecbf0");
extern const char s_navAppCtrl[] __asm__("s_093ecbc8");
extern const CHBTraceInfo traceBaseTraceCallbacks __asm__("d_09a6dab0");
extern CNavAppTraceListener navAppCallbackListener __asm__("d_09a6da88");
extern const char s_callbackDMLastDestinationsGetAll[] __asm__("s_093eccb0");
extern const char s_callbackDMRecentRoutesGetAll[] __asm__("s_093eccd4");
extern const char s_callbackLISPCancelSpeller[] __asm__("s_093ed180");
extern const char s_callbackLISPDeleteAllCharacters[] __asm__("s_093ed1a0");
extern const char s_callbackLISPUndoCharacter[] __asm__("s_093ed1c4");
extern const char s_callbackLISPSelectInput[] __asm__("s_093ed1e4");
extern const char s_callbackPOIDeleteAllCharacters[] __asm__("s_093ed300");
extern const char s_callbackPOIUndoCharacter[] __asm__("s_093ed324");
extern const char s_callbackRIAddStopover[] __asm__("s_093eced4");
extern const char s_callbackRIRemoveStopover[] __asm__("s_093ecef4");
extern const char s_callbackRIReplaceStopover[] __asm__("s_093ecf18");
extern const char s_callbackRICRemoveRoute[] __asm__("s_093ed014");

int requestDM_LastDestinations_GetAll(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08175884");
int requestDM_RecentRoutes_GetAll(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08175ac8");
int requestLI_SP_CancelSpeller(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08175f00");
int requestLI_SP_DeleteAllCharacters(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08175f48");
int requestLI_SP_UndoCharacter(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_0817612c");
int requestLI_SP_SelectInput(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08176068");
int requestPOI_DeleteAllCharacters(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_081763e4");
int requestPOI_UndoCharacter(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener) __asm__("FUN_08176b5c");
int requestRI_AddStopover(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, int parameter) __asm__("FUN_08176d2c");
int requestRI_RemoveStopover(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, int parameter) __asm__("FUN_08176d80");
int requestRI_ReplaceStopover(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, int parameter) __asm__("FUN_08176dd4");
int requestRIC_RemoveRoute(CSGNavLiPoiProxy *navApp, CNavAppTraceListener *listener, int parameter) __asm__("FUN_081771c4");

int callbackDMLastDestinationsGetAll() __asm__("FUN_08127454");
int callbackDMLastDestinationsGetAll()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackDMLastDestinationsGetAll);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestDM_LastDestinations_GetAll(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackDMRecentRoutesGetAll() __asm__("FUN_081274d8");
int callbackDMRecentRoutesGetAll()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackDMRecentRoutesGetAll);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestDM_RecentRoutes_GetAll(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackLISPCancelSpeller() __asm__("FUN_081285d0");
int callbackLISPCancelSpeller()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackLISPCancelSpeller);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestLI_SP_CancelSpeller(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackLISPDeleteAllCharacters() __asm__("FUN_08128654");
int callbackLISPDeleteAllCharacters()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackLISPDeleteAllCharacters);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestLI_SP_DeleteAllCharacters(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackLISPUndoCharacter() __asm__("FUN_081286d8");
int callbackLISPUndoCharacter()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackLISPUndoCharacter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestLI_SP_UndoCharacter(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackLISPSelectInput() __asm__("FUN_0812875c");
int callbackLISPSelectInput()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackLISPSelectInput);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestLI_SP_SelectInput(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackPOIDeleteAllCharacters() __asm__("FUN_08128bfc");
int callbackPOIDeleteAllCharacters()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackPOIDeleteAllCharacters);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestPOI_DeleteAllCharacters(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackPOIUndoCharacter() __asm__("FUN_08128c80");
int callbackPOIUndoCharacter()
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackPOIUndoCharacter);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestPOI_UndoCharacter(navApp, &navAppCallbackListener);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRIAddStopover(int position) __asm__("FUN_08127c44");
int callbackRIAddStopover(int position)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRIAddStopover, position);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRI_AddStopover(navApp, &navAppCallbackListener, position);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRIRemoveStopover(int position) __asm__("FUN_08127cd0");
int callbackRIRemoveStopover(int position)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRIRemoveStopover, position);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRI_RemoveStopover(navApp, &navAppCallbackListener, position);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRIReplaceStopover(int position) __asm__("FUN_08127d5c");
int callbackRIReplaceStopover(int position)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRIReplaceStopover, position);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRI_ReplaceStopover(navApp, &navAppCallbackListener, position);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}

int callbackRICRemoveRoute(int position) __asm__("FUN_08128160");
int callbackRICRemoveRoute(int position)
{
    CHBTrace trace(&traceBaseTraceCallbacks);
    trace.info(s_separator);
    trace.info(s_callbackRICRemoveRoute, position);
    trace.info(s_separator);
    CSGNavLiPoiProxy *navApp = CSGNavLiPoiProxy::getInstance(s_navAppCtrl);
    requestRIC_RemoveRoute(navApp, &navAppCallbackListener, position);
    CSGNavLiPoiProxy::releaseInstance(s_navAppCtrl);
    return 1;
}
