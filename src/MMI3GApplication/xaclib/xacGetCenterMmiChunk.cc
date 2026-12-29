/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

char *NavSingletonFunc7(int) __asm__("FUN_08235b44");
char *xacGetCenterMmiChunk(int chunk) __asm__("FUN_08eb3c10");

char *xacGetCenterMmiChunk(int chunk)
{
    return NavSingletonFunc7(chunk);
}

char *NavSingletonFunc6(int) __asm__("FUN_08235afc");
char *xacGetNameChunk(int chunk) __asm__("FUN_08eb3c24");

char *xacGetNameChunk(int chunk)
{
    return NavSingletonFunc6(chunk);
}
