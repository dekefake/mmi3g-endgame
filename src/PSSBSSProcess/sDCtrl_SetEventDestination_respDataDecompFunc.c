/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneCtrl_fromStr(const char *s, int *out) __asm__("FUN_08060bd0");

int sDCtrl_SetEventDestination_respDataDecompFunc(void *pRespGCFStruct, int *pResult) __asm__("FUN_080b62a4");

int sDCtrl_SetEventDestination_respDataDecompFunc(void *pRespGCFStruct, int *pResult)
{
    int ret = 0;
    const char *error = 0;

    if (pRespGCFStruct == 0)
        ret = 2;
    else if (pResult == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(pRespGCFStruct, "result", &error) != 0
             || PhoneCtrl_fromStr(error, pResult) != 0)
        ret = 1;
    return ret;
}
