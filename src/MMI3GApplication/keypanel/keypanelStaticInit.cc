/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo cKeyPanelWorkerTorTrace __asm__("d_09ce2ab0");
extern const char cKeyPanelWorkerTorName[] __asm__("s_0959b640");
extern CHBTraceInfo cKeyPanelWorkerExecuteTrace __asm__("d_09ce2aa4");
extern const char cKeyPanelWorkerExecuteName[] __asm__("s_0959b674");

void initializeCKeyPanelWorkerTor(int initialize, int priority) __asm__("FUN_085fc460");

void initializeCKeyPanelWorkerTor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(cKeyPanelWorkerTorTrace, cKeyPanelWorkerTorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cKeyPanelWorkerExecuteTrace, cKeyPanelWorkerExecuteName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cKeyPanelWorkerExecuteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cKeyPanelWorkerTorTrace);
}
