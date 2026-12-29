/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "tmcDriver.h"

int tmcSelectDriver(unsigned driver, int command, void *parameter) __asm__("FUN_08260bb0");
int tmcDriverServices(unsigned driver) __asm__("FUN_08260b1c");

CTmcDriver *tmcGetDriver(unsigned driver)
{
    if (driver >= tmcDriverCount)
        return 0;
    return tmcDrivers[driver];
}

int tmcDriverServices(unsigned driver)
{
    if (driver >= tmcDriverCount)
        return 0;
    if (!tmcDriverActive[driver])
        return 0;
    if (!tmcDrivers[driver])
        return 0;
    return tmcDrivers[driver]->capabilities();
}

int tmcSelectDriver(unsigned driver, int command, void *parameter)
{
    if (driver >= tmcDriverCount)
        return -1;
    if (!tmcDriverActive[driver])
        return -1;
    if (!tmcDrivers[driver])
        return -1;
    return tmcDrivers[driver]->select(command, parameter);
}
