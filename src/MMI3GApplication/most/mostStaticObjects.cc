/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo jobExecuteTrace __asm__("d_09cdeb34");
extern const char jobExecuteTraceName[] __asm__("s_09541664");
extern CHBTrace jobExecuteScope __asm__("d_09cdeb30");
extern CHBEventType ircWorkerEventType __asm__("d_09cdeb2c");
extern const char ircWorkerEventTypeName[] __asm__("s_09541690");
void initializeJobStatics(int initialize, int priority) __asm__("FUN_084e04f4");

void initializeJobStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(jobExecuteTrace, jobExecuteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(jobExecuteScope, jobExecuteTrace);
    if (int now = priority == 0xffff && initialize == 1)
        construct(ircWorkerEventType, ircWorkerEventTypeName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(ircWorkerEventType);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(jobExecuteScope);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(jobExecuteTrace);
}
