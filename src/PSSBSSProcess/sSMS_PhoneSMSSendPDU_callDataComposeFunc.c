/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

int sSMS_PhoneSMSSendPDU_callDataComposeFunc(void *pCallGCFStruct, const char **pValue) __asm__("FUN_08096aa8");

int sSMS_PhoneSMSSendPDU_callDataComposeFunc(void *pCallGCFStruct, const char **pValue)
{
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pValue == 0)
        ret = 2;
    else if (GCFStruct_AppendStringFV(pCallGCFStruct, "pdu", *pValue) != 0)
        ret = 1;
    return ret;
}
