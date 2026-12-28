/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int Psc_StorageFromName(const char *name, unsigned int *storage) __asm__("FUN_081807f8");

int Psc_StorageFromName(const char *name, unsigned int *storage)
{
    int ret = 0;

    if (StarRec_PAL_strcmp("SM", name) == 0)
        *storage = 0;
    else if (StarRec_PAL_strcmp("ME", name) == 0)
        *storage = 1;
    else if (StarRec_PAL_strcmp("LD", name) == 0)
        *storage = 2;
    else if (StarRec_PAL_strcmp("DC", name) == 0)
        *storage = 3;
    else if (StarRec_PAL_strcmp("MC", name) == 0)
        *storage = 4;
    else if (StarRec_PAL_strcmp("RC", name) == 0)
        *storage = 5;
    else {
        *storage = 12;
        ret = -1;
    }
    return ret;
}
