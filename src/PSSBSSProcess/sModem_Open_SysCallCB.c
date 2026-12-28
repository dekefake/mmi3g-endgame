/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Modem {
    void *owner;
    char pad4[0x54 - 4];
    char readName[64];
    char writeName[64];
    void *resp;
    int handle;
    int maxRead;
    int maxWrite;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *resp) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int Modem_Common_SysCallResp(struct Modem *m, void *resp, const char *name, const char *value) __asm__("FUN_081650b8");

int sModem_Open_SysCallCB(struct Modem *m, int *call) __asm__("FUN_081653a0");

int sModem_Open_SysCallCB(struct Modem *m, int *call)
{
    int ret = 0;
    const char *result = "MODEM_RESULT_SYSTEM_ERROR";
    void *resp = 0;
    const char *writeName = 0;
    const char *readName = 0;
    int *handle = 0;
    int *maxRead = 0;
    int *maxWrite = 0;

    if (m == 0)
        ;
    else if (call == 0)
        CDispatcher_SendError2Router(m->owner, "sModem_Open_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    else if (*call != 1)
        CDispatcher_SendError2Router(m->owner, "sModem_Open_SysCallCB(), invalid message type.");
    else if (GCFStruct_CreateRespHeader(call, &resp) != 0)
        CDispatcher_SendError2Router(m->owner,
            "sModem_Open_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    else {
        if (GCFStruct_GetInteger(call, "handle", &handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetInteger() failed for parameter handle.");
        } else if (GCFStruct_GetString(call, "write_call_name", &writeName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetString() failed for parameter write_call_name.");
        } else if (GCFStruct_GetString(call, "read_call_name", &readName) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetString() failed for parameter read_call_name.");
        } else if (GCFStruct_GetInteger(call, "max_read", &maxRead) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetString() failed for parameter max_read.");
        } else if (GCFStruct_GetInteger(call, "max_write", &maxWrite) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), GCFStruct_GetString() failed for parameter max_write.");
        } else if (StarRec_PAL_strlen(writeName) > 63) {
            ret = 1;
            result = "MODEM_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), parameter write_call_name too long (max. 63 characters).");
        } else if (StarRec_PAL_strlen(readName) > 63) {
            result = "MODEM_RESULT_PARAMETER_ERROR";
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), parameter read_call_name too long (max. 63 characters).");
        } else {
            m->handle = *handle;
            m->maxRead = *maxRead;
            m->maxWrite = *maxWrite;
            StarRec_PAL_strcpy(m->writeName, writeName);
            StarRec_PAL_strcpy(m->readName, readName);
        }
        if (ret != 1)
            result = "MODEM_RESULT_OK";
        if (Modem_Common_SysCallResp(m, resp, "result", result) != 0) {
            GCFStruct_FreeGCFStruct(resp);
            CDispatcher_SendError2Router(m->owner,
                "sModem_Open_SysCallCB(), function call Modem_Common_SysCallResp() failed.");
        }
    }
    return 0;
}
