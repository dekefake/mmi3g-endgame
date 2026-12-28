/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
};

struct DD_instPropsResp {
    struct DD *m;
    char *address;
    int result;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetIdentifier(void *gcf, const char *key, const char **ident) __asm__("GCFStruct_GetIdentifier");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
int PhoneCtrl_fromStr(const char *s, int *out) __asm__("FUN_0808a194");
char *StarRec_PAL_strncpy(char *d, const char *s, unsigned int n) __asm__("StarRec_PAL_strncpy");

int sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc(void *gcf, struct DD_instPropsResp *resp) __asm__("FUN_08088ba0");

int sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc(void *gcf, struct DD_instPropsResp *resp)
{
    int ret = 0;
    int busy;
    const char *address = 0;
    const char *ident = 0;

    asm ("" : "=r" (busy));
    if (resp == 0 || resp->m == 0)
        ret = 2;
    else if (gcf == 0) {
        ret = 2;
        CDispatcher_SendError2Router(resp->m->owner,
            "sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc(), invalid parameter \"pRespGCFStruct\".");
    } else if (GCFStruct_GetIdentifier(gcf, "result", &ident) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->m->owner,
            "sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc(), GCFStruct_GetIdentifier(result) failed.");
    } else if (PhoneCtrl_fromStr(ident, &resp->result) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->m->owner,
            "sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc(), DD_PhoneResultID() failed.");
    } else if (GCFStruct_GetString(gcf, "address", &address) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(resp->m->owner,
            "sDD_PhoneCtrlGetInstanceProperties_respDataDecompFunc(), GCFStruct_GetString(address) failed.");
    } else {
        StarRec_PAL_strncpy(resp->address, address, 17);
        asm volatile ("" : : "r" (busy));
    }
    return ret;
}
