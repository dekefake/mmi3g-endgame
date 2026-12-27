#include "scp.h"

typedef struct RmssSubOwner RmssSubOwner;
struct ConfigMgr;

typedef struct RmssSubIf {
    int (*setRouter)(void *c, int *r);
    int (*run)(void *c);
    int (*sendMsg)(void *ch, char *gcf);
    int (*stop)(void *c);
    void *privateData;
} RmssSubIf;

typedef struct RmssSub {
    const char *name;
    RmssSubIf *iface;
    int a8;
    int state;
    struct ConfigMgr *config;
    void *parser;
    StarRec_PAL_Mutex mutex;
    int readMsgQueueSize;
    MsgQueue *queue;
    int a36[3];
    int a48;
    char a52[100];
} RmssSub;

struct RmssSubOwner {
    int a0[6];
    RmssSubIf iface;
    RmssSub *sub;
};

extern const char rmssFile[] __attribute__((visibility("hidden")));

void CDM_ThrowMsg(void *m, const char *text, const char *file, int line, int type, int ret);
int ConfigMgr_GetValueIntegerElemDef(void *c, const char *section, const char *key, int index, int min, int max,
                                     int def, int *out);
int sRmssSub_ChRun(void *c) __attribute__((visibility("hidden")));
int sRmssSub_ChSetRouter(void *c, int *r) __attribute__((visibility("hidden")));
int sRmssSub_ChSendMsg(void *ch, char *gcf) __attribute__((visibility("hidden")));
int sRmssSub_ChStop(void *c) __attribute__((visibility("hidden")));
int StarRec_RmssSub_DeInit(RmssSubOwner **pp);
int StarRec_RmssSub_Init(RmssSubOwner **ppRmssSub, struct ConfigMgr *pConfigMgr);

static __inline__ int sRmssSub_ConfigGet(RmssSub *sub, struct ConfigMgr *config)
{
    int ret = 0;

    if (ConfigMgr_GetValueIntegerElemDef(config, "RmssService", "ReadMsgQueueSize", 0, 10, 10000, 100,
                                         &sub->readMsgQueueSize) != 0) {
        CDM_ThrowMsg(sub, "sRmssSub_ConfigGet(): ConfigMgr_GetValueIntegerElemDef(\"ReadMsgQueueSize\") failed.",
                     rmssFile, 732, 1, 1);
        ret = 5;
    }
    return ret;
}

int StarRec_RmssSub_Init(RmssSubOwner **ppRmssSub, struct ConfigMgr *pConfigMgr)
{
    int ret = 0;
    RmssSubOwner *o;
    RmssSub *sub = NULL;

    if (ppRmssSub == NULL) {
        CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): invalid parameter \"ppRmssSub\".", rmssFile, 1259, 1, 1);
        ret = 1;
    } else if (*ppRmssSub != NULL) {
        CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): invalid parameter \"(*ppRmssSub)\".", rmssFile, 1265, 1, 1);
        ret = 1;
    } else if (pConfigMgr == NULL) {
        CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): invalid parameter \"pConfigMgr\".", rmssFile, 1271, 1, 1);
        ret = 1;
    } else {
        o = internStarRec_PAL_calloc(1, sizeof(RmssSubOwner));
        *ppRmssSub = o;
        if (o == NULL) {
            CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): no memory available.", rmssFile, 1284, 1, 1);
            ret = 2;
        } else {
            o->sub = internStarRec_PAL_calloc(1, sizeof(RmssSub));
            if ((*ppRmssSub)->sub == NULL) {
                CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): no memory available.", rmssFile, 1297, 1, 1);
                ret = 2;
            } else {
                (*ppRmssSub)->sub->state = 1;
                (*ppRmssSub)->sub->name = "RmssService";
                (*ppRmssSub)->sub->iface = &(*ppRmssSub)->iface;
                (*ppRmssSub)->sub->iface->run = sRmssSub_ChRun;
                (*ppRmssSub)->sub->iface->stop = sRmssSub_ChStop;
                (*ppRmssSub)->sub->a48 = 0;
                (*ppRmssSub)->sub->config = pConfigMgr;
                (*ppRmssSub)->sub->iface->privateData = *ppRmssSub;
                (*ppRmssSub)->iface.setRouter = sRmssSub_ChSetRouter;
                (*ppRmssSub)->sub->iface->sendMsg = sRmssSub_ChSendMsg;
                sub = (*ppRmssSub)->sub;
                if (sRmssSub_ConfigGet(sub, pConfigMgr) != 0) {
                    CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): sRmssSub_ConfigGet() failed.", rmssFile, 1331, 1,
                                 1);
                    ret = 5;
                } else if (StarRec_PAL_MutexInit(&sub->mutex) != 0) {
                    CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): StarRec_PAL_MutexInit() failed.", rmssFile, 1340,
                                 1, 1);
                    ret = 5;
                } else if (GCFParse_Init(&sub->parser) != 0) {
                    CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): GCFParse_Init() failed.", rmssFile, 1349, 1, 1);
                    ret = 5;
                } else if (MsgQueue_Init(&sub->queue, sub->readMsgQueueSize) != 0) {
                    CDM_ThrowMsg(NULL, "StarRec_RmssSub_Init(): MsgQueue_Init() failed.", rmssFile, 1360, 1, 1);
                    ret = 5;
                }
            }
            if (ret != 0) {
                StarRec_RmssSub_DeInit(ppRmssSub);
            }
        }
    }
    return ret;
}
