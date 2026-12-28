/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");

int Psc_SmsStatusFromName(const char *name, unsigned int *status) __asm__("FUN_0818093c");

int Psc_SmsStatusFromName(const char *name, unsigned int *status)
{
    int ret = 0;

    if (StarRec_PAL_strcmp("REC READ", name) == 0)
        *status = 1;
    else if (StarRec_PAL_strcmp("REC UNREAD", name) == 0)
        *status = 0;
    else if (StarRec_PAL_strcmp("STO SENT", name) == 0)
        *status = 3;
    else if (StarRec_PAL_strcmp("STO UNSENT", name) == 0)
        *status = 2;
    else {
        *status = 5;
        ret = -1;
    }
    return ret;
}
