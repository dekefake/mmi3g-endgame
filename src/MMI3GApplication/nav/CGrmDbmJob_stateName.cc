/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#pragma interface
#include "CGrmDbmJob.h"

extern const char *const stateNames[] __asm__("d_09a329ec");
extern const char s_unknownState[] __asm__("s_0941d924");

int isInRange(int index, int size) __asm__("FUN_0820c404");

const char *CGrmDbmJob::stateName(int state) const
{
    return isInRange(state, 5) ? stateNames[state] : s_unknownState;
}
