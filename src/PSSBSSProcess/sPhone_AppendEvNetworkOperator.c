/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct NetworkOperator {
    int mode;
    char pad04[0x08 - 0x04];
    char code[0x10 - 0x08];
    char name[0x2b - 0x10];
    char shortName[1];
};

struct PhoneEvent {
    char pad00[0x14];
    struct NetworkOperator *op;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int sPhone_AppendEvNetworkOperator(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137100");

int sPhone_AppendEvNetworkOperator(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;
    struct NetworkOperator *op;
    const char *v;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else {
        op = ev->op;
        if (GCFStruct_AppendStringFV(gcf, "code", op->code) != 0
            || GCFStruct_AppendStringFV(gcf, "name", op->name) != 0
            || GCFStruct_AppendStringFV(gcf, "short_name", op->shortName) != 0)
            ret = 1;
        else {
            switch (op->mode) {
            case 0:
                v = "PHONE_OPERATORMODE_AUTO";
                break;
            case 1:
                v = "PHONE_OPERATORMODE_MANU";
                break;
            case 2:
                v = "PHONE_OPERATORMODE_DEREGISTER";
                break;
            case 3:
                v = "PHONE_OPERATORMODE_MANU_AUTO";
                break;
            case 4:
                v = "PHONE_OPERATORMODE_UNDEFINED";
                break;
            default:
                v = "PHONE_OPERATORMODE_AUTO";
            }
            if (GCFStruct_AppendIdentFV(gcf, "mode", v) != 0)
                ret = 1;
        }
    }
    return ret;
}
