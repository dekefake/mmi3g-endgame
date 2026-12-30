/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSWDLDevCtrlSelection.h"

extern const char textSelectionFile[] __asm__("s_095a59a4");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int reportState(void *diagnosis, int state) __asm__("FUN_08639988");
void startTimer(void *timer, int ms, int single) __asm__("FUN_086ed104");

struct SDiagnosisState {
    int m_0[378];
    int m_timer[90];
    void *m_diagnosis;
    int m_1876;
    int m_state;
};

void CSWDLDevCtrlSelection::reportDiagnosis(int state)
{
    SDiagnosisState *selection = (SDiagnosisState *)this;
    if (!selection->m_diagnosis)
        hbAssertFailed(5174, textSelectionFile);
    selection->m_state = state;
    if (reportState(selection->m_diagnosis, state))
        startTimer(selection->m_timer, 1000, -1);
    else
        onDiagnosisTimer();
}
