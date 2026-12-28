/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneFeatures {
    char pad00[0x14];
    unsigned int mask;
};

int GCFStruct_InitListFV(void **list, const char *name) __asm__("GCFStruct_InitListFV");
int GCFStruct_AppendFV(void *gcf, void *list) __asm__("GCFStruct_AppendFV");
int GCFStruct_AppendIdentListFV(void *list, const char *ident) __asm__("GCFStruct_AppendIdentListFV");
int sPhone_AppendFeatureList(void *gcf, struct sPhoneFeatures *f) __asm__("FUN_0813be1c");

int sPhone_AppendFeatureList(void *gcf, struct sPhoneFeatures *f)
{
    int err = 0;
    void *list = 0;
    unsigned int mask;
    unsigned int i;
    const char *s;

    if (gcf == 0)
        err = 2;
    else if (f == 0)
        err = 2;
    else {
        mask = f->mask;
        if (GCFStruct_InitListFV(&list, "feature_list") != 0 || GCFStruct_AppendFV(gcf, list) != 0)
            err = 1;
        else
            for (i = 0; i <= 8; i++) {
                s = 0;
                if (mask & (1 << i)) {
                    switch (i) {
                    case 0: s = "PHONE_FEATURE_REJECT"; break;
                    case 1: s = "PHONE_FEATURE_REPLACE"; break;
                    case 2: s = "PHONE_FEATURE_SWAP"; break;
                    case 3: s = "PHONE_FEATURE_HANGUP_ENH"; break;
                    case 4: s = "PHONE_FEATURE_SELECT"; break;
                    case 5: s = "PHONE_FEATURE_CONFERENCE"; break;
                    case 6: s = "PHONE_FEATURE_CALLTRANSFER"; break;
                    case 7: s = "PHONE_FEATURE_CALLSTATUS_ENH"; break;
                    case 8: s = "PHONE_FEATURE_RESP_AND_HOLD"; break;
                    }
                }
                if (s != 0 && GCFStruct_AppendIdentListFV(list, s) != 0)
                    err = 1;
            }
    }
    return err;
}
