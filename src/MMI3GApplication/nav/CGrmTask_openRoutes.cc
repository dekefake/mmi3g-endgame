/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/ndr -Isrc/MMI3GApplication/tmc */
#include "CGrmTask.h"

class CTaskTraceChannel {
public:
    void setup(int id, const char *name, int kind, int level, int isShown, int file, int line,
        int reserved) __asm__("FUN_08e833b0");
    void open() __asm__("FUN_08e8332c");
};

extern CTaskTraceChannel taskTrace __asm__("d_09b0dac8");
extern CTaskTraceChannel routeTrace __asm__("d_09b0dad8");
extern CTaskTraceChannel errorTrace __asm__("d_09b0dae8");
extern const char textTaskTrace[] __asm__("d_0941c444");

void CGrmTask::openRoutes()
{
    taskTrace.setup(19, textTaskTrace, 1, 2, 1, 0, 0, 0);
    taskTrace.open();
    routeTrace.setup(19, textTaskTrace, 1, 2, 1, 0, 2, 0);
    routeTrace.open();
    errorTrace.setup(19, textTaskTrace, 1, 1, 1, 0, 3, 0);
    errorTrace.open();
}
