/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -fomit-frame-pointer */

struct GeoCoord {
    int lon;
    char pad[6];
    unsigned short scale;
};

extern "C" int scaledDifference(int a, unsigned short sa, int b, unsigned short sb) __asm__("FUN_08ca8004");

int distanceX(const GeoCoord *from, const GeoCoord *to) __asm__("FUN_08ca8118");
int distanceX(const GeoCoord *from, const GeoCoord *to)
{
    if (!from)
        return 0;
    if (!to)
        return 0;
    return scaledDifference(from->lon, from->scale, to->lon, to->scale);
}
