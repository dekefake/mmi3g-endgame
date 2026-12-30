/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavAppCtrlAttributes.h"

extern const CHBTraceInfo traceADRRequests __asm__("d_09a6cf1c");
extern const CHBTraceInfo traceDMRequests __asm__("d_09a6ceec");
extern const CHBTraceInfo traceLIRequests __asm__("d_09a6cebc");
extern const CHBTraceInfo tracePOIRequests __asm__("d_09a6ce8c");
extern const CHBTraceInfo traceRGRequests __asm__("d_09a6ce44");
extern const CHBTraceInfo traceRIRequests __asm__("d_09a6ce74");
extern const CHBTraceInfo traceRICRequests __asm__("d_09a6ce5c");
extern const char s_requestADRAbort[] __asm__("s_093ed6fc");
extern const char s_requestADRAbortIgnored[] __asm__("s_093ed710");
extern const char s_requestADRAbortError[] __asm__("s_093ed72c");
extern const char s_requestDMLastDestinationsDeleteAll[] __asm__("s_093ed96c");
extern const char s_requestDMLastDestinationsDeleteAllIgnored[] __asm__("s_093ed994");
extern const char s_requestDMLastDestinationsDeleteAllError[] __asm__("s_093ed9c4");
extern const char s_requestDMLastDestinationsGetAll[] __asm__("s_093eda70");
extern const char s_requestDMLastDestinationsGetAllIgnored[] __asm__("s_093eda94");
extern const char s_requestDMLastDestinationsGetAllError[] __asm__("s_093edac0");
extern const char s_requestDMRecentRoutesDeleteAll[] __asm__("s_093edc50");
extern const char s_requestDMRecentRoutesDeleteAllIgnored[] __asm__("s_093edc74");
extern const char s_requestDMRecentRoutesDeleteAllError[] __asm__("s_093edca0");
extern const char s_requestDMRecentRoutesGetAll[] __asm__("s_093edd3c");
extern const char s_requestDMRecentRoutesGetAllIgnored[] __asm__("s_093edd5c");
extern const char s_requestDMRecentRoutesGetAllError[] __asm__("s_093edd84");
extern const char s_requestLISPCancelSpeller[] __asm__("s_093ee56c");
extern const char s_requestLISPCancelSpellerIgnored[] __asm__("s_093ee58c");
extern const char s_requestLISPCancelSpellerError[] __asm__("s_093ee5b4");
extern const char s_requestLISPDeleteAllCharacters[] __asm__("s_093ee5d8");
extern const char s_requestLISPDeleteAllCharactersIgnored[] __asm__("s_093ee5fc");
extern const char s_requestLISPDeleteAllCharactersError[] __asm__("s_093ee628");
extern const char s_requestLISPUndoCharacter[] __asm__("s_093ee650");
extern const char s_requestLISPUndoCharacterIgnored[] __asm__("s_093ee670");
extern const char s_requestLISPUndoCharacterError[] __asm__("s_093ee698");
extern const char s_requestLISPSelectInput[] __asm__("s_093ee6bc");
extern const char s_requestLISPSelectInputIgnored[] __asm__("s_093ee6d8");
extern const char s_requestLISPSelectInputError[] __asm__("s_093ee6fc");
extern const char s_requestPOIDeleteAllCharacters[] __asm__("s_093eef4c");
extern const char s_requestPOIDeleteAllCharactersIgnored[] __asm__("s_093eef70");
extern const char s_requestPOIDeleteAllCharactersError[] __asm__("s_093eef9c");
extern const char s_requestPOIUndoCharacter[] __asm__("s_093eefc4");
extern const char s_requestPOIUndoCharacterIgnored[] __asm__("s_093eefe0");
extern const char s_requestPOIUndoCharacterError[] __asm__("s_093ef004");
extern const char s_requestRGDetourRemove[] __asm__("s_093efa3c");
extern const char s_requestRGDetourRemoveIgnored[] __asm__("s_093efa58");
extern const char s_requestRGDetourRemoveError[] __asm__("s_093efa84");
extern const char s_requestRGStop[] __asm__("s_093efaa4");
extern const char s_requestRGStopIgnored[] __asm__("s_093efab8");
extern const char s_requestRGStopError[] __asm__("s_093efae4");
extern const char s_requestRIStartGuidance[] __asm__("s_093f0120");
extern const char s_requestRIStartGuidanceIgnored[] __asm__("s_093f013c");
extern const char s_requestRIStartGuidanceError[] __asm__("s_093f0168");
extern const char s_requestRICAddAlternativeRoute[] __asm__("s_093f029c");
extern const char s_requestRICAddAlternativeRouteIgnored[] __asm__("s_093f02c0");
extern const char s_requestRICAddAlternativeRouteError[] __asm__("s_093f02f0");
extern const char s_requestRICCalculate[] __asm__("s_093f03f4");
extern const char s_requestRICCalculateIgnored[] __asm__("s_093f040c");
extern const char s_requestRICCalculateError[] __asm__("s_093f0434");

