/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

char *NavSingletonFunc3(int) __asm__("FUN_08235a24");
char *xacGetAreaChunk(int chunk) __asm__("FUN_08eb3c80");

char *xacGetAreaChunk(int chunk)
{
    return NavSingletonFunc3(chunk);
}

char *NavSingletonFunc1(int) __asm__("FUN_08235994");
char *xacGetZipChunk(int chunk) __asm__("FUN_08eb3c94");

char *xacGetZipChunk(int chunk)
{
    return NavSingletonFunc1(chunk);
}

char *NavSingletonFunc2(int) __asm__("FUN_082359dc");
char *xacGetAreaPoiChunk(int chunk) __asm__("FUN_08eb3ca8");

char *xacGetAreaPoiChunk(int chunk)
{
    return NavSingletonFunc2(chunk);
}

const char *getLoadedTable(unsigned char, unsigned char) __asm__("FUN_08ea4518");
const char *xacFindTmcTable(unsigned char country, unsigned char table) __asm__("FUN_08eb3cbc");

const char *xacFindTmcTable(unsigned char country, unsigned char table)
{
    return getLoadedTable(country, table);
}

const char *isPositionTableLoaded(unsigned char, unsigned char) __asm__("FUN_08ea4548");
const char *xacFindTmcPoints(unsigned char country, unsigned char table) __asm__("FUN_08eb3cd0");

const char *xacFindTmcPoints(unsigned char country, unsigned char table)
{
    return isPositionTableLoaded(country, table);
}
