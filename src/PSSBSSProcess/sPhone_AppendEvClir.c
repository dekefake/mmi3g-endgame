/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneClir {
    unsigned int status;
    int mode;
};

struct PhoneEvent {
    char pad00[0x14];
    struct PhoneClir *clir;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvClir(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08138128");

int sPhone_AppendEvClir(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    struct PhoneClir *c;
    const char *st;
    const char *m;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        c = ev->clir;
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
        switch (c->mode) {
        case 1:
            m = "PHONE_CLIRMODE_INVOKE";
            break;
        case 2:
            m = "PHONE_CLIRMODE_SUPPRESS";
            break;
        default:
            m = "PHONE_CLIRMODE_DEPENDANT";
        }
        if (GCFStruct_AppendIdentFV(gcf, "status", st) != 0)
            ret = 1;
        else if (GCFStruct_AppendIdentFV(gcf, "mode", m) != 0)
            ret = 1;
    }
    return ret;
}
