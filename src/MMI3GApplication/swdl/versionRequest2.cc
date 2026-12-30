/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

int versionRequest2(int *self, void *request, void *answer) __asm__("FUN_086f91e4");

int versionRequest2(int *self, void *request, void *answer)
{
    self[2] = 1;
    return 1;
}
