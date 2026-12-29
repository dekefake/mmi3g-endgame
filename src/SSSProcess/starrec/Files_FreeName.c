/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void internStarRec_PAL_free(void *p);

void Files_FreeName(char **name) __asm__("FUN_080aae2c");

void Files_FreeName(char **name)
{
    internStarRec_PAL_free(*name);
    *name = 0;
}
