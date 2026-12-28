/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct SmsLocation {
    unsigned int index : 11;
    unsigned int storage : 5;
};

struct PhoneEvent {
    char pad00[0x14];
    struct SmsLocation loc;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvSmsReceived(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137430");

int sPhone_AppendEvSmsReceived(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    const char *v;
    int idx;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        idx = ev->loc.index;
        switch (ev->loc.storage) {
        case 0:
            v = "PHONE_SMS_STORAGE_SM";
            break;
        case 1:
            v = "PHONE_SMS_STORAGE_ME";
            break;
        case 2:
            v = "PHONE_SMS_STORAGE_MT";
            break;
        case 3:
            v = "PHONE_SMS_STORAGE_BM";
            break;
        case 4:
            v = "PHONE_SMS_STORAGE_TA";
            break;
        case 5:
            v = "PHONE_SMS_STORAGE_SR";
            break;
        default:
            v = "PHONE_SMS_STORAGE_SM";
        }
        if (GCFStruct_AppendIntFV(gcf, "index", idx) != 0
            || GCFStruct_AppendIdentFV(gcf, "storage", v) != 0)
            ret = 1;
    }
    return ret;
}
