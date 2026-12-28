/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int TTYdev_PhoneCtrlResultToValue(const char *s) __asm__("FUN_0815fcfc");

int TTYdev_PhoneCtrlResultToValue(const char *s)
{
    if (StarRec_PAL_strcmp(s, "PHONE_CTRL_TIMEOUT") == 0)
        return 0;
    if (StarRec_PAL_strcmp(s, "PHONE_CTRL_OK") == 0)
        return 1;
    if (StarRec_PAL_strcmp(s, "PHONE_CTRL_ERROR") == 0)
        return 2;
    if (StarRec_PAL_strcmp(s, "PHONE_CTRL_PARAMETER_ERROR") == 0)
        return 3;
    if (StarRec_PAL_strcmp(s, "PHONE_CTRL_ABORTED") == 0)
        return 4;
    return 5;
}
