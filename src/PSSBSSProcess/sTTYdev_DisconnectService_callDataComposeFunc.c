/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sTTYdev_DisconnectService_callDataComposeFunc(void *gcf, const char **instance) __asm__("FUN_0815f674");

int sTTYdev_DisconnectService_callDataComposeFunc(void *gcf, const char **instance)
{
    if (GCFStruct_AppendStringFV(gcf, "instance", *instance) != 0)
        return 1;
    return 0;
}
