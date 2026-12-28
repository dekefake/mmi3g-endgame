/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvPowerState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137690");

int sPhone_AppendEvPowerState(void *gcf, struct PhoneEvent *ev)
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
            v = "PHONE_POWERSTATE_INIT";
            break;
        case 3:
            v = "PHONE_POWERSTATE_OFF";
            break;
        case 5:
            v = "PHONE_POWERSTATE_ON";
            break;
        case 2:
            v = "PHONE_POWERSTATE_SWITCHING_OFF";
            break;
        case 4:
            v = "PHONE_POWERSTATE_SWITCHING_ON";
            break;
        case 6:
            v = "PHONE_POWERSTATE_ERROR";
            break;
        default:
            v = "PHONE_POWERSTATE_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "power_state", v) != 0)
            ret = 1;
    }
    return ret;
}
