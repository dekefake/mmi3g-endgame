/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znwj=0x0807e738 _ZN12CtemicGcfRefC1EP9GCFStruct=0x08fd14c4 */
#include "CtemicBthsApi.h"

extern const CHBTraceInfo traceOnLockState __asm__("d_09d78c6c");
extern const CHBTraceInfo traceOnGetPinCount __asm__("d_09d78858");
extern const CHBTraceInfo traceRespGetStates __asm__("d_09d78810");
extern const CHBTraceInfo traceRespSwitchOn __asm__("d_09d788e8");
extern const CHBTraceInfo traceRespSwitchOff __asm__("d_09d788dc");
extern const CHBTraceInfo traceRespVolumeReport __asm__("d_09d788c4");
extern const CHBTraceInfo traceRespSelectNetworkOperator __asm__("d_09d78864");
extern const CHBTraceInfo traceRespServiceCode __asm__("d_09d785ac");
extern const CHBTraceInfo traceOnAcceptCall __asm__("d_09d78d08");
extern const CHBTraceInfo traceRespAcceptCall __asm__("d_09d78ba0");
extern const CHBTraceInfo traceOnSignalQuality __asm__("d_09d78c60");
extern const CHBTraceInfo traceOnRegisterState __asm__("d_09d78c48");
extern const CHBTraceInfo traceOnGetCallList __asm__("d_09d78c30");
extern const CHBTraceInfo traceOnGetHandsFree __asm__("d_09d78c54");
extern const CHBTraceInfo traceOnGetPowerState __asm__("d_09d78c3c");
extern const CHBTraceInfo traceOnGetNetworkOperator __asm__("d_09d78c18");
extern const CHBTraceInfo traceOnMPYRelease __asm__("d_09d78ce4");
extern const CHBTraceInfo traceOnMPYSwap __asm__("d_09d78c9c");
extern const CHBTraceInfo traceOnMPYReplace __asm__("d_09d78c90");
extern const CHBTraceInfo traceOnMPYConference __asm__("d_09d78c84");
extern const CHBTraceInfo traceOnResume __asm__("d_09d78ccc");
extern const CHBTraceInfo traceOnHold __asm__("d_09d78cc0");
extern const CHBTraceInfo traceRespPhoneEnable __asm__("d_09d78bc4");
extern const CHBTraceInfo traceRespSetSimState __asm__("d_09d78834");
extern const CHBTraceInfo traceRespHandsFreeOnOff __asm__("d_09d78b64");
extern const CHBTraceInfo traceRespMicMuteOnOff __asm__("d_09d78918");
extern const CHBTraceInfo traceRespHangupCall __asm__("d_09d78bb8");
extern const CHBTraceInfo traceRespSendDTMF __asm__("d_09d78b70");
extern const CHBTraceInfo traceRespSetCradleState __asm__("d_09d78b58");
extern const CHBTraceInfo traceRespMPYRelease __asm__("d_09d78b1c");
extern const CHBTraceInfo traceRespMPYSwap __asm__("d_09d78aec");
extern const CHBTraceInfo traceRespMPYReplace __asm__("d_09d78ae0");
extern const CHBTraceInfo traceRespMPYConference __asm__("d_09d78ad4");
extern const CHBTraceInfo traceRespResume __asm__("d_09d78b04");
extern const CHBTraceInfo traceRespHold __asm__("d_09d78af8");
extern const CHBTraceInfo traceRespSmsFolder __asm__("d_09d789cc");
extern const CHBTraceInfo traceRespSmsDelete __asm__("d_09d78774");
extern const CHBTraceInfo traceRespSmsStatus __asm__("d_09d78744");
extern const CHBTraceInfo traceRespSmsChangeState __asm__("d_09d7872c");
extern const CHBTraceInfo traceRespChangeUnlockCode __asm__("d_09d78714");
extern const CHBTraceInfo traceRespCallWaiting __asm__("d_09d786a8");
extern const CHBTraceInfo traceRespPbkLock __asm__("d_09d78678");
extern const CHBTraceInfo traceRespAddressBookView __asm__("d_09d78570");
extern const CHBTraceInfo traceRespAddressBookWindow __asm__("d_09d78540");
extern const CHBTraceInfo traceRespAddressBookReadDetails __asm__("d_09d78528");
extern const CHBTraceInfo traceRespAddressBookDeleteEntry __asm__("d_09d784ec");
extern const CHBTraceInfo traceRespAddressBookUpdateEntry __asm__("d_09d784bc");
extern const CHBTraceInfo traceOnGetSourceSelection __asm__("d_09d78a44");
extern const CHBTraceInfo traceOnSWDLGetFile __asm__("d_09d783d8");

