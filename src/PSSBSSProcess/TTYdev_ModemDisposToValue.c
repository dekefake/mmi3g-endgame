/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int TTYdev_ModemDisposToValue(const char *s) __asm__("FUN_0815fdac");

int TTYdev_ModemDisposToValue(const char *s)
{
    if (StarRec_PAL_strcmp(s, "MODEM_DISPOS_STATIC") == 0)
        return 0;
    if (StarRec_PAL_strcmp(s, "MODEM_DISPOS_DYNAMIC") == 0)
        return 1;
    return 2;
}
