/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CProfileManagerPresCtrl.h"

extern const CHBTraceInfo traceCProfileManagerPresCtrlFinalizeDownloadToProfileResult __asm__("d_09cffaf0");
extern const char textOk[] __asm__("d_0968a6c0");
extern const char textFailed[] __asm__("s_0968a6c4");
extern const char textHMIProfMgrDownloadTo[] __asm__("s_0968a6cc");
extern const CHBTraceInfo traceCProfileManagerPresCtrlReturnStorageIDsToPhone __asm__("d_09cffd00");

void CProfileManagerPresCtrl::finalizeDownloadToProfileResult(const int &result, const int &error)
{
    CHBTrace trace(&traceCProfileManagerPresCtrlFinalizeDownloadToProfileResult);
    trace.info(textHMIProfMgrDownloadTo, !result ? textOk : textFailed);
    downloadToProfileResult(result, -1);
    m_jobs.finish();
}

void CProfileManagerPresCtrl::returnStorageIDsToPhone()
{
    CHBTrace trace(&traceCProfileManagerPresCtrlReturnStorageIDsToPhone);
    if (m_connectPending == 1) {
        m_connectPending = 0;
        finalizeDeviceConnectedResult(0, m_simStorageId, m_meStorageId, m_oldSimStorageId, m_oldMeStorageId);
    }
}

void CProfileManagerPresCtrl::profileNameSet()
{
    finalizeSetProfileNameResult(!m_downloadError);
}
