/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcBase_7 {
public:
    int call(int value, int value2, int value3) __asm__("FUN_08258ea0");
};

int tmcMessageStorage(CTmcBase_7 *) __asm__("FUN_08258c3c");
int tmcChangeOnRoute(int, CTmcBase_7 *, int) __asm__("FUN_0825a354");

int CTmcBase_7::call(int value, int value2, int value3)
{
    return tmcChangeOnRoute(tmcMessageStorage(this), this, value);
}
