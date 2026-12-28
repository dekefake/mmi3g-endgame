/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhonePrivacyMode {
    char pad00[0x14];
    int on;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendPrivacyMode(void *gcf, struct sPhonePrivacyMode *pm) __asm__("FUN_0813c7a8");

int sPhone_AppendPrivacyMode(void *gcf, struct sPhonePrivacyMode *pm)
{
    int err = 0;

    if (gcf == 0)
        err = 2;
    else if (pm == 0)
        err = 2;
    else if (pm->on == 0) {
        if (GCFStruct_AppendIdentFV(gcf, "state", "PHONE_PRIVACYMODE_OFF") != 0)
            err = 1;
    } else if (GCFStruct_AppendIdentFV(gcf, "state", "PHONE_PRIVACYMODE_ON") != 0)
        err = 1;
    return err;
}
