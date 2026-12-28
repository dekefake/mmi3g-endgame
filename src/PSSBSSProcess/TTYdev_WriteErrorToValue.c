/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int TTYdev_WriteErrorToValue(const char *s) __asm__("FUN_0815fecc");

int TTYdev_WriteErrorToValue(const char *s)
{
    if (StarRec_PAL_strcmp(s, "WRITE_ERROR_NONE") == 0)
        return 0;
    if (StarRec_PAL_strcmp(s, "WRITE_ERROR_TIMEOUT") == 0)
        return 1;
    if (StarRec_PAL_strcmp(s, "WRITE_ERROR_DEFAULT") == 0)
        return 2;
    return 3;
}