void CGNavAppCtrlAttributes::requestADR_Abort()
{
    CHBTrace trace(&traceADRRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestADRAbort);
    if (m_onOff->isReady()) {
        static_cast<CGNavAppAudio *>(m_client)->abort();
    } else {
        trace.warning(s_requestADRAbortIgnored);
        trace.warning(s_requestADRAbortError);
        m_stub.sendError(19);
    }
}

void CGNavAppCtrlAttributes::requestDM_LastDestinations_DeleteAll()
{
    CHBTrace trace(&traceDMRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestDMLastDestinationsDeleteAll);
    if (m_onOff->isReady()) {
        m_lastDestinations->slot6();
    } else {
        trace.warning(s_requestDMLastDestinationsDeleteAllIgnored);
        trace.warning(s_requestDMLastDestinationsDeleteAllError);
        m_stub.sendError(30);
    }
}

void CGNavAppCtrlAttributes::requestDM_LastDestinations_GetAll()
{
    CHBTrace trace(&traceDMRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestDMLastDestinationsGetAll);
    if (m_onOff->isReady()) {
        m_lastDestinations->slot2();
    } else {
        trace.warning(s_requestDMLastDestinationsGetAllIgnored);
        trace.warning(s_requestDMLastDestinationsGetAllError);
        m_stub.sendError(79);
    }
}

void CGNavAppCtrlAttributes::requestDM_RecentRoutes_DeleteAll()
{
    CHBTrace trace(&traceDMRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestDMRecentRoutesDeleteAll);
    if (m_onOff->isReady()) {
        m_recentRoutes->slot4();
    } else {
        trace.warning(s_requestDMRecentRoutesDeleteAllIgnored);
        trace.warning(s_requestDMRecentRoutesDeleteAllError);
        m_stub.sendError(5);
    }
}

void CGNavAppCtrlAttributes::requestDM_RecentRoutes_GetAll()
{
    CHBTrace trace(&traceDMRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestDMRecentRoutesGetAll);
    if (m_onOff->isReady()) {
        m_recentRoutes->slot5();
    } else {
        trace.warning(s_requestDMRecentRoutesGetAllIgnored);
        trace.warning(s_requestDMRecentRoutesGetAllError);
        m_stub.sendError(81);
    }
}

void CGNavAppCtrlAttributes::requestLI_SP_CancelSpeller()
{
    CHBTrace trace(&traceLIRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestLISPCancelSpeller);
    if (m_onOff->isReady()) {
        m_locationInput->slot7();
    } else {
        trace.warning(s_requestLISPCancelSpellerIgnored);
        trace.warning(s_requestLISPCancelSpellerError);
        m_stub.sendError(11);
    }
}

void CGNavAppCtrlAttributes::requestLI_SP_DeleteAllCharacters()
{
    CHBTrace trace(&traceLIRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestLISPDeleteAllCharacters);
    if (m_onOff->isReady()) {
        m_locationInput->slot8();
    } else {
        trace.warning(s_requestLISPDeleteAllCharactersIgnored);
        trace.warning(s_requestLISPDeleteAllCharactersError);
        m_stub.sendError(13);
    }
}

