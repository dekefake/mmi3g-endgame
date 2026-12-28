/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

int sPB_DASetEventDestination_callDataComposeFunc(void *pCallGCFStruct, const char **pValue) __asm__("FUN_0805a320");

int sPB_DASetEventDestination_callDataComposeFunc(void *pCallGCFStruct, const char **pValue)
{
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pValue == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(pCallGCFStruct, "destination", *pValue) != 0)
        ret = 1;
    return ret;
}
