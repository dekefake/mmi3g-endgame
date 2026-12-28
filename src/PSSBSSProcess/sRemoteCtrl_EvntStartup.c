/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GcfSrv {
    void *owner;
    char pad4[0x30 - 4];
    char *eventDestination;
    char pad34[0x38 - 0x34];
    char *serviceName;
    char pad3c[0x5c4 - 0x3c];
    int timerRunning;
    char timer[0x5d4 - 0x5c8];
    int timerEnabled;
};

struct RcMsg {
    int type;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int GCFStruct_GetString(void *msg, const char *name, const char **value) __asm__("GCFStruct_GetString");
unsigned int StarRec_PAL_strlen(const char *s) __asm__("StarRec_PAL_strlen");
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size) __asm__("internStarRec_PAL_calloc");
char *StarRec_PAL_strcpy(char *dst, const char *src) __asm__("StarRec_PAL_strcpy");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
int Timer_Start(void *timer, unsigned short ms) __asm__("FUN_08104e08");
int sRemoteCtrl_EvntStartup(void *handle, struct RcMsg *msg) __asm__("FUN_080ffac8");

int sRemoteCtrl_EvntStartup(void *handle, struct RcMsg *msg)
{
    int failed = 0;
    struct GcfSrv *c;
    const char *service = 0;

    if (handle == 0) {
        failed = 1;
    } else {
        c = handle;
        if (msg == 0) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_EvntStartup(): Invalid message.");
            failed = 1;
        } else if (msg->type != 4) {
            CDispatcher_SendError2Router(c->owner, "sRemoteCtrl_EvntStartup(): invalid message type.");
            failed = 1;
        } else if (GCFStruct_GetString(msg, "SERVICE", &service) != 0) {
            CDispatcher_SendError2Router(c->owner,
                "sRemoteCtrl_EvntStartup(): GCFStruct_GetIdentifier(serviceName) failed.");
            failed = 1;
        } else {
            if (c->serviceName != 0) {
                internStarRec_PAL_free(c->serviceName);
                c->serviceName = 0;
            }
            if (*service != 0) {
                c->serviceName = internStarRec_PAL_calloc(StarRec_PAL_strlen(service) + 1, 1);
                if (c->serviceName == 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_EvntStartup(): StarRec_PAL_calloc(serviceName) failed.");
                    failed = 1;
                } else if (StarRec_PAL_strcpy(c->serviceName, service) == 0) {
                    CDispatcher_SendError2Router(c->owner,
                        "sRemoteCtrl_EvntStartup(): StarRec_PAL_strcpy(serviceName) failed.");
                    failed = 1;
                }
                if (c->eventDestination == 0) {
                    c->eventDestination = internStarRec_PAL_calloc(StarRec_PAL_strlen(service) + 1, 1);
                    if (c->eventDestination == 0) {
                        if (c != 0)
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_EvntStartup(): StarRec_PAL_calloc(eventDestination) failed.");
                        failed = 1;
                    } else if (StarRec_PAL_strcpy(c->eventDestination, service) == 0) {
                        if (c != 0)
                            CDispatcher_SendError2Router(c->owner,
                                "sRemoteCtrl_EvntStartup(): StarRec_PAL_strcpy(eventDestination) failed.");
                        failed = 1;
                    } else if (c->timerEnabled != 0) {
                        Timer_Start(c->timer, 3000);
                        c->timerRunning = 1;
                    }
                }
            }
        }
    }
    return failed;
}
