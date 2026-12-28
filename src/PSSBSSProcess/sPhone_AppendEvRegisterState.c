/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvRegisterState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137314");

int sPhone_AppendEvRegisterState(void *gcf, struct PhoneEvent *ev)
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
            v = "PHONE_REGSTATE_NOT_REGISTERED";
            break;
        case 1:
            v = "PHONE_REGSTATE_HOME";
            break;
        case 2:
            v = "PHONE_REGSTATE_SEARCHING";
            break;
        case 3:
            v = "PHONE_REGSTATE_DENIED";
            break;
        case 5:
            v = "PHONE_REGSTATE_ROAMING";
            break;
        case 6:
            v = "PHONE_REGSTATE_OPERATOR_DENIED";
            break;
        case 4:
        default:
            v = "PHONE_REGSTATE_UNKNOWN";
        }
        if (GCFStruct_AppendIdentFV(gcf, "register_state", v) != 0)
            ret = 1;
    }
    return ret;
}
