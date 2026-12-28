/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfMsg {
    int type;
};

struct sPhoneCmd {
    int id;
    int type;
    char *number;
    char pad0c[0x48 - 0x0c];
    int flags;
    char prefix[8];
};

struct sPhone {
    void *owner;
    char pad04[0x0c - 0x04];
    void *phone;
    char pad10[0xe0 - 0x10];
    int notOpen;
    char pade4[0xc54 - 0xe4];
    void *respMgr;
    char padc58[0xf4c - 0xc58];
    int clirEnabled;
    int clirMode;
    char padf54[0xf98 - 0xf54];
    int dialPending;
    char padf9c[0xffc - 0xf9c];
    int dtmfActive;
    char *dtmfSeq;
    char pad1004[0x1018 - 0x1004];
    int paused;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_CreateRespHeader(void *req, void **resp) __asm__("GCFStruct_CreateRespHeader");
int GCFStruct_GetString(void *gcf, const char *key, char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const void *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(void *dst, const void *src) __asm__("StarRec_PAL_strcpy");
char *StarRec_PAL_strncat(char *dst, const void *src, unsigned int n) __asm__("StarRec_PAL_strncat");
int StarRec_PAL_strcmp(const char *a, const char *b) __asm__("StarRec_PAL_strcmp");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int GCFStruct_FreeGCFStruct(void *gcf) __asm__("GCFStruct_FreeGCFStruct");
void sPhone_StripNumber(unsigned char *s) __asm__("FUN_08121c18");
int sPhone_CheckSSString(const void *s) __asm__("FUN_08121c80");
int sPhone_SendDialResp(struct sPhone *p, void *gcf, int callId, const char *reason, const char *result) __asm__("FUN_08121cf4");
int ResponseMgr_Add(void *mgr, void *resp, int *id) __asm__("FUN_0813ee0c");
int ResponseMgr_Remove(void *mgr, void *resp) __asm__("FUN_0813efc4");
int GPhone_Execute(void *phone, struct sPhoneCmd *cmd, int id) __asm__("FUN_081591c8");
int sPhone_DialCallback(void *handle, struct GcfMsg *msg) __asm__("FUN_08121dc8");

int sPhone_DialCallback(void *handle, struct GcfMsg *msg)
{
    int err = 0;
    struct sPhoneCmd cmd;
    const char *result = "PHONE_RESULT_OK";
    char *number = 0;
    void *resp = 0;
    int respId = 0;
    unsigned int start = 1;
    int pause = 0;
    unsigned char *dial = 0;
    struct sPhone *p;
    unsigned int len;
    unsigned int i;
    unsigned char *s;

    if (handle == 0)
        err = 1;
    else {
        p = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): invalid message.");
            err = 1;
        } else if (msg->type != 1) {
            CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): invalid message type.");
            err = 1;
        } else {
            cmd.type = 10;
            cmd.id = 0;
            cmd.number = 0;
            cmd.flags = 0;
            if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): GCFStruct_CreateRespHeader() failed.");
                err = 1;
            } else if (GCFStruct_GetString(msg, "number", &number) != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): GCFStruct_GetString(number) failed.");
                result = "PHONE_RESULT_PARAMETER_ERROR";
            } else if (p->notOpen != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): phone not opened.");
                result = "PHONE_RESULT_NOT_OPEN";
            } else if (p->paused != 0) {
                CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): driver paused.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else if (p->dtmfActive != 0) {
                CDispatcher_SendError2Router(p->owner,
                    "sPhone_DialCallback(): DTMF sequence runninng, no dial allowed.");
                result = "PHONE_RESULT_NOT_ALLOWED";
            } else {
                dial = internStarRec_PAL_calloc(StarRec_PAL_strlen(number) + 1, 1);
                if (dial == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): StarRec_PAL_calloc() failed.");
                    err = 1;
                } else if (StarRec_PAL_strcpy(dial, number) == 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): StarRec_PAL_strcpy() failed.");
                    err = 1;
                } else {
                    if (StarRec_PAL_strlen(dial) != 0) {
                        sPhone_StripNumber(dial);
                        len = StarRec_PAL_strlen(dial);
                        if (len == 0) {
                            CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): no number to dial.");
                            result = "PHONE_RESULT_PARAMETER_ERROR";
                        } else {
                            if (p->clirEnabled != 0 && sPhone_CheckSSString(dial) == 0) {
                                switch (p->clirMode) {
                                case 1:
                                    StarRec_PAL_strcpy(cmd.prefix, "*31#");
                                    break;
                                case 2:
                                    StarRec_PAL_strcpy(cmd.prefix, "#31#");
                                    break;
                                default:
                                    StarRec_PAL_strcpy(cmd.prefix, "");
                                }
                            } else
                                StarRec_PAL_strcpy(cmd.prefix, "");
                            if (sPhone_CheckSSString(dial) == 1) {
                                s = dial;
                                while (*s == ' ')
                                    s++;
                                s++;
                                if (*s == '*' || *s == '#')
                                    s++;
                                while (*s != '#' && *s != 0)
                                    s++;
                                start = s - dial + 2;
                            }
                            for (i = start; i < len && pause == 0; i++)
                                if (dial[i] == '+' || dial[i] == 'p' || dial[i] == 'w' || dial[i] == 'P'
                                    || dial[i] == 'W')
                                    pause = 1;
                            if (pause != 0) {
                                p->dtmfSeq = internStarRec_PAL_calloc(len - i + 1, 1);
                                if (p->dtmfSeq == 0) {
                                    CDispatcher_SendError2Router(p->owner,
                                        "sPhone_DialCallback(): StarRec_PAL_calloc() failed.");
                                    err = 1;
                                } else if (StarRec_PAL_strcpy(p->dtmfSeq, dial + i) == 0) {
                                    CDispatcher_SendError2Router(p->owner,
                                        "sPhone_DialCallback(): StarRec_PAL_strcpy() failed.");
                                    err = 1;
                                } else {
                                    p->dtmfActive = 1;
                                    len = i - 1;
                                }
                            }
                            cmd.number = internStarRec_PAL_calloc(len + 6, 1);
                            if (cmd.number == 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_DialCallback(): StarRec_PAL_calloc() failed.");
                                err = 1;
                            } else if (StarRec_PAL_strcpy(cmd.number, cmd.prefix) == 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_DialCallback(): StarRec_PAL_strcpy() failed.");
                                err = 1;
                            } else if (StarRec_PAL_strncat(cmd.number, dial, len) == 0) {
                                CDispatcher_SendError2Router(p->owner,
                                    "sPhone_DialCallback(): StarRec_PAL_strcat() failed.");
                                err = 1;
                            }
                        }
                    }
                    if (err == 0 && StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") == 0) {
                        if (ResponseMgr_Add(p->respMgr, resp, &respId) != 0) {
                            CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): ResponseMgr_Add() failed.");
                            err = 1;
                        } else if (GPhone_Execute(p->phone, &cmd, respId) != 0) {
                            CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): GPhone_Execute() failed.");
                            ResponseMgr_Remove(p->respMgr, resp);
                            err = 1;
                        } else
                            p->dialPending = 1;
                    }
                }
            }
            if (dial != 0)
                internStarRec_PAL_free(dial);
            if (err != 0) {
                if (cmd.number != 0)
                    internStarRec_PAL_free(cmd.number);
                if (p->dtmfSeq != 0) {
                    internStarRec_PAL_free(p->dtmfSeq);
                    p->dtmfSeq = 0;
                }
                if (resp != 0)
                    GCFStruct_FreeGCFStruct(resp);
            } else if (StarRec_PAL_strcmp(result, "PHONE_RESULT_OK") != 0) {
                if (sPhone_SendDialResp(p, resp, 0, "PHONE_REASON_UNKNOWN", result) != 0) {
                    CDispatcher_SendError2Router(p->owner, "sPhone_DialCallback(): sPhone_SendDialResp() failed.");
                    GCFStruct_FreeGCFStruct(resp);
                    err = 1;
                }
            }
        }
    }
    return err;
}
