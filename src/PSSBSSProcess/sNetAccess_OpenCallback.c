/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "versions.h"
struct NetAccess_Device {
    char name[36];
    int dlci;
    int port;
};

struct NetAccess_Port {
    int open;
    int owned;
    char pad8[60 - 8];
};

struct NetAccess {
    void *owner;
    char pad4[0x24 - 4];
    void *nad;
    char pad28[0x17c - 0x28];
    int active;
    int status;
    char pad184[0x18c - 0x184];
    int powerState;
    char pad190[0x3cc - 0x190];
    char *ownerName;
    char pad3d0[0x41c - 0x3d0];
    struct NetAccess_Port ports[4];
    char pad50c[0x514 - 0x50c];
    unsigned int openCount;
    unsigned int maxOpen;
    char pad51c[0x520 - 0x51c];
    int dunPort;
    struct NetAccess_Device *devs;
    char dunData[20];
    char pad53c[0x7fc - 0x53c];
    void *eventMgr;
};

struct NetAccess_Call {
    int type;
    char pad4[8];
    const char **sender;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int CDispatcher_SendInfo2Router(void *owner, const char *msg) __asm__("CDispatcher_SendInfo2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *req, const char *key, const char **value) __asm__("GCFStruct_GetString");
int GCFStruct_AppendIntFV(void *gcf, const char *ident, int value) __asm__("GCFStruct_AppendIntFV");
void StarRec_PAL_msleep(unsigned int ms) __asm__("StarRec_PAL_msleep");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void *StarRec_PAL_memset(void *p, int c, int n) __asm__("StarRec_PAL_memset");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int EventMgr_Send(void *mgr, const char *name, const void *data, void *composeFunc) __asm__("EventMgr_Send");
void sNetAccess_PhonePower_eventDataComposeFunc(void) __asm__("FUN_08151b34");
int sNetAccess_SendGCFResp(struct NetAccess *n, void *gcf, const char *name, const char *value) __asm__("FUN_0814bd50");

int sNetAccess_OpenCallback(void *h, struct NetAccess_Call *call) __asm__("FUN_0814c818");

int sNetAccess_OpenCallback(void *h, struct NetAccess_Call *call)
{
    struct NetAccess *n;
    int err = 0;
    int cmp = -1;
    const char *result = "NET_ACCESS_RESULT_OK";
    int first = 0;
    int port = 0;
    void *resp = 0;
    const char *device = 0;
    int count;
    int i;
    int st;
    const char *sender;
    char *name;

    if (h == 0)
        err = 1;
    else {
        n = h;
        if (call == 0) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): invalid message.");
            err = 1;
        } else if (call->type != 1) {
            CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): invalid message type.");
            err = 1;
        } else {
            if (GCFStruct_CreateRespHeader(call, &resp) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_OpenCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (n->nad == 0) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): no NAD is being controlled.");
                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
            } else if (n->status != 0 && n->status != 2 && n->status != 3 && n->status != 6 && n->status != 7) {
                CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): illegal status.");
                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
            } else if (GCFStruct_GetString(call, "device", &device) != 0) {
                CDispatcher_SendError2Router(n->owner,
                    "sNetAccess_OpenCallback(): GCFStruct_GetString(device) failed.");
                result = "NET_ACCESS_RESULT_PARAMETER_ERROR";
            } else {
                if (n->status == 0) {
                    count = 100;
                    do {
                        StarRec_PAL_msleep(100);
                        count--;
                        st = n->status;
                    } while (st == 0 && count != 0);
                    if (st != 2 && st != 3 && st != 6 && st != 7)
                        result = "NET_ACCESS_RESULT_SYSTEM_ERROR";
                }
                if (StarRec_PAL_strcmp(result, "NET_ACCESS_RESULT_OK") == 0) {
                    if (StarRec_PAL_strlen(device) != 0) {
                        i = 0;
                        cmp = -1;
                        while (cmp != 0 && n->devs[i].dlci != 0) {
                            cmp = StarRec_PAL_strcmp(n->devs[i].name, device);
                            if (cmp != 0)
                                i++;
                        }
                        port = n->devs[i].port;
                        if (cmp == 0) {
                            if (n->ports[port].open == 0 || n->openCount == 0) {
                                if (n->openCount == 0)
                                    n->dunPort = 0;
                                else if (StarRec_PAL_strcmp(n->devs[i].name, "DUNGW_DATA") == 0
                                         || StarRec_PAL_strcmp(n->devs[i].name, "MODEM_PORT") == 0) {
                                    n->dunPort = port + 1;
                                    StarRec_PAL_memset(n->dunData, 0, 20);
                                }
                                if (GCFStruct_AppendIntFV(resp, "handle", port + 1) != 0
                                    || GCFStruct_AppendIntFV(resp, "dlci", n->devs[i].dlci) != 0) {
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_OpenCallback(): GCFStruct_AppendIntFV() failed.");
                                    err = 1;
                                } else if (n->active == 0)
                                    n->active = 1;
                            } else {
                                CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): port already open.");
                                result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                            }
                        } else {
                            CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): invalid device name.");
                            result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                        }
                    } else {
                        CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): no device name given.");
                        result = "NET_ACCESS_RESULT_NOT_ALLOWED";
                    }
                }
            }
            if (err == 0) {
                sender = *call->sender;
                if (n->ownerName == 0 && StarRec_PAL_strcmp(sender, "PhoneCtrl") == 0) {
                    first = 1;
                    name = internStarRec_PAL_calloc(StarRec_PAL_strlen(sender) + 1, 1);
                    n->ownerName = name;
                    if (name == 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_OpenCallback(): StarRec_PAL_calloc() failed.");
                        err = 1;
                    } else if (StarRec_PAL_strcpy(name, sender) == 0) {
                        CDispatcher_SendError2Router(n->owner, "sNetAccess_OpenCallback(): gcf_strcpy() failed.");
                        err = 1;
                    }
                }
            }
            if (err == 0) {
                if (first == 1)
                    CDispatcher_SendInfo2Router(n->owner, "NetAccess service component, " PSS_NAS_COMPONENT);
                if (StarRec_PAL_strcmp(result, "NET_ACCESS_RESULT_OK") == 0) {
                    if (GCFStruct_AppendIntFV(resp, "max_read", 128) != 0
                        || GCFStruct_AppendIntFV(resp, "max_write", 256) != 0) {
                        err = 1;
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_OpenCallback(): GCFStruct_AppendIntFV() failed.");
                    }
                    n->ports[port].open = 1;
                    if (n->openCount == 0)
                        n->ports[port].owned = 1;
                } else if (GCFStruct_AppendIntFV(resp, "handle", -1) != 0
                           || GCFStruct_AppendIntFV(resp, "max_read", -1) != 0
                           || GCFStruct_AppendIntFV(resp, "max_write", -1) != 0) {
                    err = 1;
                    CDispatcher_SendError2Router(n->owner,
                        "sNetAccess_OpenCallback(): GCFStruct_AppendIntFV() failed.");
                }
                if (err == 0) {
                    if (sNetAccess_SendGCFResp(n, resp, "result", result) != 0) {
                        CDispatcher_SendError2Router(n->owner,
                            "sNetAccess_OpenCallback(): sPhone_SendGCFResp() failed.");
                        internStarRec_PAL_free(resp);
                        resp = 0;
                        err = 1;
                    }
                    if (first == 1) {
                        st = n->status;
                        if (st == 2)
                            ;
                        else if (st == 3) {
                            if (n->powerState == 4) {
                                if (n->openCount < n->maxOpen) {
                                    st = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "ON",
                                        sNetAccess_PhonePower_eventDataComposeFunc);
                                    if (st != 0 && st != 3)
                                        CDispatcher_SendError2Router(n->owner,
                                            "sNetAccess_OpenCallback(): EventMgr_Send() failed.");
                                }
                            } else if (n->powerState == 2 || n->powerState == 3) {
                                st = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "OFF",
                                    sNetAccess_PhonePower_eventDataComposeFunc);
                                if (st != 0 && st != 3)
                                    CDispatcher_SendError2Router(n->owner,
                                        "sNetAccess_OpenCallback(): EventMgr_Send() failed.");
                            }
                        } else {
                            st = EventMgr_Send(n->eventMgr, "NET_ACCESS_EV_PHONE_POWER", "OFF",
                                sNetAccess_PhonePower_eventDataComposeFunc);
                            if (st != 0 && st != 3)
                                CDispatcher_SendError2Router(n->owner,
                                    "sNetAccess_OpenCallback(): EventMgr_Send() failed.");
                        }
                    }
                }
            } else if (resp != 0) {
                internStarRec_PAL_free(resp);
                resp = 0;
            }
        }
    }
    return err;
}
