/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

const char *NavSingletonFunc9(int) __asm__("FUN_08235c74");
const char *xacGetPartHeader(int part) __asm__("FUN_08eb3bb0");

const char *xacGetPartHeader(int part)
{
    return NavSingletonFunc9(part);
}

const char *xacGetStreetBlock(int street, int part) __asm__("FUN_08eb3bc4");

const char *xacGetStreetBlock(int street, int part)
{
    return 0;
}

const void *loadSharedName(int, int) __asm__("FUN_08235bd4");
const void *xacTmcBlock(int place, int layer) __asm__("FUN_08eb3bd4");

const void *xacTmcBlock(int place, int layer)
{
    return loadSharedName(place, layer);
}

char *loadSharedPage(int, int) __asm__("FUN_08235c24");
char *xacGetPartChunk(int group, int part) __asm__("FUN_08eb3be8");

char *xacGetPartChunk(int group, int part)
{
    return loadSharedPage(group, part);
}
