/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int TTYdev_ModemResultToValue(const char *s) __asm__("FUN_0815fdec");

int TTYdev_ModemResultToValue(const char *s)
{
    if (StarRec_PAL_strcmp(s, "MODEM_RESULT_TIMEOUT") == 0)
        return 0;
    if (StarRec_PAL_strcmp(s, "MODEM_RESULT_OK") == 0)
        return 1;
    if (StarRec_PAL_strcmp(s, "MODEM_RESULT_NOT_SUPPORTED") == 0)
        return 2;
    if (StarRec_PAL_strcmp(s, "MODEM_RESULT_NOT_ALLOWED") == 0)
        return 3;
    if (StarRec_PAL_strcmp(s, "MODEM_RESULT_PARAMETER_ERROR") == 0)
        return 4;
    if (StarRec_PAL_strcmp(s, "MODEM_RESULT_SYSTEM_ERROR") == 0)
        return 5;
    if (StarRec_PAL_strcmp(s, "MODEM_RESULT_NOT_OPEN") == 0)
        return 6;
    return 7;
}
