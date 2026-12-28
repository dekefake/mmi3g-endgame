/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DunChannel {
    char name[0x40];
    int handle;
    char peer[0x40];
    int peerHandle;
    int readId;
    int writeId;
    int writeDone;
    char *rxBuf;
    int rxLen;
};

struct Dun {
    void *owner;
    char pad4[0x54 - 4];
    struct DunChannel ch0;
    struct DunChannel ch1;
    int pad18c;
    int open;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
int GCFStruct_GetInteger(void *req, const char *key, int **value) __asm__("GCFStruct_GetInteger");
int GCFStruct_GetString(void *gcf, const char *key, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
int Dun_Common_SysCallResp(struct Dun *m, void *resp, const char *name, const char *value) __asm__("FUN_08166834");
int send_driver_rx_request(struct Dun *m, struct DunChannel *c) __asm__("FUN_08166c34");

int sDun_Open_SysCallCB(struct Dun *s, int *call) __asm__("FUN_08166d3c");

int sDun_Open_SysCallCB(struct Dun *s, int *call)
{
    struct Dun *m = s;
    int ret = 0;
    void *resp = 0;
    int *handle;
    const char *wname = 0;
    const char *rname = 0;
    const char *result;

    handle = 0;
    result = "DUN_RESULT_SYSTEM_ERROR";
    if (m == 0)
        ret = 1;
    else if (call == 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_Open_SysCallCB(), invalid parameter \"pCallGCFStruct\".");
    } else if (call[0] != 1) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner, "sDun_Open_SysCallCB(), invalid message type.");
    } else if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDun_Open_SysCallCB(), function call GCFStruct_CreateRespHeader() failed.");
    } else if (GCFStruct_GetInteger(call, "terminal_handle", &handle) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDun_Open_SysCallCB(), GCFStruct_GetInteger() failed for parameter terminal_handle.");
    } else if (GCFStruct_GetString(call, "terminal_write_call_name", &wname) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDun_Open_SysCallCB(), GCFStruct_GetString() failed for parameter terminal_write_call_name.");
    } else if (GCFStruct_GetString(call, "terminal_read_call_name", &rname) != 0) {
        ret = 1;
        CDispatcher_SendError2Router(m->owner,
            "sDun_Open_SysCallCB(), GCFStruct_GetString() failed for parameter terminal_read_call_name.");
    } else if (StarRec_PAL_strlen(wname) > 63) {
        ret = 1;
        result = "DUN_RESULT_PARAMETER_ERROR";
        CDispatcher_SendError2Router(m->owner,
            "sDun_Open_SysCallCB(), parameter terminal_write_call_name too long (max. 63 characters).");
    } else if (StarRec_PAL_strlen(rname) > 63) {
        ret = 1;
        result = "DUN_RESULT_PARAMETER_ERROR";
        CDispatcher_SendError2Router(m->owner,
            "sDun_Open_SysCallCB(), parameter terminal_read_call_name too long (max. 63 characters).");
    } else {
        m->ch0.handle = *handle;
        m->ch1.peerHandle = *handle;
        StarRec_PAL_strcpy(m->ch1.peer, wname);
        m->ch1.writeDone = 1;
        StarRec_PAL_strcpy(m->ch0.name, rname);
    }
    if (ret != 1) {
        handle = 0;
        rname = 0;
        wname = 0;
        if (GCFStruct_GetInteger(call, "gw_handle", &handle) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDun_Open_SysCallCB(), GCFStruct_GetInteger() failed for parameter gw_handle.");
        } else if (GCFStruct_GetString(call, "gw_write_call_name", &wname) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDun_Open_SysCallCB(), GCFStruct_GetString() failed for parameter gw_write_call_name.");
        } else if (GCFStruct_GetString(call, "gw_read_call_name", &rname) != 0) {
            ret = 1;
            CDispatcher_SendError2Router(m->owner,
                "sDun_Open_SysCallCB(), GCFStruct_GetString() failed for parameter gw_read_call_name.");
        } else if (StarRec_PAL_strlen(wname) > 63) {
            ret = 1;
            result = "DUN_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sDun_Open_SysCallCB(), parameter gw_write_call_name too long (max. 63 characters).");
        } else if (StarRec_PAL_strlen(rname) > 63) {
            ret = 1;
            result = "DUN_RESULT_PARAMETER_ERROR";
            CDispatcher_SendError2Router(m->owner,
                "sDun_Open_SysCallCB(), parameter gw_read_call_name too long (max. 63 characters).");
        } else {
            m->ch0.peerHandle = *handle;
            m->ch1.handle = *handle;
            StarRec_PAL_strcpy(m->ch0.peer, wname);
            m->ch0.writeDone = 1;
            StarRec_PAL_strcpy(m->ch1.name, rname);
        }
    }
    if (ret != 1)
        result = "DUN_RESULT_OK";
    if (Dun_Common_SysCallResp(m, resp, "result", result) != 0) {
        ret = 1;
        GCFStruct_FreeGCFStruct(resp);
        CDispatcher_SendError2Router(m->owner, "sDun_Open_SysCallCB(), function call Dun_Common_SysCallResp() failed.");
    }
    if (ret != 1) {
        m->open = 1;
        send_driver_rx_request(m, &m->ch0);
        send_driver_rx_request(m, &m->ch1);
    }
    return ret;
}
