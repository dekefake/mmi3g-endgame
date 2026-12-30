/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int setThreadData(int, int) __asm__("FUN_08e881dc");
int xacOpen(int mode) __asm__("FUN_0827d910");
int xacNextFilteredPoi(int, int, int, int) __asm__("FUN_08284fe4");
int xacNextPoi(int poi, int search, int record) __asm__("FUN_0828549c");

int xacOpen(int mode)
{
    return setThreadData(0, mode);
}

int xacNextPoi(int poi, int search, int record)
{
    return xacNextFilteredPoi(1, poi, search, record);
}