extern const char sOnLockStateCallbackDoesNotWorkedCorrect[] __asm__("s_09962b24");
extern const char sOnGetPinCountCallbackDoesNotWorkedCorrect[] __asm__("s_09962c88");
extern const char sOnAcceptCallCallbackDoesNotWorkedCorrect[] __asm__("s_0996412c");
extern const char sOnSignalQualityCallbackDoesNotWorkedCorrect[] __asm__("s_0996416c");
extern const char sOnRegisterStateCallbackDoesNotWorkedCorrect[] __asm__("s_099641b0");
extern const char sOnGetCallListCallbackDoesNotWorkedCorrect[] __asm__("s_099642a8");
extern const char sOnGetHandsFreeCallbackDoesNotWorkedCorrect[] __asm__("s_099644dc");
extern const char sOnGetPowerStateCallbackDoesNotWorkedCorrect[] __asm__("s_09964520");
extern const char sOnGetNetworkOperatorCallbackDoesNotWorkedCorrect[] __asm__("s_09964564");
extern const char sOnMPYReleaseCallbackDoesNotWorkedCorrect[] __asm__("s_099645ac");
extern const char sOnMPYSwapCallbackDoesNotWorkedCorrect[] __asm__("s_099645ec");
extern const char sOnMPYReplaceCallbackDoesNotWorkedCorrect[] __asm__("s_0996462c");
extern const char sOnMPYConferenceCallbackDoesNotWorkedCorrect[] __asm__("s_0996466c");
extern const char sOnResumeCallbackDoesNotWorkedCorrect[] __asm__("s_09964768");
extern const char sOnHoldCallbackDoesNotWorkedCorrect[] __asm__("s_099647a4");
extern const char sRespAddressBookViewNoDataobjectWasGiven[] __asm__("s_099671f4");
extern const char sRespAddressBookWindowNoDataobjectWasGiven[] __asm__("s_09967338");
extern const char sRespAddressBookReadDetailsNoDataobjectWasGiven[] __asm__("s_0996744c");
extern const char sRespAddressBookDeleteEntryNoDataobjectWasGiven[] __asm__("s_0996773c");
extern const char sRespAddressBookCreateEntryNoDataobjectWasGiven[] __asm__("s_09967780");
extern const char sOnGetSourceSelectionCallbackDoesNotWorkedCorrect[] __asm__("s_09968694");
extern const char sOnSWDLGetFileCallbackDoesNotWorkedCorrect[] __asm__("s_09968a98");

