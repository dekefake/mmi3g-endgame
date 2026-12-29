/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

enum { XAC_GROUP = 0xC0000000, XAC_EUROPE = 0x40000000, XAC_AMERICA = 0x80000000, XAC_WIDE_KIND = 0xE0000000, XAC_WIDE = 0xC0000000 };

int xacNameIndex(unsigned name) __asm__("FUN_08282844");
int xacNamePlace(unsigned name) __asm__("FUN_0828288c");

int xacNameIndex(unsigned name)
{
    if ((name & XAC_GROUP) == XAC_EUROPE || (name & XAC_GROUP) == XAC_AMERICA || (name & XAC_WIDE_KIND) == XAC_WIDE)
        return name & 0xFFFF;
    return name & 0x3FFFF;
}

int xacNamePlace(unsigned name)
{
    if ((name & XAC_GROUP) == XAC_EUROPE || (name & XAC_GROUP) == XAC_AMERICA || (name & XAC_WIDE_KIND) == XAC_WIDE)
        return name & 0xFFFF0000;
    return name & 0xFFFC0000;
}
