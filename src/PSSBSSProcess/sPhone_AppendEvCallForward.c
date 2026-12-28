/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCallForward {
    unsigned int status;
    unsigned int reason;
    unsigned int callClass;
    char number[0xb0 - 0x0c];
    int type;
    int time;
};

struct PhoneEvent {
    char pad00[0x14];
    struct PhoneCallForward *cf;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sPhone_AppendEvCallForward(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081383e8");

int sPhone_AppendEvCallForward(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    struct PhoneCallForward *c;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        c = ev->cf;
        switch (c->status) {
        case 0:
            v = "PHONE_SSSTATUS_INACTIVE";
            break;
        case 1:
            v = "PHONE_SSSTATUS_ACTIVE";
            break;
        case 3:
            v = "PHONE_SSSTATUS_TEMP_RESTRICTED";
            break;
        case 4:
            v = "PHONE_SSSTATUS_TEMP_ALLOWED";
            break;
        default:
            v = "PHONE_SSSTATUS_UNKNOWN";
        }
        if (GCFStruct_AppendIdentFV(gcf, "status", v) != 0)
            ret = 1;
        switch (c->reason) {
        case 0:
            v = "PHONE_SSCF_REASON_UNCOND";
            break;
        case 1:
            v = "PHONE_SSCF_REASON_BUSY";
            break;
        case 2:
            v = "PHONE_SSCF_REASON_NO_REPLY";
            break;
        case 3:
            v = "PHONE_SSCF_REASON_NO_REACH";
            break;
        case 4:
            v = "PHONE_SSCF_REASON_ALL";
            break;
        case 5:
            v = "PHONE_SSCF_REASON_ALL_COND";
            break;
        default:
            v = "";
        }
        if (GCFStruct_AppendIdentFV(gcf, "reason", v) != 0)
            ret = 1;
        switch (c->callClass) {
        case 1:
            v = "PHONE_CALLCLASS_VOICE";
            break;
        case 2:
            v = "PHONE_CALLCLASS_DATA";
            break;
        case 4:
            v = "PHONE_CALLCLASS_FAX";
            break;
        case 8:
            v = "PHONE_CALLCLASS_SMS";
            break;
        case 16:
            v = "PHONE_CALLCLASS_DATA_CIRCUIT_SYNC";
            break;
        case 32:
            v = "PHONE_CALLCLASS_DATA_CIRCUIT_ASYNC";
            break;
        case 64:
            v = "PHONE_CALLCLASS_DED_PACKET_ACCESS";
            break;
        case 128:
            v = "PHONE_CALLCLASS_DED_PAD_ACCESS";
            break;
        default:
            v = "PHONE_CALLCLASS_VOICE";
        }
        if (GCFStruct_AppendIdentFV(gcf, "class", v) != 0)
            ret = 1;
        if (GCFStruct_AppendStringFV(gcf, "number", c->number) != 0)
            ret = 1;
        else if (GCFStruct_AppendIntFV(gcf, "type", c->type) != 0)
            ret = 1;
        else if (GCFStruct_AppendIntFV(gcf, "time", c->time) != 0)
            ret = 1;
    }
    return ret;
}
