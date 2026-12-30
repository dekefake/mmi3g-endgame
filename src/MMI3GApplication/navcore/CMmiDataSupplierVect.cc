/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class SKdvPoint {
public:
};

class SSearchPoint : public SKdvPoint {
public:
};

class SNavPoint : public SKdvPoint {
public:
};

class STmcPosition : public SKdvPoint {
public:
};

extern const char sSs[] __asm__("d_098a1da0");
extern const char sCc[] __asm__("d_098a1da4");

unsigned nearestWayName(SKdvPoint *, int, const char *, const char *, unsigned &) __asm__("FUN_08ed96dc");
int nearestWayNames(SKdvPoint *, int, const char *, const char *, unsigned &, unsigned &, int) __asm__("FUN_08ed9894");
unsigned nodeAt(SSearchPoint *searchPoint, int value, const char *text, unsigned &value2) __asm__("FUN_08ed9a70");
int findStreets(SNavPoint *navPoint, int value, const char *text, unsigned &value2, unsigned &value3, int value4) __asm__("FUN_08ed9a94");
unsigned findNearestPlace(STmcPosition *tmcPosition, int value, const char *text, unsigned &value2) __asm__("FUN_08ed9bd0");

unsigned nodeAt(SSearchPoint *searchPoint, int value, const char *text, unsigned &value2)
{
    return nearestWayName(searchPoint, value, text, sSs, value2);
}

int findStreets(SNavPoint *navPoint, int value, const char *text, unsigned &value2, unsigned &value3, int value4)
{
    return nearestWayNames(navPoint, value, text, sSs, value2, value3, value4);
}

unsigned findNearestPlace(STmcPosition *tmcPosition, int value, const char *text, unsigned &value2)
{
    return nearestWayName(tmcPosition, value, text, sCc, value2);
}
