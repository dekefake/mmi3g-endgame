/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

class CRGIPD {
public:
    int setCorridorWait(int, int) __asm__("FUN_082992a8");
    int setDemo(int, int) __asm__("FUN_08299320");
};

extern SData g_data __asm__("d_09cd1608");

CRGIPD *routeOptions() __asm__("FUN_0829a3ec");
int setMaximumSpeed(CRGIPD *, int, int, SData *) __asm__("FUN_082995d0");
int routeOptions2(int value, int value2) __asm__("FUN_082e6848");
int setRelativeSpeed(CRGIPD *, int, int, SData *) __asm__("FUN_08299580");
int routeOptions3(int value, int value2) __asm__("FUN_082e687c");
int setMinimumSpeed(CRGIPD *, int, int, SData *) __asm__("FUN_08299530");
int routeOptions4(int value, int value2) __asm__("FUN_082e68b0");
int routeOptions5(int value, int value2) __asm__("FUN_082e68e4");
int routeOptions6(int value, int value2) __asm__("FUN_082e6914");

int routeOptions2(int value, int value2)
{
    return setMaximumSpeed(routeOptions(), value, value2, &g_data);
}

int routeOptions3(int value, int value2)
{
    return setRelativeSpeed(routeOptions(), value, value2, &g_data);
}

int routeOptions4(int value, int value2)
{
    return setMinimumSpeed(routeOptions(), value, value2, &g_data);
}

int routeOptions5(int value, int value2)
{
    return routeOptions()->setCorridorWait(value, value2);
}

int routeOptions6(int value, int value2)
{
    return routeOptions()->setDemo(value, value2);
}
