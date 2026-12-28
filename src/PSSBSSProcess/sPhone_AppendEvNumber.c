/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PhoneEvent {
    char pad00[0x10];
    int number;
};

int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
int sPhone_AppendEvNumber(void *gcf, struct PhoneEvent *ev) __asm__("FUN_08137ca8");

int sPhone_AppendEvNumber(void *gcf, struct PhoneEvent *ev)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (ev == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(gcf, "number", ev->number) != 0)
        ret = 1;
    return ret;
}
