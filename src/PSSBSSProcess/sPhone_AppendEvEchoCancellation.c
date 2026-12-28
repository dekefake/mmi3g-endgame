/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvEchoCancellation(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137940");

int sPhone_AppendEvEchoCancellation(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else if (GCFStruct_AppendIdentFV(gcf, "mode",
        ev->value != 0 ? "PHONE_ECHO_CANCELLATION_ON" : "PHONE_ECHO_CANCELLATION_OFF") != 0)
        ret = 1;
    return ret;
}
