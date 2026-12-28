/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvLockState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137058");

int sPhone_AppendEvLockState(void *gcf, struct PhoneEvent *ev)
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
            v = "PHONE_LOCKSTATE_UNDEFINED";
            break;
        case 2:
            v = "PHONE_LOCKSTATE_UNLOCKED";
            break;
        case 3:
            v = "PHONE_LOCKSTATE_PIN";
            break;
        case 4:
            v = "PHONE_LOCKSTATE_PIN2";
            break;
        case 5:
            v = "PHONE_LOCKSTATE_PUK";
            break;
        case 6:
            v = "PHONE_LOCKSTATE_PUK2";
            break;
        case 7:
            v = "PHONE_LOCKSTATE_PUK_BLOCKED";
            break;
        case 8:
            v = "PHONE_LOCKSTATE_PUK2_BLOCKED";
            break;
        case 9:
            v = "PHONE_LOCKSTATE_UNDEFINED";
            break;
        default:
            v = "PHONE_LOCKSTATE_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "lock_state", v) != 0)
            ret = 1;
    }
    return ret;
}
