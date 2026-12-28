/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    char pad00[0xeec];
    const char *instance;
};

int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sPhone_AppendEvDriverError(void *gcf, struct sPhone *p) __asm__("FUN_081377e4");

int sPhone_AppendEvDriverError(void *gcf, struct sPhone *p)
{
    int ret = 0;

    if (gcf == 0)
        ret = 2;
    else if (p == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(gcf, "instance", p->instance) != 0)
        ret = 1;
    return ret;
}
