/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
enum { TMC_LOCATION_TYPES = 109, TMC_CLASS_AREA = 2, TMC_CLASS_ROAD = 3 };

extern const unsigned short s_locationTypes[TMC_LOCATION_TYPES] __asm__("d_094333d8");

static __inline__ int classOf(const unsigned type)
{
    return type & 3;
}

int tmcIsRoad(unsigned type) __asm__("FUN_08275a24");
int tmcIsArea(unsigned type) __asm__("FUN_08275a50");
int tmcSplitType(unsigned type, unsigned short *locationClass, unsigned short *locationType, unsigned short *subtype)
    __asm__("FUN_08275a7c");

int tmcIsRoad(unsigned type)
{
    if (type >= TMC_LOCATION_TYPES)
        return 0;
    return classOf(s_locationTypes[type]) == TMC_CLASS_ROAD;
}

int tmcIsArea(unsigned type)
{
    if (type >= TMC_LOCATION_TYPES)
        return 0;
    return classOf(s_locationTypes[type]) == TMC_CLASS_AREA;
}

int tmcSplitType(unsigned type, unsigned short *locationClass, unsigned short *locationType, unsigned short *subtype)
{
    unsigned value;
    if (type >= TMC_LOCATION_TYPES)
        return -1;
    value = s_locationTypes[type];
    if (locationClass)
        *locationClass = classOf(value);
    if (locationType)
        *locationType = (value >> 2) & 15;
    if (subtype)
        *subtype = (value >> 6) & 63;
    return 0;
}
