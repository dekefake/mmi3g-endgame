/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

const char *NavSingletonFunc8(int) __asm__("FUN_08235b8c");
const char *getChunkCenter(int chunk) __asm__("FUN_08eb3bfc");

const char *getChunkCenter(int chunk)
{
    return NavSingletonFunc8(chunk);
}
