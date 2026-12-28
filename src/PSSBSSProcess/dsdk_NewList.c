/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
int StarRec_LL_init(void *list) __asm__("StarRec_LL_init");
int dsdk_FreeList(void ***pp) __asm__("FUN_08090444");

int dsdk_NewList(void ***pp) __asm__("FUN_080904a0");

int dsdk_NewList(void ***pp)
{
    int ret = 0;
    void **p;

    if (pp == 0 || *pp != 0)
        ret = 3;
    else {
        p = internStarRec_PAL_malloc(4);
        *pp = p;
        if (p == 0)
            ret = 2;
        else {
            StarRec_PAL_memset(p, 0, 4);
            if (StarRec_LL_init(*pp) != 0)
                ret = 1;
            if (ret != 0)
                dsdk_FreeList(pp);
        }
    }
    return ret;
}
