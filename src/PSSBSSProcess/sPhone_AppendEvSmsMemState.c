/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvSmsMemState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081374f0");

int sPhone_AppendEvSmsMemState(void *gcf, struct PhoneEvent *ev)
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
            v = "PHONE_SMS_MEMSTATE_UNDEFINED";
            break;
        case 1:
            v = "PHONE_SMS_MEMSTATE_FREE";
            break;
        case 2:
            v = "PHONE_SMS_MEMSTATE_FULL";
            break;
        case 3:
            v = "PHONE_SMS_MEMSTATE_OVERFLOW";
            break;
        default:
            v = "PHONE_SMS_MEMSTATE_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "state", v) != 0)
            ret = 1;
    }
    return ret;
}
