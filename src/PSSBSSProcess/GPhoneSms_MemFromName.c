/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int GPhoneSms_MemFromName(const char *name, unsigned int *mem) __asm__("FUN_081a87b4");

int GPhoneSms_MemFromName(const char *name, unsigned int *mem)
{
    int ret = 0;

    if (name == 0 || mem == 0)
        ret = -1;
    else if (StarRec_PAL_strcmp("SM", name) == 0)
        *mem = 0;
    else if (StarRec_PAL_strcmp("ME", name) == 0)
        *mem = 1;
    else if (StarRec_PAL_strcmp("MT", name) == 0)
        *mem = 2;
    else if (StarRec_PAL_strcmp("BM", name) == 0)
        *mem = 3;
    else if (StarRec_PAL_strcmp("TA", name) == 0)
        *mem = 4;
    else if (StarRec_PAL_strcmp("SR", name) == 0)
        *mem = 5;
    else {
        *mem = 12;
        ret = -1;
    }
    return ret;
}
