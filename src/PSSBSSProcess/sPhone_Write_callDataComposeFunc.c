/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhoneWriteReq {
    int handle;
    const char *codec;
    const char *data;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sPhone_Write_callDataComposeFunc(void *gcf, void *data) __asm__("FUN_08131504");

int sPhone_Write_callDataComposeFunc(void *gcf, void *data)
{
    struct sPhoneWriteReq *req = data;
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (req == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "handle", req->handle) != 0)
        ret = 1;
    else if (GCFStruct_AppendIdentFV(gcf, "codec", req->codec) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "data", req->data) != 0)
        ret = 1;
    return ret;
}
