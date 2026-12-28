/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");

int sDD_BssPBFTPClose_callDataComposeFunc(void *pCallGCFStruct, int *pValue) __asm__("FUN_08088ea0");

int sDD_BssPBFTPClose_callDataComposeFunc(void *pCallGCFStruct, int *pValue)
{
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pValue == 0)
        ret = 2;
    else if (GCFStruct_AppendIntFV(pCallGCFStruct, "handle", *pValue) != 0)
        ret = 1;
    return ret;
}
