/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev_ConnectServiceReq {
    const char *instance;
    const char *service;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sTTYdev_ConnectService_callDataComposeFunc(void *gcf, struct TTYdev_ConnectServiceReq *req) __asm__("FUN_0815f57c");

int sTTYdev_ConnectService_callDataComposeFunc(void *gcf, struct TTYdev_ConnectServiceReq *req)
{
    if (GCFStruct_AppendStringFV(gcf, "instance", req->instance) != 0)
        return 1;
    if (GCFStruct_AppendStringFV(gcf, "service", req->service) != 0)
        return 1;
    return 0;
}
