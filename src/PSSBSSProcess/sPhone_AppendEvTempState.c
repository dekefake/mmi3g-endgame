/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvTempState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081373a8");

int sPhone_AppendEvTempState(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        switch (ev->value) {
        case 1:
            v = "PHONE_TEMPSTATE_NORMAL";
            break;
        case 2:
            v = "PHONE_TEMPSTATE_WARNING_LOW";
            break;
        case 3:
            v = "PHONE_TEMPSTATE_WARNING_HIGH";
            break;
        case 4:
            v = "PHONE_TEMPSTATE_ALERT_LOW";
            break;
        case 5:
            v = "PHONE_TEMPSTATE_ALERT_HIGH";
            break;
        default:
            v = "PHONE_TEMPSTATE_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "temp_state", v) != 0)
            ret = 1;
    }
    return ret;
}
