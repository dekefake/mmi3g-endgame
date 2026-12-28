/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct sPhone {
    void *owner;
    char pad04[0x18 - 0x04];
    const char *callName;
    char pad1c[0xc70 - 0x1c];
    void *callMgr;
    char padc74[0xeec - 0xc74];
    const char *dstAddr;
};

struct sPhoneWriteReq {
    int handle;
    const char *codec;
    const char *data;
};

struct SysCallResp {
    char data[0x18];
};

void *memset(void *d, int c, unsigned n) __asm__("memset");
int SysCallMgr_InitSysCallRespData(struct SysCallResp *r, const char *router, const char *name, void *req,
                                   void *composeFunc, void *resp, void *decompFunc) __asm__("SysCallMgr_InitSysCallRespData");
int SysCallMgr_Send(void *mgr, struct SysCallResp *r, int timeout) __asm__("SysCallMgr_Send");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int sPhone_Write_callDataComposeFunc(void *gcf, struct sPhoneWriteReq *req) __asm__("FUN_08131504");
int sPhone_Write_respDataDecompFunc(void *gcf, const char **result) __asm__("FUN_08131578");
int sPhone_Write_Call(struct sPhone *p, int handle, const char *codec, const char *data) __asm__("FUN_081312e8");

int sPhone_Write_Call(struct sPhone *p, int handle, const char *codec, const char *data)
{
    int ret = 1;
    struct sPhoneWriteReq req;
    struct SysCallResp sc;
    const char *result;

    memset(&sc, 0, sizeof(sc));
    if (p != 0) {
        result = "WRITE_ERROR_DEFAULT";
        req.handle = handle;
        req.codec = codec;
        req.data = data;
        if (SysCallMgr_InitSysCallRespData(&sc, p->dstAddr, p->callName, &req,
                                           sPhone_Write_callDataComposeFunc, &result,
                                           sPhone_Write_respDataDecompFunc) != 0)
            CDispatcher_SendError2Router(p->owner,
                "ERROR sPhone_Write_Call(): SysCallMgr_InitSysCallRespData() failed.");
        else {
            ret = SysCallMgr_Send(p->callMgr, &sc, 3);
            if (ret == 0) {
                if (StarRec_PAL_strcmp(result, "WRITE_ERROR_NONE") != 0) {
                    if (StarRec_PAL_strcmp(result, "WRITE_ERROR_PHONE_OFF") == 0)
                        CDispatcher_SendInfo2Router(p->owner, "ERROR sPhone_Write_Call(): Phone is OFF.");
                    else {
                        CDispatcher_SendError2Router(p->owner,
                            "ERROR sPhone_Write_Call(): system call result supplied an error.");
                        ret = 1;
                    }
                }
            } else
                CDispatcher_SendError2Router(p->owner,
                    "ERROR sPhone_Write_Call(): Writing data to phone signaled timeout.");
        }
    }
    return ret;
}
