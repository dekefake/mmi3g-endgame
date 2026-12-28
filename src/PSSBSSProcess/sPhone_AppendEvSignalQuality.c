/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x14];
    signed char rssi;
    signed char ber;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sPhone_AppendEvSignalQuality(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137278");

int sPhone_AppendEvSignalQuality(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    signed char rssi;
    signed char ber;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        rssi = ev->rssi;
        { register signed char *pb __asm__ ("r2") = &ev->ber; ber = *pb; }
        if (GCFStruct_AppendIntFV(gcf, "rssi", rssi) != 0)
            ret = 1;
        else if (GCFStruct_AppendIntFV(gcf, "ber", ber) != 0)
            ret = 1;
    }
    return ret;
}
