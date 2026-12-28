/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneFacilityLock {
    unsigned int status;
    unsigned int type;
    unsigned int callClass;
};

struct PhoneEvent {
    char pad00[0x14];
    struct PhoneFacilityLock *fl;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int sPhone_AppendEvFacilityLock(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081385a0");

int sPhone_AppendEvFacilityLock(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    struct PhoneFacilityLock *f;
    const char *t;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        f = ev->fl;
        switch (f->type) {
        case 0:
            t = "PHONE_SSFL_TYPE_OUTGOING";
            break;
        case 1:
            t = "PHONE_SSFL_TYPE_OUTGOING_INT";
            break;
        case 2:
            t = "PHONE_SSFL_TYPE_OUTGOING_INT_EX";
            break;
        case 3:
            t = "PHONE_SSFL_TYPE_INCOMING";
            break;
        case 4:
            t = "PHONE_SSFL_TYPE_INCOMING_ROAM";
            break;
        case 5:
            t = "PHONE_SSFL_TYPE_ALL";
            break;
        case 6:
            t = "PHONE_SSFL_TYPE_ALL_OUTGOING";
            break;
        case 7:
            t = "PHONE_SSFL_TYPE_ALL_INCOMING";
            break;
        case 8:
            t = "PHONE_SSFL_TYPE_PIN_ENTRY";
            break;
        default:
            t = "PHONE_SSFL_TYPE_UNKNOWN";
        }
        if (GCFStruct_AppendIdentFV(gcf, "type", t) != 0)
            ret = 1;
        else {
            switch (f->status) {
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
            if (GCFStruct_AppendIdentFV(gcf, "lock_state", v) != 0)
                ret = 1;
            else {
                if (StarRec_PAL_strcmp("PHONE_SSFL_TYPE_PIN_ENTRY", t) != 0
                    && StarRec_PAL_strcmp("PHONE_SSFL_TYPE_UNKNOWN", t) != 0) {
                    switch (f->callClass) {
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
                } else
                    v = "PHONE_CALLCLASS_NONE";
                if (GCFStruct_AppendIdentFV(gcf, "class", v) != 0)
                    ret = 1;
            }
        }
    }
    return ret;
}
