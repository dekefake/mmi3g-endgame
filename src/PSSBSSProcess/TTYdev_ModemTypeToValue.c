/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int TTYdev_ModemTypeToValue(const char *s) __asm__("FUN_0815fd6c");

int TTYdev_ModemTypeToValue(const char *s)
{
    if (StarRec_PAL_strcmp(s, "MODEM_TYPE_BT") == 0)
        return 0;
    if (StarRec_PAL_strcmp(s, "MODEM_TYPE_NAD") == 0)
        return 1;
    return 2;
}
