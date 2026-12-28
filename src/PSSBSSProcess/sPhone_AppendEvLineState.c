/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneLineEvent {
    char pad000[0xc5c];
    const char *lineState;
    const char *cause;
    char pad0c64[0xeec - 0xc64];
    const char *instance;
};

int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sPhone_AppendEvLineState(void *gcf, void *data) __asm__("FUN_08137bec");

int sPhone_AppendEvLineState(void *gcf, void *data)
{
    int ret = 0;
    struct PhoneLineEvent *ev = data;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else if (GCFStruct_AppendIdentFV(gcf, "line_state", ev->lineState) != 0) ret = 1;
    else if (GCFStruct_AppendStringFV(gcf, "instance", ev->instance) != 0) ret = 1;
    else if (GCFStruct_AppendIdentFV(gcf, "cause", ev->cause) != 0) ret = 1;
    return ret;
}
