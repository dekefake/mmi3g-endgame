/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneDebugEER {
    char pad00[0x14];
    int locationId;
    int reason;
    int ssRelease;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sPhone_AppendDebugEER(void *gcf, struct sPhoneDebugEER *eer) __asm__("FUN_0813c0a8");

int sPhone_AppendDebugEER(void *gcf, struct sPhoneDebugEER *eer)
{
    int err = 0;

    if (gcf == 0)
        err = 2;
    else if (eer == 0)
        err = 2;
    else if (GCFStruct_AppendIntFV(gcf, "location_id", eer->locationId) != 0
             || GCFStruct_AppendIntFV(gcf, "reason", eer->reason) != 0
             || GCFStruct_AppendIntFV(gcf, "ss_release", eer->ssRelease) != 0)
        err = 1;
    return err;
}
