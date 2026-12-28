/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    int value;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvInbandRinging(void *gcf, struct PhoneEvent *ev) __asm__("FUN_081378f4");

int sPhone_AppendEvInbandRinging(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else if (GCFStruct_AppendIdentFV(gcf, "mode",
        ev->value != 0 ? "PHONE_INBAND_RINGING_SUPPORTED" : "PHONE_INBAND_RINGING_NOT_SUPPORTED") != 0)
        ret = 1;
    return ret;
}
