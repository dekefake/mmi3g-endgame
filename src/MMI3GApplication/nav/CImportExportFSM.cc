/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CImportExportFSM=0x09578414 _ZN16CImportExportFSMC1EP14ImportExportAh=0x085a2f18 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN24CImportExportFSMListenerC2Ev=0x085a1f00 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN19CNavDestinationListC1Ev=0x08131134 _ZN17CNavRouteDataListC1Ev=0x08156f44 _ZN16CImportExportFSM12processEventERK13CHBTimerEvent=0x085a2cb4 */
#include "CImportExportFSM.h"

extern const char sImportExportFSMFile[] __asm__("s_095785f4");
extern const char sInvalidTimer[] __asm__("s_095787fc");

void hbFatalError(int line, const char *file, const char *text) __asm__("FUN_0807eebc");

void CImportExportFSM::processEvent(const CHBTimerEvent &event)
{
    if (event.m_timerId == m_timer)
        timeout();
    else
        hbFatalError(675, sImportExportFSMFile, sInvalidTimer);
}

CImportExportFSM::CImportExportFSM(ImportExportAh *handler)
    : m_handler(handler), m_state(STATE_NONE), m_active(0), m_timer(this), m_timeout(5000), m_128(0), m_132(0)
{
    m_history[0] = STATE_INIT;
    m_history[1] = STATE_NONE;
    m_history[2] = STATE_IDLE;
    m_history[3] = STATE_NONE;
    m_history[4] = STATE_NONE;
    m_history[5] = STATE_NONE;
    m_history[6] = STATE_NONE;
    m_history[7] = STATE_NONE;
    m_history[8] = STATE_IMPORT;
    m_history[9] = STATE_NONE;
    m_history[10] = STATE_NONE;
    m_history[11] = STATE_NONE;
    m_history[12] = STATE_NONE;
    m_history[13] = STATE_NONE;
    m_history[14] = STATE_NONE;
    open();
}