void CtemicBthsApi::onLockState(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnLockState);
    if (callback) {
        if (callback->onLockState(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnLockStateCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onGetPinCount(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnGetPinCount);
    if (callback) {
        if (callback->onGetPinCount(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnGetPinCountCallbackDoesNotWorkedCorrect);
    }
}

int CtemicBthsApi::respGetStates(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespGetStates);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSwitchOn(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSwitchOn);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSwitchOff(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSwitchOff);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respVolumeReport(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespVolumeReport);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSelectNetworkOperator(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSelectNetworkOperator);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respServiceCode(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespServiceCode);
    return sendResultResp(result, ref);
}

void CtemicBthsApi::onAcceptCall(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnAcceptCall);
    if (callback) {
        if (callback->onAcceptCall(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnAcceptCallCallbackDoesNotWorkedCorrect);
    }
}

int CtemicBthsApi::respAcceptCall(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespAcceptCall);
    return sendResultResp(result, ref);
}

void CtemicBthsApi::onSignalQuality(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnSignalQuality);
    if (callback) {
        if (callback->onSignalQuality(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnSignalQualityCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onRegisterState(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnRegisterState);
    if (callback) {
        if (callback->onRegisterState(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnRegisterStateCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onGetCallList(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnGetCallList);
    if (callback) {
        if (callback->onGetCallList(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnGetCallListCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onGetHandsFree(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnGetHandsFree);
    if (callback) {
        if (callback->onGetHandsFree(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnGetHandsFreeCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onGetPowerState(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnGetPowerState);
    if (callback) {
        if (callback->onGetPowerState(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnGetPowerStateCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onGetNetworkOperator(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnGetNetworkOperator);
    if (callback) {
        if (callback->onGetNetworkOperator(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnGetNetworkOperatorCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onMPYRelease(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnMPYRelease);
    if (callback) {
        if (callback->onMPYRelease(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnMPYReleaseCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onMPYSwap(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnMPYSwap);
    if (callback) {
        if (callback->onMPYSwap(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnMPYSwapCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onMPYReplace(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnMPYReplace);
    if (callback) {
        if (callback->onMPYReplace(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnMPYReplaceCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onMPYConference(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnMPYConference);
    if (callback) {
        if (callback->onMPYConference(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnMPYConferenceCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onResume(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnResume);
    if (callback) {
        if (callback->onResume(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnResumeCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onHold(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnHold);
    if (callback) {
        if (callback->onHold(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnHoldCallbackDoesNotWorkedCorrect);
    }
}

int CtemicBthsApi::respPhoneEnable(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespPhoneEnable);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSetSimState(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSetSimState);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respHandsFreeOnOff(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespHandsFreeOnOff);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respMicMuteOnOff(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespMicMuteOnOff);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respHangupCall(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespHangupCall);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSendDTMF(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSendDTMF);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSetCradleState(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSetCradleState);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respMPYRelease(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespMPYRelease);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respMPYSwap(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespMPYSwap);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respMPYReplace(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespMPYReplace);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respMPYConference(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespMPYConference);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respResume(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespResume);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respHold(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespHold);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSmsFolder(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSmsFolder);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSmsDelete(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSmsDelete);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSmsStatus(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSmsStatus);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respSmsChangeState(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespSmsChangeState);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respChangeUnlockCode(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespChangeUnlockCode);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respCallWaiting(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespCallWaiting);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respPbkLock(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespPbkLock);
    return sendResultResp(result, ref);
}

int CtemicBthsApi::respAddressBookView(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespAddressBookView);
    GCFStruct *gcf = 0;
    if (!ref) {
        trace.error(sRespAddressBookViewNoDataobjectWasGiven);
        return 0;
    }
    gcf = getGCFfromObj(ref);
    if (gcf)
        return sendResultResp(result, &gcf);
    return 0;
}

int CtemicBthsApi::respAddressBookWindow(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespAddressBookWindow);
    GCFStruct *gcf = 0;
    if (!ref) {
        trace.error(sRespAddressBookWindowNoDataobjectWasGiven);
        return 0;
    }
    gcf = getGCFfromObj(ref);
    if (gcf)
        return sendResultResp(result, &gcf);
    return 0;
}

int CtemicBthsApi::respAddressBookReadDetails(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespAddressBookReadDetails);
    GCFStruct *gcf = 0;
    if (!ref) {
        trace.error(sRespAddressBookReadDetailsNoDataobjectWasGiven);
        return 0;
    }
    gcf = getGCFfromObj(ref);
    if (gcf)
        return sendResultResp(result, &gcf);
    return 0;
}

int CtemicBthsApi::respAddressBookDeleteEntry(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespAddressBookDeleteEntry);
    GCFStruct *gcf = 0;
    if (!ref) {
        trace.error(sRespAddressBookDeleteEntryNoDataobjectWasGiven);
        return 0;
    }
    gcf = getGCFfromObj(ref);
    if (gcf)
        return sendResultResp(result, &gcf);
    return 0;
}

int CtemicBthsApi::respAddressBookUpdateEntry(int result, CtemicGcfRef *ref)
{
    CHBTrace trace(&traceRespAddressBookUpdateEntry);
    GCFStruct *gcf = 0;
    if (!ref) {
        trace.error(sRespAddressBookCreateEntryNoDataobjectWasGiven);
        return 0;
    }
    gcf = getGCFfromObj(ref);
    if (gcf)
        return sendResultResp(result, &gcf);
    return 0;
}

void CtemicBthsApi::onGetSourceSelection(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnGetSourceSelection);
    if (callback) {
        if (callback->onGetSourceSelection(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnGetSourceSelectionCallbackDoesNotWorkedCorrect);
    }
}

void CtemicBthsApi::onSWDLGetFile(BTHSAPI_CB_IF *callback, GCFStruct *gcf)
{
    CHBTrace trace(&traceOnSWDLGetFile);
    if (callback) {
        if (callback->onSWDLGetFile(new CtemicGcfRef(gcf)) != 1)
            trace.error(sOnSWDLGetFileCallbackDoesNotWorkedCorrect);
    }
}
