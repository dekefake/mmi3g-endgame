/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int PhoneResult_fromStr(const char *s, int *out) __asm__("FUN_08097af0");
int PhoneLockstate_fromStr(const char *s, int *out) __asm__("FUN_08097b44");

struct SMS_lockStateResp {
    int result;
    int state;
};

int sSMS_PhoneGetLockState_respDataDecompFunc(void *gcf, void *pData) __asm__("FUN_08096054");

int sSMS_PhoneGetLockState_respDataDecompFunc(void *gcf, void *pData)
{
    struct SMS_lockStateResp *resp = pData;
    int ret = 0;
    int busy;

    asm ("" : "=r" (busy));
    const char *result = 0;
    const char *state = 0;

    if (gcf == 0)
        ret = 2;
    else if (pData == 0)
        ret = 2;
    else if (GCFStruct_GetIdentifier(gcf, "result", &result) != 0)
        ret = 1;
    else if (PhoneResult_fromStr(result, &resp->result) != 0)
        ret = 1;
    else if (resp->result == 1) {
        if (({ int r_ = GCFStruct_GetIdentifier(gcf, "lock_state", &state); __asm__ ("" : : "r" (resp)); r_; }) != 0)
            ret = 1;
        else if (PhoneLockstate_fromStr(state, &resp->state) != 0)
            ret = 1;
    }
    asm volatile ("" : : "r" (busy));
    return ret;
}
