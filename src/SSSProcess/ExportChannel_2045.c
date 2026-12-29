/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

char *stringpool_add_no_copy(void *strings, int len);
int StarRec_BStrStrLen(void *bs, int *len);
int StarRec_BStrReadString8(void *bs, char *str);

const char *GdmDb_ReadString(void *strings, void *bs) __asm__("FUN_080e4df8");

const char *GdmDb_ReadString(void *strings, void *bs)
{
    int len = -1;
    char *str;

    if (strings == 0 || bs == 0)
        return 0;
    if (StarRec_BStrStrLen(bs, &len) != 0 || len < 0)
        return 0;
    str = stringpool_add_no_copy(strings, len);
    if (str == 0)
        return 0;
    if (StarRec_BStrReadString8(bs, str) != 0)
        return 0;
    return str;
}
