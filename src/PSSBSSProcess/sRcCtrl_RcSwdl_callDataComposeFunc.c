/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int RemoteCtrlResult_FromString(const char *s, int *value) __asm__("FUN_08102b24");
int sRcCtrl_RcSwdl_callDataComposeFunc(void *gcf, int *mode) __asm__("FUN_0811d1dc");
int sRcCtrl_RcSwdl_respDataDecompFunc(void *gcf, int *result) __asm__("FUN_0811d218");

int sRcCtrl_RcSwdl_callDataComposeFunc(void *gcf, int *mode)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (mode == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "mode", *mode) != 0)
        ret = 1;
    return ret;
}

int sRcCtrl_RcSwdl_respDataDecompFunc(void *gcf, int *result)
{
    int ret = 0;
    const char *ident = 0;

    if (gcf == 0)
        ret = 2;
    else if (result == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0
             || RemoteCtrlResult_FromString(ident, result) != 0)
        ret = 1;
    return ret;
}
