/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BSSSPPDisconnect_req {
    char *address;
    int handle;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sRcCtrl_BSSSPPDisconnect_callDataComposeFunc(void *gcf, void *pData) __asm__("FUN_0811ef38");

int sRcCtrl_BSSSPPDisconnect_callDataComposeFunc(void *gcf, void *pData)
{
    struct BSSSPPDisconnect_req *req = pData;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "address", req->address) != 0)
        ret = 1;
    return ret;
}
