/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CProfileManagerPresCtrl.h"

extern const char textOk[] __asm__("d_0968a6c0");
extern const char textFailed[] __asm__("s_0968a6c4");
extern const CHBTraceInfo traceSelectActiveProfileResult __asm__("d_09cffb50");
extern const char textSelectActiveProfileResult[] __asm__("s_0968a978");
extern const CHBTraceInfo traceSavePin __asm__("d_09cffb38");
extern const char textSavePin[] __asm__("s_0968aa2c");
extern const CHBTraceInfo traceDeleteProfilesResult __asm__("d_09cffae4");
extern const char textDeleteProfilesResult[] __asm__("s_0968ab04");
extern const CHBTraceInfo traceLockDatabase __asm__("d_09cffb14");
extern const char textLockDatabase[] __asm__("s_0968adc0");
extern const CHBTraceInfo traceDownloadFinished __asm__("d_09cffb08");
extern const char textDownloadFinished[] __asm__("s_0968ae8c");
extern const CHBTraceInfo traceDeviceDisconnected __asm__("d_09cffa78");
extern const char textDeviceDisconnected[] __asm__("s_0968af58");
extern const CHBTraceInfo traceMoveHomeProfile __asm__("d_09cffafc");
extern const char textMoveHomeProfile[] __asm__("s_0968afc8");

void CProfileManagerPresCtrl::finalizeSelectActiveProfileResult(const int &result)
{
    CHBTrace trace(&traceSelectActiveProfileResult);
    trace.info(textSelectActiveProfileResult, result == 0 ? textOk : textFailed);
    selectActiveProfileResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeSavePin(const int &result)
{
    CHBTrace trace(&traceSavePin);
    trace.info(textSavePin, result == 0 ? textOk : textFailed);
    savePinResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeDeleteProfilesResult(const int &result)
{
    CHBTrace trace(&traceDeleteProfilesResult);
    trace.info(textDeleteProfilesResult, result == 0 ? textOk : textFailed);
    deleteProfilesResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeLockDatabase(const int &result)
{
    CHBTrace trace(&traceLockDatabase);
    trace.info(textLockDatabase, result == 0 ? textOk : textFailed);
    lockDatabaseResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeDownloadFinished(const int &result)
{
    CHBTrace trace(&traceDownloadFinished);
    trace.info(textDownloadFinished, result == 0 ? textOk : textFailed);
    downloadFinishedResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeDeviceDisconnected(const int &result)
{
    CHBTrace trace(&traceDeviceDisconnected);
    trace.info(textDeviceDisconnected, result == 0 ? textOk : textFailed);
    deviceDisconnectedResult(result);
    finishJob();
}

void CProfileManagerPresCtrl::finalizeMoveHomeProfile(const int &result)
{
    CHBTrace trace(&traceMoveHomeProfile);
    trace.info(textMoveHomeProfile, result == 0 ? textOk : textFailed);
    moveHomeProfileResult(result);
    finishJob();
}
