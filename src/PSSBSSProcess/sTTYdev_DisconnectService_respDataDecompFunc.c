/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int TTYdev_PhoneCtrlResultToValue(const char *s) __asm__("FUN_0815fcfc");
int sTTYdev_DisconnectService_respDataDecompFunc(void *gcf, int *result) __asm__("FUN_0815f69c");

int sTTYdev_DisconnectService_respDataDecompFunc(void *gcf, int *result)
{
    const char *ident = 0;

    if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0)
        return 1;
    *result = TTYdev_PhoneCtrlResultToValue(ident);
    return 0;
}
