/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvLocalSimState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081378a0");

int sPhone_AppendEvLocalSimState(void *gcf, struct PhoneEvent *ev)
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
            v = "PHONE_LOCAL_SIMSTATE_NO_SIM";
            break;
        case 2:
            v = "PHONE_LOCAL_SIMSTATE_INSERTED";
            break;
        default:
            v = "PHONE_LOCAL_SIMSTATE_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "local_sim_state", v) != 0)
            ret = 1;
    }
    return ret;
}
