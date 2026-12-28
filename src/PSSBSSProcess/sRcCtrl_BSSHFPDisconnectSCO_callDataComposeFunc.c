/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sRcCtrl_BSSHFPDisconnectSCO_callDataComposeFunc(void *gcf, int *req) __asm__("FUN_0811e960");

int sRcCtrl_BSSHFPDisconnectSCO_callDataComposeFunc(void *gcf, int *req)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "handle", *req) != 0)
        ret = 1;
    return ret;
}
