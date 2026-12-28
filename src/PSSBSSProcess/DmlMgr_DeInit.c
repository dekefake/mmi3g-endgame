/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dmldevlist.h"

struct DmlMgr {
    void *owner;
    void *cfg;
    struct DmlMgrDeviceList *devList;
    void *f12;
    void *sysCallMgr;
    void *gcfMsgMgr;
    char pad24[48 - 24];
    const char *path;
};

int CDispatcher_SendError2Router(void *owner, const char *msg) __asm__("CDispatcher_SendError2Router");
int SysCallMgr_AbortAll(void *m) __asm__("SysCallMgr_AbortAll");
int SysCallMgr_DeInit(void **m) __asm__("SysCallMgr_DeInit");
int GCFMsgMgr_DeInit(void **m) __asm__("GCFMsgMgr_DeInit");

int DmlMgr_DeInit(struct DmlMgr **pp) __asm__("FUN_08049830");

int DmlMgr_DeInit(struct DmlMgr **pp)
{
    int ret = 0;
    struct DmlMgr *m;

    if (pp == 0)
        ret = 1;
    else if ((m = *pp) == 0)
        ret = 1;
    else {
        if (m->sysCallMgr != 0) {
            if (SysCallMgr_AbortAll(m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "DmlMgr_DeInit(), function call SysCallMgr_AbortAll() failed.");
            }
            if (SysCallMgr_DeInit(&m->sysCallMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "DmlMgr_DeInit(), de-init system call manager failed");
            }
        }
        if (m->gcfMsgMgr != 0) {
            if (GCFMsgMgr_DeInit(&m->gcfMsgMgr) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner,
                    "DmlMgr_DeInit(), function call StarRec_PAL_MutexSignal() failed.");
            }
        }
        if (m->devList != 0) {
            if (DmlMgrDeviceList_Save(m->devList, m->path) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "DmlMgrDeviceList_Save() failed.");
            }
            if (DmlMgrDeviceList_Destroy(&m->devList) != 0) {
                ret = 1;
                CDispatcher_SendError2Router(m->owner, "DmlMgrDeviceList_DeInit() failed.");
            }
        }
        if (m->f12 != 0) {
            internStarRec_PAL_free(m->f12);
            m->f12 = 0;
        }
        internStarRec_PAL_free(*pp);
        *pp = 0;
    }
    return ret;
}
