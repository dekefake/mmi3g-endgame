/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Sms {
    char pad00[0x04];
    int status;
    char name[0x34 - 0x08];
    int pduLen;
    char pdu[1];
};

struct PhoneEvent {
    char pad00[0x14];
    struct Sms *sms;
};

struct sPhone {
    char pad00[0xc64];
    void *codecMgr;
};

struct PhoneEventCtx {
    struct sPhone *p;
    struct PhoneEvent *ev;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int StarRec_StrCodecMgrEncode(void *mgr, const char *codec, const void *data, int len, char *out, int *outLen) __asm__("StarRec_StrCodecMgrEncode");
int sPhone_AppendEvSmsDeliver(void *gcf, struct PhoneEventCtx *ctx) __asm__("FUN_08137568");

void *memset(void *d, int c, unsigned int n);

int sPhone_AppendEvSmsDeliver(void *gcf, struct PhoneEventCtx *ctx)
{
    int ret = 0;
    int len = 0;
    struct Sms *sms;
    struct sPhone *p;
    const char *v;

    char pdu[0x2c1] = "";
    if (gcf == 0)
        ret = 2;
    else if (ctx == 0)
        ret = 2;
    else if (ctx->ev == 0)
        ret = 2;
    else if (ctx->p == 0)
        ret = 2;
    else {
        p = ctx->p;
        sms = ctx->ev->sms;
        if (GCFStruct_AppendStringFV(gcf, "name", sms->name) != 0)
            ret = 1;
        switch (sms->status) {
        case 1:
            v = "PHONE_SMSSTATUS_RECEIVED_READ";
            break;
        case 0:
            v = "PHONE_SMSSTATUS_RECEIVED_UNREAD";
            break;
        case 3:
            v = "PHONE_SMSSTATUS_STORED_SENT";
            break;
        case 2:
            v = "PHONE_SMSSTATUS_STORED_UNSENT";
            break;
        default:
            v = "PHONE_SMSSTATUS_RECEIVED_UNREAD";
        }
        if (GCFStruct_AppendIdentFV(gcf, "status", v) != 0)
            ret = 1;
        len = sizeof(pdu);
        if (StarRec_StrCodecMgrEncode(p->codecMgr, "CODEC_HEX", sms->pdu, sms->pduLen, pdu, &len) != 0
            || GCFStruct_AppendStringFV(gcf, "pdu", pdu) != 0)
            ret = 1;
    }
    return ret;
}
