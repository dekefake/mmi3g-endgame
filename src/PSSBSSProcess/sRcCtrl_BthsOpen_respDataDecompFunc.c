/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BthsOpen_resp {
    int handle;
    int error;
};

int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetInteger(void *gcf, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int BthsError_FromString(const char *s, int *value) __asm__("FUN_08102b94");
int sRcCtrl_BthsOpen_respDataDecompFunc(void *gcf, void *arg) __asm__("FUN_0811f41c");

int sRcCtrl_BthsOpen_respDataDecompFunc(void *gcf, void *arg)
{
    struct BthsOpen_resp *resp = arg;
    int *handle = 0;
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (resp == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "error", &ident) != 0
             || BthsError_FromString(ident, &resp->error) != 0
             || GCFStruct_GetInteger(gcf, "handle", &handle) != 0)
        ret = 1;
    else
        resp->handle = *handle;
    return ret;
}
