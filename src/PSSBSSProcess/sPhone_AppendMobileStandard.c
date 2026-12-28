/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneMobileStandard {
    char pad00[0x14];
    unsigned int standard;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendMobileStandard(void *gcf, struct sPhoneMobileStandard *ms) __asm__("FUN_0813c4d0");

int sPhone_AppendMobileStandard(void *gcf, struct sPhoneMobileStandard *ms)
{
    int err = 0;
    const char *s = 0;

    if (gcf == 0)
        err = 2;
    else if (ms == 0)
        err = 2;
    else {
        switch (ms->standard) {
        case 0: s = "PHONE_MOBILESTANDARD_UNDEFINED"; break;
        case 1: s = "PHONE_MOBILESTANDARD_GSM"; break;
        case 2: s = "PHONE_MOBILESTANDARD_CDMA"; break;
        }
        if (GCFStruct_AppendIdentFV(gcf, "mobile_standard", s) != 0)
            err = 1;
    }
    return err;
}
