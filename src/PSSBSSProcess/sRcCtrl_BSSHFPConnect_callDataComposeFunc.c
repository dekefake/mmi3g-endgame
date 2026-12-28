/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct BSSHFPConnect_req {
    char *address;
    int handle;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sRcCtrl_BSSHFPConnect_callDataComposeFunc(void *gcf, struct BSSHFPConnect_req *req) __asm__("FUN_0811e458");

int sRcCtrl_BSSHFPConnect_callDataComposeFunc(void *gcf, struct BSSHFPConnect_req *arg)
{
    register struct BSSHFPConnect_req *req asm ("r10") = arg;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "address", arg->address) != 0
             || GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    return ret;
}
