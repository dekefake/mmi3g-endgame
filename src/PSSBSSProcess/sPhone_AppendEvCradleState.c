/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    unsigned int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvCradleState(void *gcf, struct PhoneEvent *ev) __asm__("FUN_0813798c");

int sPhone_AppendEvCradleState(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        switch (ev->value) {
        case 2:
            v = "PHONE_CRADLESTATE_CONNECTED";
            break;
        case 1:
            v = "PHONE_CRADLESTATE_NOT_CONNECTED";
            break;
        case 3:
            v = "PHONE_CRADLESTATE_ATTACHED";
            break;
        default:
            v = "PHONE_CRADLESTATE_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "cradle_state", v) != 0)
            ret = 1;
    }
    return ret;
}
