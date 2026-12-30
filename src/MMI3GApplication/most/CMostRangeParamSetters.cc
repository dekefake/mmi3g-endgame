/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

char *setMostByteValue(char *field, unsigned char value) __asm__("FUN_0809d088");
int updateMostByteFlag(char *field) __asm__("FUN_0809d088");
void markMostPropertyDirty(char *flags, int bit) __asm__("FUN_0809b566");

class CMostRangePropertyBlock {
public:
    char *setField1(int value) __asm__("FUN_08841dcc");
    char *setField2(int value) __asm__("FUN_08841e10");
    char *setField3(int value) __asm__("FUN_08841e54");
    char *setField4(int value) __asm__("FUN_08841e98");
    char *setField5(int value) __asm__("FUN_088420dc");
    char *setField6(int value) __asm__("FUN_08842160");
    char *setField7(int value) __asm__("FUN_088421e4");
    char *setField8(int value) __asm__("FUN_08842268");
    char *setField9(int value) __asm__("FUN_088423ec");
    char *setField10(int value) __asm__("FUN_088425f0");
    char *setField11(int value) __asm__("FUN_08842634");
    char *setField12(int value) __asm__("FUN_088426f8");
    char *setField13(int value) __asm__("FUN_0884283c");
    char *setField14(int value) __asm__("FUN_08842900");
    char *setField15(int value) __asm__("FUN_08842a44");
    char *setField16(int value) __asm__("FUN_08842b08");
    char *setField17(int value) __asm__("FUN_0884f84c");
    char *setField18(int value) __asm__("FUN_0884f890");
    char *setField19(int value) __asm__("FUN_0885b390");
    char *setField20(int value) __asm__("FUN_0885da7c");
    char *setField21(int value) __asm__("FUN_0885df60");
    char *setField22(int value) __asm__("FUN_0885dfa4");
    char *setField23(int value) __asm__("FUN_0885dfe8");
    char *setField24(int value) __asm__("FUN_0885e02c");
    char *setField25(int value) __asm__("FUN_0885e070");
    char *setField26(int value) __asm__("FUN_0885e0b4");
    char *setField27(int value) __asm__("FUN_0885e0f8");
    char *setField28(int value) __asm__("FUN_0885e33c");
    char *setField29(int value) __asm__("FUN_0886cac8");
    char *setField30(int value) __asm__("FUN_0886cb0c");
    char *setField31(int value) __asm__("FUN_088bc1f4");
    char *setField32(int value) __asm__("FUN_088bc238");
    char *setField33(int value) __asm__("FUN_088bc27c");
    char *setField34(int value) __asm__("FUN_088bc2c0");
    char *setField35(int value) __asm__("FUN_088bc304");
    char *setField36(int value) __asm__("FUN_088bc348");
    char *setField37(int value) __asm__("FUN_088bc54c");
    char *setField38(int value) __asm__("FUN_088bc590");
    int touchField39() __asm__("FUN_08872674");
};

char *CMostRangePropertyBlock::setField1(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField2(int value)
{
    char *r = setMostByteValue((char *)this + 448, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 1);
    return r;
}

char *CMostRangePropertyBlock::setField3(int value)
{
    char *r = setMostByteValue((char *)this + 472, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 2);
    return r;
}

char *CMostRangePropertyBlock::setField4(int value)
{
    char *r = setMostByteValue((char *)this + 496, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 3);
    return r;
}

char *CMostRangePropertyBlock::setField5(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField6(int value)
{
    char *r = setMostByteValue((char *)this + 448, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 2);
    return r;
}

char *CMostRangePropertyBlock::setField7(int value)
{
    char *r = setMostByteValue((char *)this + 472, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 4);
    return r;
}

char *CMostRangePropertyBlock::setField8(int value)
{
    char *r = setMostByteValue((char *)this + 496, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 6);
    return r;
}

char *CMostRangePropertyBlock::setField9(int value)
{
    char *r = setMostByteValue((char *)this + 468, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 2);
    return r;
}

char *CMostRangePropertyBlock::setField10(int value)
{
    char *r = setMostByteValue((char *)this + 484, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 3);
    return r;
}

char *CMostRangePropertyBlock::setField11(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField12(int value)
{
    char *r = setMostByteValue((char *)this + 496, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 3);
    return r;
}

char *CMostRangePropertyBlock::setField13(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField14(int value)
{
    char *r = setMostByteValue((char *)this + 496, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 3);
    return r;
}

char *CMostRangePropertyBlock::setField15(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField16(int value)
{
    char *r = setMostByteValue((char *)this + 496, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 3);
    return r;
}

char *CMostRangePropertyBlock::setField17(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField18(int value)
{
    char *r = setMostByteValue((char *)this + 448, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 1);
    return r;
}

char *CMostRangePropertyBlock::setField19(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField20(int value)
{
    char *r = setMostByteValue((char *)this + 624, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 10);
    return r;
}

char *CMostRangePropertyBlock::setField21(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField22(int value)
{
    char *r = setMostByteValue((char *)this + 448, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 1);
    return r;
}

char *CMostRangePropertyBlock::setField23(int value)
{
    char *r = setMostByteValue((char *)this + 472, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 2);
    return r;
}

char *CMostRangePropertyBlock::setField24(int value)
{
    char *r = setMostByteValue((char *)this + 496, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 3);
    return r;
}

char *CMostRangePropertyBlock::setField25(int value)
{
    char *r = setMostByteValue((char *)this + 520, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 4);
    return r;
}

char *CMostRangePropertyBlock::setField26(int value)
{
    char *r = setMostByteValue((char *)this + 544, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 5);
    return r;
}

char *CMostRangePropertyBlock::setField27(int value)
{
    char *r = setMostByteValue((char *)this + 568, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 6);
    return r;
}

char *CMostRangePropertyBlock::setField28(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField29(int value)
{
    char *r = setMostByteValue((char *)this + 520, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 4);
    return r;
}

char *CMostRangePropertyBlock::setField30(int value)
{
    char *r = setMostByteValue((char *)this + 448, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField31(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField32(int value)
{
    char *r = setMostByteValue((char *)this + 448, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 1);
    return r;
}

char *CMostRangePropertyBlock::setField33(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField34(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField35(int value)
{
    char *r = setMostByteValue((char *)this + 448, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 1);
    return r;
}

char *CMostRangePropertyBlock::setField36(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField37(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

char *CMostRangePropertyBlock::setField38(int value)
{
    char *r = setMostByteValue((char *)this + 424, value);
    if (r)
        markMostPropertyDirty((char *)this + 376, 0);
    return r;
}

int CMostRangePropertyBlock::touchField39()
{
    int r = updateMostByteFlag((char *)this + 448);
    if (r)
        markMostPropertyDirty((char *)this + 376, 1);
    return r;
}