void CGNavAppCtrlAttributes::requestLI_SP_UndoCharacter()
{
    CHBTrace trace(&traceLIRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestLISPUndoCharacter);
    if (m_onOff->isReady()) {
        m_locationInput->slot9();
    } else {
        trace.warning(s_requestLISPUndoCharacterIgnored);
        trace.warning(s_requestLISPUndoCharacterError);
        m_stub.sendError(12);
    }
}

void CGNavAppCtrlAttributes::requestLI_SP_SelectInput()
{
    CHBTrace trace(&traceLIRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestLISPSelectInput);
    if (m_onOff->isReady()) {
        m_locationInput->slot10();
    } else {
        trace.warning(s_requestLISPSelectInputIgnored);
        trace.warning(s_requestLISPSelectInputError);
        m_stub.sendError(10);
    }
}

void CGNavAppCtrlAttributes::requestPOI_DeleteAllCharacters()
{
    CHBTrace trace(&tracePOIRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestPOIDeleteAllCharacters);
    if (m_onOff->isReady()) {
        m_poiInput->slot12();
    } else {
        trace.warning(s_requestPOIDeleteAllCharactersIgnored);
        trace.warning(s_requestPOIDeleteAllCharactersError);
        m_stub.sendError(42);
    }
}

void CGNavAppCtrlAttributes::requestPOI_UndoCharacter()
{
    CHBTrace trace(&tracePOIRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestPOIUndoCharacter);
    if (m_onOff->isReady()) {
        m_poiInput->slot13();
    } else {
        trace.warning(s_requestPOIUndoCharacterIgnored);
        trace.warning(s_requestPOIUndoCharacterError);
        m_stub.sendError(43);
    }
}

void CGNavAppCtrlAttributes::requestRG_Detour_Remove()
{
    CHBTrace trace(&traceRGRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestRGDetourRemove);
    if (m_onOff->isReady()) {
        m_routeGuidance->slot9();
    } else {
        trace.warning(s_requestRGDetourRemoveIgnored);
        trace.warning(s_requestRGDetourRemoveError);
        m_stub.sendError(59);
    }
}

void CGNavAppCtrlAttributes::requestRG_Stop()
{
    CHBTrace trace(&traceRGRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestRGStop);
    if (m_onOff->isReady()) {
        m_routeGuidance->slot5();
    } else {
        trace.warning(s_requestRGStopIgnored);
        trace.warning(s_requestRGStopError);
        m_stub.sendError(0);
    }
}

void CGNavAppCtrlAttributes::requestRI_StartGuidance()
{
    CHBTrace trace(&traceRIRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestRIStartGuidance);
    if (m_onOff->isReady()) {
        m_routeInfo->slot6();
    } else {
        trace.warning(s_requestRIStartGuidanceIgnored);
        trace.warning(s_requestRIStartGuidanceError);
        m_stub.sendError(53);
    }
}

void CGNavAppCtrlAttributes::requestRIC_AddAlternativeRoute()
{
    CHBTrace trace(&traceRICRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestRICAddAlternativeRoute);
    if (m_onOff->isReady()) {
        m_routeInfo->slot10();
    } else {
        trace.warning(s_requestRICAddAlternativeRouteIgnored);
        trace.warning(s_requestRICAddAlternativeRouteError);
        m_stub.sendError(72);
    }
}

void CGNavAppCtrlAttributes::requestRIC_Calculate()
{
    CHBTrace trace(&traceRICRequests);
    if (trace.isEnabled(64))
        trace.debug(s_requestRICCalculate);
    if (m_onOff->isReady()) {
        m_routeInfo->slot13();
    } else {
        trace.warning(s_requestRICCalculateIgnored);
        trace.warning(s_requestRICCalculateError);
        m_stub.sendError(69);
    }
}
