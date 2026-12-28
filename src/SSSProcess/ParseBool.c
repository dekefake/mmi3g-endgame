/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
int StarRec_PAL_strcmp(const char *a, const char *b);

int ParseBool(const char *s) __asm__("FUN_0804f314");

int ParseBool(const char *s)
{
    int ret;

    if (StarRec_PAL_strcmp("true", s) == 0)
        ret = 1;
    else if (StarRec_PAL_strcmp("false", s) == 0)
        ret = 0;
    else
        ret = -1;
    return ret;
}
