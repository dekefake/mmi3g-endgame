/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/tmc */
/* asmtree-syms: .LC0=0x09a1f54c .LC1=0x09a1f554 */
#include "mmiMostTrip.h"

extern int isGlobalLoaded __asm__("d_09a605e4");

int startTimer(SMostOwner *owner, SMostEvent *event, const char *name, int time, int value) __asm__("FUN_0938d140");
int mostStartLoad(SMostOwner *owner, SMostEvent *event, const char *name) __asm__("FUN_08ef9974");
int mostDeleteTrip(int number, int hasEntries) __asm__("FUN_09393f60");
int assertFailed(const char *condition, const char *file, int level, int line) __asm__("FUN_08e787bc");
int clearTaskFlag(int flag) __asm__("FUN_093a0d88");
int setTaskFlag(int flag) __asm__("FUN_093a0d5c");
extern "C" int strncmp(const char *left, const char *right, unsigned size);

int mostStartGlobalInit(SMostOwner *owner, SMostEvent *event) __asm__("FUN_09392808");
int mostKillRoute(SMostOwner *owner, int handle, int id) __asm__("FUN_09394000");

int mostStartGlobalInit(SMostOwner *owner, SMostEvent *event)
{
    startTimer(owner, event, "CDTRACK", 100, 2);
    mostStartLoad(owner, event, "GLOBALINIT");
    return 0;
}

int mostKillRoute(SMostOwner *owner, int handle, int id)
{
    if (handle == 0)
        handle = 1;
    mostDeleteTrip(handle, 0);
    SMostOrder *order = mostOpenResult(owner);
    if (order) {
        order->m_id = id;
        order->m_type = 132;
        order->m_values[0] = handle;
        mostSendResult(owner);
    }
    return 0;
}
