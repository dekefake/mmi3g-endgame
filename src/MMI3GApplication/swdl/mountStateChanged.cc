/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CASWDLFileCopyManager.h"

extern const CHBTraceInfo traceMountState __asm__("d_09ce3638");
extern const char textMountState[] __asm__("s_095b10e8");
struct SCopyManager;
void stopTimer(void *timer) __asm__("FUN_086ed11a");
void requestHdd(void *client, int id, int isStarted) __asm__("FUN_09032d08");
int remountNext(SCopyManager *manager) __asm__("FUN_08644e1c");

struct SCopyManager {
    int m_0[15];
    int m_hddClient[162];
    int m_isRemounted;
    int m_isRemounting;
    int m_timer[1];
};

void mountStateChanged(SCopyManager *manager, const int &device, const int &state) __asm__("FUN_08645034");
void mountStateChanged(SCopyManager *manager, const int &device, const int &state)
{
    CHBTrace trace(&traceMountState);
    trace.info(textMountState, device, state);
    if (state == 2) {
        if (device) {
            stopTimer(manager->m_timer);
            requestHdd(manager->m_hddClient, 0xc0000005, 0);
            manager->m_isRemounted = 1;
            if (manager->m_isRemounting) {
                manager->m_isRemounting = 0;
                remountNext(manager);
            }
        }
    }
}
