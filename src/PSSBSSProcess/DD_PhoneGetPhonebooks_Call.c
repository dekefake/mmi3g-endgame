/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DD {
    void *owner;
    char pad4[4];
    void *sysCallMgr;
    char pad0c[52 - 0x0c];
    char prefix[0x5b0 - 52];
    char router[1];
};

struct DD_phonebooksResp {
    void *owner;
    void *phonebooks;
    int result;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
void *StarRec_PAL_memset(void *d, int c, unsigned n) __asm__("StarRec_PAL_memset");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int sDeviceData_CreateSysCallName(struct DD *m, const char *pPrefix, const char *pSysCall, char *completeSysCall) __asm__("FUN_08083cb0");
int sDD_PhoneGetPhonebooks_respDataDecompFunc(void *gcf, struct DD_phonebooksResp *resp) __asm__("FUN_08084220");

int DD_PhoneGetPhonebooks_Call(struct DD *m, void *phonebooks, int *pResult) __asm__("FUN_0808410c");

int DD_PhoneGetPhonebooks_Call(struct DD *m, void *phonebooks, int *pResult)
{
    struct DD_phonebooksResp resp;
    struct SysCallResp sc = {0};
    char name[64];
    int ret = 0;

    if (m == 0)
        ret = 2;
    else if (phonebooks == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetPhonebooks_Call(), invalid parameter \"pPhonebooks\".");
    } else if (pResult == 0) {
        ret = 2;
        CDispatcher_SendError2Router(m->owner, "DD_PhoneGetPhonebooks_Call(), invalid parameter \"pPhoneResult\".");
    } else {
        StarRec_PAL_memset(&resp, 0, sizeof(resp));
        resp.phonebooks = phonebooks;
        resp.result = 0;
        resp.owner = m->owner;
        ret = sDeviceData_CreateSysCallName(m, m->prefix, "_GetPhonebooks", name);
        if (ret == 0) {
            ret = SysCallMgr_InitSysCallRespData(&sc, m->router, name, 0, 0, &resp,
                                                 sDD_PhoneGetPhonebooks_respDataDecompFunc);
            if (ret != 0)
                CDispatcher_SendError2Router(m->owner,
                    "DD_PhoneGetPhonebooks_Call(), function call SysCallMgr_InitSysCallRespData() failed.");
            else {
                ret = SysCallMgr_Send(m->sysCallMgr, &sc, 120);
                switch (ret) {
                case 0:
                    *pResult = resp.result;
                    break;
                case 4:
                    CDispatcher_SendError2Router(m->owner, "DD_PhoneGetPhonebooks_Call(), system call timeout.");
                    break;
                default:
                    CDispatcher_SendError2Router(m->owner,
                        "DD_PhoneGetPhonebooks_Call(), function call SysCallMgr_Send() failed.");
                }
            }
        }
    }
    return ret;
}
