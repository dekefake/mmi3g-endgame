/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct TTYdev_ReadCtx {
    void *codecMgr;
    void (*cb)(int ok, void *arg, void *data, int len);
    void *arg;
};

int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
int StarRec_StrCodecMgrDecode(void *mgr, const char *codec, const char *str, unsigned int len, void *out,
                              int *outLen) __asm__("StarRec_StrCodecMgrDecode");
void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int TTYdev_ReadErrorToValue(const char *s) __asm__("FUN_0815fe7c");
void sTTYdev_Read_respCallback(void *gcf, struct TTYdev_ReadCtx *ctx) __asm__("FUN_0815f99c");

void sTTYdev_Read_respCallback(void *gcf, struct TTYdev_ReadCtx *ctx)
{
    const char *error = 0;
    const char *data = 0;
    int len;
    void *buf = 0;
    int err = 3;

    if (GCFStruct_GetIdentifier(gcf, "error", &error) == 0) {
        err = TTYdev_ReadErrorToValue(error);
        if (GCFStruct_GetString(gcf, "data", &data) != 0)
            err = 3;
    }
    if (err == 0) {
        err = 3;
        if (StarRec_StrCodecMgrDecode(ctx->codecMgr, "CODEC_HEX", data, StarRec_PAL_strlen(data), 0, &len) == 0
            && (buf = internStarRec_PAL_malloc(len)) != 0)
            err = StarRec_StrCodecMgrDecode(ctx->codecMgr, "CODEC_HEX", data, StarRec_PAL_strlen(data), buf,
                                            &len) != 0 ? 3 : 0;
    }
    ctx->cb(err == 0, ctx->arg, buf, len);
    if (buf != 0)
        internStarRec_PAL_free(buf);
    internStarRec_PAL_free(ctx);
}
