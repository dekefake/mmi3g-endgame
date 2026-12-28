/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int PhoneSmsstatus_toStr(int v, const char **out) __asm__("FUN_08097a10");
int PhoneSmsStorage_toStr(int v, const char **out) __asm__("FUN_08097ab8");
int GCFStruct_AppendIdentFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendIdentFV");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");

struct SMSWritePDUReq {
    int storage;
    int status;
    const char *pdu;
};

int sSMS_PhoneSMSWritePDU_callDataComposeFunc(void *pCallGCFStruct, void *pData) __asm__("FUN_08097170");

int sSMS_PhoneSMSWritePDU_callDataComposeFunc(void *pCallGCFStruct, void *pData)
{
    struct SMSWritePDUReq *pReq = pData;
    const char *status = 0;
    const char *storage = 0;
    int ret = 0;

    if (pCallGCFStruct == 0)
        ret = 2;
    else if (pReq == 0)
        ret = 2;
    else if (PhoneSmsstatus_toStr(pReq->status, &status) != 0)
        ret = 5;
    else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "status", status) != 0)
        ret = 1;
    else if (GCFStruct_AppendStringFV(pCallGCFStruct, "pdu", pReq->pdu) != 0)
        ret = 1;
    else if (PhoneSmsStorage_toStr(pReq->storage, &storage) != 0)
        ret = 1;
    else if (GCFStruct_AppendIdentFV(pCallGCFStruct, "storage", storage) != 0)
        ret = 1;
    return ret;
}
