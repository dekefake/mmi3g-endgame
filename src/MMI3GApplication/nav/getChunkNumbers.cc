/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

const char *getChunkNumbers(int chunk) __asm__("FUN_08eb3c38");

const char *getChunkNumbers(int chunk)
{
    return 0;
}

const char *NavSingletonFunc4(int) __asm__("FUN_08235a6c");
const char *getChunkCategories(int chunk) __asm__("FUN_08eb3c48");

const char *getChunkCategories(int chunk)
{
    return NavSingletonFunc4(chunk);
}

const char *NavSingletonFunc5(int) __asm__("FUN_08235ab4");
const char *getChunkCityPoi(int chunk) __asm__("FUN_08eb3c5c");

const char *getChunkCityPoi(int chunk)
{
    return NavSingletonFunc5(chunk);
}

const char *getChunkRoadPoi(int chunk) __asm__("FUN_08eb3c70");

const char *getChunkRoadPoi(int chunk)
{
    return 0;
}
