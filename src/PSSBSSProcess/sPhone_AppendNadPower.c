/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    char pad00[0xfe8];
    int nadPower;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendNadPower(void *gcf, struct sPhone *p) __asm__("FUN_08137720");

int sPhone_AppendNadPower(void *gcf, struct sPhone *p)
{
    int ret = 0;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (p == 0)
        ret = 2;
    else {
        switch (p->nadPower) {
        case 0:
            v = "PHONE_NADPOWER_UNDEFINED";
            break;
        case 1:
            v = "PHONE_NADPOWER_CHECK";
            break;
        case 2:
            v = "PHONE_NADPOWER_OFF";
            break;
        case 3:
            v = "PHONE_NADPOWER_ON";
            break;
        case 4:
            v = "PHONE_NADPOWER_RESET";
            break;
        default:
            v = "PHONE_NADPOWER_UNDEFINED";
        }
        if (GCFStruct_AppendIdentFV(gcf, "power_state", v) != 0)
            ret = 1;
    }
    return ret;
}
