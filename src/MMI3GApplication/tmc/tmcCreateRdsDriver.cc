/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" {
void *tmcAlloc(unsigned size) __asm__("FUN_0807e738");
void tmcRdsDriverInit(void *driver) __asm__("FUN_0826abac");
}

extern void *g_tmcRdsDriver __asm__("d_09c9a280");

void *tmcCreateRdsDriver(unsigned flags) __asm__("FUN_0826acac");
void *tmcCreateRdsDriver(unsigned flags)
{
    if ((flags & 2) && !g_tmcRdsDriver) {
        void *driver = tmcAlloc(860);
        if (driver)
            tmcRdsDriverInit(driver);
        g_tmcRdsDriver = driver;
    }
    return g_tmcRdsDriver;
}
