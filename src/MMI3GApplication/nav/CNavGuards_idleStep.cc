/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int sendIdleMode(int, int) __asm__("FUN_08ec9a28");
void idleStep() __asm__("FUN_08eca028");
int getCountryPosition(int, int, int) __asm__("FUN_08ed0208");
int reportJob(int, int) __asm__("FUN_08ecfe58");
int readWayStart(int number, int point) __asm__("FUN_08ed03c8");
int writeJobEnd(int, int, int) __asm__("FUN_08ecfe8c");
int setWayDestination(int number, int point) __asm__("FUN_08ed03f0");
int setWayBase(int number, int point) __asm__("FUN_08ed0414");

void idleStep()
{
    sendIdleMode(0, 1);
}

int readWayStart(int number, int point)
{
    return reportJob(435, getCountryPosition(number, 0, point));
}

int setWayDestination(int number, int point)
{
    return reportJob(443, writeJobEnd(number, point, 0));
}

int setWayBase(int number, int point)
{
    return reportJob(460, writeJobEnd(number, point, 1));
}
