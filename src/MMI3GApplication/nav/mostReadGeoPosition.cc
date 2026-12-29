/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct STmcPosition;
struct SMostLocation;

int mostReadPosition(STmcPosition *, const SMostLocation *, int) __asm__("FUN_08ef1828");
int mostReadGeoPosition(STmcPosition *position, const SMostLocation *location) __asm__("FUN_08ef191c");

int mostReadGeoPosition(STmcPosition *position, const SMostLocation *location)
{
    return mostReadPosition(position, location, 124);
}

int mostReadCountryPosition(STmcPosition *position, const SMostLocation *location) __asm__("FUN_08ef1934");

int mostReadCountryPosition(STmcPosition *position, const SMostLocation *location)
{
    return mostReadPosition(position, location, 383);
}
