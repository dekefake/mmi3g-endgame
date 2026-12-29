/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int swdlListSize(char *list) __asm__("FUN_0860cfc8");
char *swdlListAtA(char *list, int idx) __asm__("FUN_0860fb94");
char *swdlListAtB(char *list, int idx) __asm__("FUN_08652434");
int swdlCompareStr(char *a, char *b, int ci) __asm__("FUN_086e36d8");

class CSwdlNameFilter {
public:
    int containsAt104(char *target) __asm__("FUN_08651dd4");
    int containsAt76(char *target) __asm__("FUN_0865244c");
    int containsAt32(char *target) __asm__("FUN_08691568");
    int containsAt4(char *target) __asm__("FUN_086915cc");
    int containsAt8(char *target) __asm__("FUN_086524b0");
};

int CSwdlNameFilter::containsAt104(char *target)
{
    char *l = (char *)this + 104;
    int n = swdlListSize(l);
    for (int i = 0; i < n; i++)
        if (!swdlCompareStr(swdlListAtA(l, i), target, 1))
            return 1;
    return 0;
}

int CSwdlNameFilter::containsAt76(char *target)
{
    char *l = (char *)this + 76;
    int n = swdlListSize(l);
    for (int i = 0; i < n; i++)
        if (!swdlCompareStr(swdlListAtB(l, i), target, 1))
            return 1;
    return 0;
}

int CSwdlNameFilter::containsAt32(char *target)
{
    char *l = (char *)this + 32;
    int n = swdlListSize(l);
    for (int i = 0; i < n; i++)
        if (!swdlCompareStr(swdlListAtA(l, i), target, 1))
            return 1;
    return 0;
}

int CSwdlNameFilter::containsAt4(char *target)
{
    char *l = (char *)this + 4;
    int n = swdlListSize(l);
    for (int i = 0; i < n; i++)
        if (!swdlCompareStr(swdlListAtA(l, i), target, 1))
            return 1;
    return 0;
}

int CSwdlNameFilter::containsAt8(char *target)
{
    char *l = (char *)this + 8;
    int n = swdlListSize(l);
    for (int i = 0; i < n; i++)
        if (!swdlCompareStr(swdlListAtB(l, i), target, 1))
            return 1;
    return 0;
}
