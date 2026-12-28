/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvSimState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137824");

int sPhone_AppendEvSimState(void *gcf, struct PhoneEvent *ev)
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
            v = "PHONE_SIMSTATE_NO_SIM";
            break;
        case 2:
            v = "PHONE_SIMSTATE_INSERTED";
            break;
        case 4:
            v = "PHONE_SIMSTATE_ERROR";
            break;
        case 3:
            v = "PHONE_SIMSTATE_READY";
            break;
        case 5:
            v = "PHONE_SIMSTATE_READY";
            break;
        default:
            v = "PHONE_SIMSTATE_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "sim_state", v) != 0)
            ret = 1;
    }
    return ret;
}
