/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int Psc_SmsStorageFromName(const char *name, unsigned int *storage) __asm__("FUN_08180894");

int Psc_SmsStorageFromName(const char *name, unsigned int *storage)
{
    int ret = 0;

    if (name == 0 || storage == 0)
        ret = -1;
    else if (StarRec_PAL_strcmp("SM", name) == 0)
        *storage = 0;
    else if (StarRec_PAL_strcmp("ME", name) == 0)
        *storage = 1;
    else if (StarRec_PAL_strcmp("MT", name) == 0)
        *storage = 2;
    else if (StarRec_PAL_strcmp("BM", name) == 0)
        *storage = 3;
    else if (StarRec_PAL_strcmp("TA", name) == 0)
        *storage = 4;
    else if (StarRec_PAL_strcmp("SR", name) == 0)
        *storage = 5;
    else {
        *storage = 12;
        ret = -1;
    }
    return ret;
}
