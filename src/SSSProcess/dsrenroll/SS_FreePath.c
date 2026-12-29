/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void internStarRec_PAL_free(void *p);

void SS_FreePath(char *path) __asm__("FUN_0806d7a0");

void SS_FreePath(char *path)
{
    if (path == 0)
        return;
    internStarRec_PAL_free(path);
}
