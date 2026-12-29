/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SData;

extern signed char g_value __asm__("d_09a32bbd");
extern SData g_data __asm__("d_09c8c180");

int update(int, int) __asm__("FUN_0824ad1c");
int query(int value3, int value, int value2) __asm__("FUN_0824adcc");
int tmcUnlockDelays(int) __asm__("FUN_0824aff4");
int tmcScoutPowerDown() __asm__("FUN_0824b0a0");
int tmcRouteDelay(int, SData *, int) __asm__("FUN_0824d30c");
int tmcRouteReport(int position, int isNew) __asm__("FUN_0824d4ac");

int query(int value3, int value, int value2)
{
    return update(value, value2);
}

int tmcScoutPowerDown()
{
    int result = tmcUnlockDelays(100);
    g_value = 0;
    return result;
}

int tmcRouteReport(int position, int isNew)
{
    return tmcRouteDelay(position, &g_data, isNew);
}
