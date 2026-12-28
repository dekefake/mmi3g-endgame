/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BSSSPPDisconnect_req {
    char *address;
    int handle;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sRcCtrl_BSSSPPDisconnect_callDataComposeFunc(void *gcf, struct BSSSPPDisconnect_req *req) __asm__("FUN_0811ef38");

int sRcCtrl_BSSSPPDisconnect_callDataComposeFunc(void *gcf, struct BSSSPPDisconnect_req *arg)
{
    register struct BSSSPPDisconnect_req *req asm ("r10") = arg;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "handle", arg->handle) != 0
             || GCFStruct_AppendStringFV(gcf, "address", req->address) != 0)
        ret = 1;
    return ret;
}
