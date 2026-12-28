/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneCallWaiting {
    unsigned int status;
    unsigned int callClass;
};

struct PhoneEvent {
    char pad00[0x14];
    struct PhoneCallWaiting *cw;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvCallWaiting(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081382dc");

int sPhone_AppendEvCallWaiting(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    struct PhoneCallWaiting *c;
    const char *st;
    const char *cl;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        c = ev->cw;
        switch (c->status) {
        case 0:
            st = "PHONE_SSSTATUS_INACTIVE";
            break;
        case 1:
            st = "PHONE_SSSTATUS_ACTIVE";
            break;
        case 3:
            st = "PHONE_SSSTATUS_TEMP_RESTRICTED";
            break;
        case 4:
            st = "PHONE_SSSTATUS_TEMP_ALLOWED";
            break;
        default:
            st = "PHONE_SSSTATUS_UNKNOWN";
        }
        switch (c->callClass) {
        case 1:
            cl = "PHONE_CALLCLASS_VOICE";
            break;
        case 2:
            cl = "PHONE_CALLCLASS_DATA";
            break;
        case 4:
            cl = "PHONE_CALLCLASS_FAX";
            break;
        case 8:
            cl = "PHONE_CALLCLASS_SMS";
            break;
        case 16:
            cl = "PHONE_CALLCLASS_DATA_CIRCUIT_SYNC";
            break;
        case 32:
            cl = "PHONE_CALLCLASS_DATA_CIRCUIT_ASYNC";
            break;
        case 64:
            cl = "PHONE_CALLCLASS_DED_PACKET_ACCESS";
            break;
        case 128:
            cl = "PHONE_CALLCLASS_DED_PAD_ACCESS";
            break;
        default:
            cl = "PHONE_CALLCLASS_VOICE";
        }
        if (GCFStruct_AppendIdentFV(gcf, "status", st) != 0)
            ret = 1;
        else if (GCFStruct_AppendIdentFV(gcf, "class", cl) != 0)
            ret = 1;
    }
    return ret;
}
