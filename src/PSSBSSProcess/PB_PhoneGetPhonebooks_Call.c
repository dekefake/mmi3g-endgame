/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct PB {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[0x20 - 0x0c];
    char router[0x2b8 - 0x20];
    char phonePrefix[1];
};

struct PB_phonebooksResp {
    void *owner;
    void *ppPhonePhonebooks;
    void *pNumOfPhonePhonebooks;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned int n) __asm__("StarRec_PAL_memset");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strcat(char *dst, const char *src) __asm__("StarRec_PAL_strcat");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sPB_PhoneGetPhonebooks_respDataDecompFunc(void *pRespGCFStruct, void *pData) __asm__("FUN_08058d60");

int PB_PhoneGetPhonebooks_Call(struct PB *m, void *ppPhonePhonebooks, void *pNumOfPhonePhonebooks, int *pPhoneResult)
    __asm__("FUN_08058be0");

int PB_PhoneGetPhonebooks_Call(struct PB *m, void *ppPhonePhonebooks, void *pNumOfPhonePhonebooks, int *pPhoneResult)
{
    struct PB_phonebooksResp resp;
    struct SysCallResp sc = {0};
    char name[128] = "";
    int ret = 0;

    if (m == 0)
        ret = 2;
    else if (ppPhonePhonebooks == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "PB_PhoneGetPhonebooks_Call(), invalid parameter \"ppPhonePhonebooks\".");
    } else if (pNumOfPhonePhonebooks == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner,
            "PB_PhoneGetPhonebooks_Call(), invalid parameter \"pNumOfPhonePhonebooks\".");
    } else if (pPhoneResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "PB_PhoneGetPhonebooks_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        resp.ppPhonePhonebooks = ppPhonePhonebooks;
        resp.pNumOfPhonePhonebooks = pNumOfPhonePhonebooks;
        resp.result = ret;
        resp.owner = m->owner;
        if (StarRec_PAL_strlen(m->phonePrefix) + StarRec_PAL_strlen("_GetPhonebooks") > 127) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "PB_PhoneGetPhonebooks_Call(), system call name for <phone>__GetPhonebooks too long.");
        } else {
            StarRec_PAL_strcpy(name, m->phonePrefix);
            StarRec_PAL_strcat(name, "_GetPhonebooks");
            if (SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                               sPB_PhoneGetPhonebooks_respDataDecompFunc) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "PB_PhoneGetPhonebooks_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            } else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 30);
                switch (ret) {
                case 0:
                    *pPhoneResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "PB_PhoneGetPhonebooks_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "PB_PhoneGetPhonebooks_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
