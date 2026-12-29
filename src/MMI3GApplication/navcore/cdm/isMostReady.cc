/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int isMostReady(const int *manager) __asm__("FUN_08e8cc9c");

int isMostReady(const int *manager)
{
    return *manager;
}
