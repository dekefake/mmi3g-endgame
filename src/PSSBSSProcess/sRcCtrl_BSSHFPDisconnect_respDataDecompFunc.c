/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GCFStruct {
    int type;
};

int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int HfpGwError_FromString(const char *s, int *value) __asm__("FUN_08102b5c");
int sRcCtrl_BSSHFPDisconnect_respDataDecompFunc(struct GCFStruct *gcf, int *resp) __asm__("FUN_0811e64c");

int sRcCtrl_BSSHFPDisconnect_respDataDecompFunc(struct GCFStruct *gcf, int *resp)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (gcf->type != 2 || GCFStruct_GetIdentifier(gcf, "error", &ident) != 0 || HfpGwError_FromString(ident,
        resp) != 0)
        ret = 1;
    return ret;
}
