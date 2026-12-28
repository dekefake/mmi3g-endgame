/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvClip(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08138288");

int sPhone_AppendEvClip(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        switch (ev->value) {
        case 0:
            v = "PHONE_SSSTATUS_INACTIVE";
            break;
        case 1:
            v = "PHONE_SSSTATUS_ACTIVE";
            break;
        default:
            v = "PHONE_SSSTATUS_UNKNOWN";
        }
        if (GCFStruct_AppendIdentFV(gcf, "status", v) != 0)
            ret = 1;
    }
    return ret;
}
