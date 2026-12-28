/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int TTYdev_ReadErrorToValue(const char *s) __asm__("FUN_0815fe7c");

int TTYdev_ReadErrorToValue(const char *s)
{
    if (StarRec_PAL_strcmp(s, "READ_ERROR_NONE") == 0)
        return 0;
    if (StarRec_PAL_strcmp(s, "READ_ERROR_TIMEOUT") == 0)
        return 1;
    if (StarRec_PAL_strcmp(s, "READ_ERROR_DEFAULT") == 0)
        return 2;
    return 3;
}
