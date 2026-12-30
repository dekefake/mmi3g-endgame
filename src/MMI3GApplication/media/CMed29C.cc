/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mme */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN13CPlayerStatusC1ERKS_=0x0845fba0 _ZN13CPlayerStatusD1Ev=0x0845fbb4 */
#include "CHBTrace.h"
#include "CPMMEPlayerPresCtrl.h"

extern const CHBTraceInfo traceStoreEvent __asm__("d_09cf839c");
extern const char sSetLocale[] __asm__("s_095ed314");
extern const char sLocaleResult[] __asm__("s_095ed33c");
extern const char sBackupFinished[] __asm__("s_095ed364");
extern const char sBackupFailed[] __asm__("s_095ed38c");
extern const char sInvalidBackupResult[] __asm__("s_095ed3b8");
extern const char sReadyToShutdown[] __asm__("s_095ed270");
extern const char sInvalidPlayState[] __asm__("s_095ed3e4");
const char *localeResultName(int result) __asm__("FUN_08f74d74");
const char *backupResultName(int result) __asm__("FUN_08f74cfc");

enum { VALUE_VALID = 2 };

void CPMMEPlayerPresCtrl::onStoreEvent(const SStoreEvent &event)
{
    bool isReady = false;
    CHBTrace trace(&traceStoreEvent);
    switch (event.id) {
    case 0x80000001: {
        trace.info(sSetLocale);
        int result = m_store->localeResult();
        if (trace.isEnabled(64))
            trace.debug(sLocaleResult, localeResultName(result));
        break;
    }
    case 0x80000000: {
        trace.info(sBackupFinished);
        int state;
        const int &result = m_store->backupResult(state);
        if (state == VALUE_VALID) {
            m_shutdownPending = 1;
            if (result == 0) {
                m_shutdownReady = 1;
            } else {
                trace.warning(sBackupFailed, backupResultName(result));
                m_shutdownReady = isReady;
            }
        } else {
            trace.warning(sInvalidBackupResult);
            shutdownObserver().readyToShutdown(isReady);
        }
        if (m_player->m_124 == VALUE_VALID) {
            CPlayerStatus status(m_player->m_status);
            if (status.m_state == 1 || status.m_state == 2) {
                trace.info(sReadyToShutdown);
                shutdownObserver().readyToShutdown(m_shutdownReady);
            }
        } else {
            trace.warning(sInvalidPlayState);
            shutdownObserver().readyToShutdown(0);
        }
        break;
    }
    }
}
