/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "uar.h"

int MsgQueue_DeInit(void **queue);
int StarRec_LL_deInit(void **list);
int StarRec_PAL_ThreadWait(void *thread, int *result);
int StarRec_PAL_ThreadDeInit(void **thread);
void MemMgr_Shutdown(void *mgr);
int AmxSvcComp_RemoveInputChannel(void *amxSvcComp, struct uarAmxChannel *chan) __asm__("FUN_0806fa08");
int uniAudioReaderDeInit(struct uar **handle) __asm__("FUN_0809be3c");

int uniAudioReaderDeInit(struct uar **handle)
{
    int ret = 0;
    int result = 0;
    struct uar *uar;
    struct uarSysCallMsg *msg;

    if (handle == 0) {
        ret = 1;
        uarError(0, 1, "uniAudioReaderDeInit(), invalid parameter \"handle\"", "sss/SW/uniaudioreader/uar_svccomp.c",
            497);
    } else if (*handle == 0) {
        ret = 1;
        uarError(0, 1, "uniAudioReaderDeInit(), invalid parameter \"*handle\"", "sss/SW/uniaudioreader/uar_svccomp.c",
            503);
    } else {
        uar = *handle;
        if (uar->msgQueueSysCall != 0) {
            msg = uarMalloc(uar, sizeof(struct uarSysCallMsg));
            if (msg == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1, "uniAudioReaderDeInit(), function call uarMalloc() failed",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 520);
            } else {
                msg->type = 4;
                if (MsgQueue_SendMsg(uar->msgQueueSysCall, msg, 0) != 0) {
                    ret = 1;
                    uarFree(uar, msg);
                    uarError(uar->cdispatcher, 1,
                        "uniAudioReaderDeInit(), function call MsgQueue_SendMsg() failed \"msgQueueSysCall\"",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 540);
                }
            }
            if (MsgQueue_SendMsg(uar->msgQueueSysCall, 0, 256) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call MsgQueue_SendMsg() failed \"msgQueueSysCall\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 554);
            }
        }
        if (uar->comConfig != 0) {
            if (uar->comConfig->com != 0) {
                if (uar->comConfig->com->close(uar->comConfig->com) != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1, "uniAudioReaderDeInit(), function call fnComDeInit() failed.\n",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 571);
                }
            }
            if (uar->mutexCommConnect != 0) {
                if (StarRec_PAL_MutexWait(uar->mutexCommConnect) != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1,
                        "uniAudioReaderDeInit(), function call StarRec_PAL_MutexWait() failed",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 587);
                } else if (StarRec_PAL_MutexSignal(uar->mutexCommConnect) != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1,
                        "uniAudioReaderDeInit(), function call StarRec_PAL_MutexSignal() failed",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 593);
                }
            }
        }
        if (uar->syncLastBlockPlayed != 0) {
            if (uarSyncAction(uar->syncLastBlockPlayed, 1) == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1, "uniAudioReaderDeInit(), function call uarSync() failed",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 612);
            }
        }
        if (uniAudioReaderStop(uar) == 1) {
            ret = 1;
            uarError(uar->cdispatcher, 1, "uniAudioReaderDeInit(), function call uniAudioReaderStop() failed",
                "sss/SW/uniaudioreader/uar_svccomp.c", 622);
        }
        if (uar->msgQueueAmx != 0) {
            if (MsgQueue_SendMsg(uar->msgQueueAmx, 0, 256) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call MsgQueue_SendMsg() failed \"msgQueueAmx\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 634);
            }
        }
        if (uar->threadSysCall != 0) {
            if (StarRec_PAL_ThreadWait(uar->threadSysCall, &result) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_ThreadWait() failed "
                    "\"threadProcessingSysCall\"", "sss/SW/uniaudioreader/uar_svccomp.c", 652);
            }
            if (StarRec_PAL_ThreadDeInit(&uar->threadSysCall) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_ThreadDeInit() failed "
                    "\"threadProcessingSysCall\"", "sss/SW/uniaudioreader/uar_svccomp.c", 663);
            }
        }
        if (uar->threadAmx != 0) {
            if (StarRec_PAL_ThreadWait(uar->threadAmx, &result) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_ThreadWait() failed \"threadProcessingAmx\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 682);
            }
            if (StarRec_PAL_ThreadDeInit(&uar->threadAmx) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_ThreadDeInit() failed \"threadProcessingAmx\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 693);
            }
        }
        if (uar->amx != 0) {
            if (AmxSvcComp_RemoveInputChannel(uar->amxSvcComp, uar->amx) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call AmxSvcComp_RemoveInputChannel() failed",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 708);
            }
        }
        if (uar->syncStartPlaying != 0) {
            if (uarSyncDeInit(&uar->syncStartPlaying) == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call uarSyncDeInit() failed \"syncStartPlaying\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 721);
            }
        }
        if (uar->syncWindowing != 0) {
            if (uarSyncDeInit(&uar->syncWindowing) == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call uarSyncDeInit() failed \"syncWindowing\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 734);
            }
        }
        if (uar->syncLastBlockPlayed != 0) {
            if (uarSyncDeInit(&uar->syncLastBlockPlayed) == 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderInit(), function call uarSyncInit() failed \"syncLastBlockPlayed\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 747);
            }
        }
        if (uar->semaAmxRingBuffer != 0) {
            if (StarRec_PAL_SemaDeInit(&uar->semaAmxRingBuffer) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1, "uniAudioReaderDeInit(), function call StarRec_PAL_SemaDeInit() failed",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 759);
            }
        }
        if (uar->msgQueueSysCall != 0) {
            if (MsgQueue_DeInit(&uar->msgQueueSysCall) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call MsgQueue_DeInit() failed \"msgQueueSysCall\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 773);
            }
        }
        if (uar->msgQueueAmx != 0) {
            if (MsgQueue_DeInit(&uar->msgQueueAmx) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call MsgQueue_DeInit() failed \"msgQueueAmx\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 787);
            }
        }
        if (uar->lstWaitSysCalls != 0) {
            if (StarRec_LL_deInit(&uar->lstWaitSysCalls) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_LL_deInit() failed \"lstWaitSysCalls\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 802);
            }
        }
        if (uar->mutexLLAccess != 0) {
            if (StarRec_PAL_MutexDeInit(&uar->mutexMemAccess) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_MutexDeInit() failed \"mutexMemAccess\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 817);
            }
        }
        if (uar->mutexFlags != 0) {
            if (StarRec_PAL_MutexDeInit(&uar->mutexFlags) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_MutexDeInit() failed \"mutexFlags\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 832);
            }
        }
        if (uar->mutexCommConnect != 0) {
            if (StarRec_PAL_MutexDeInit(&uar->mutexCommConnect) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_MutexDeInit() failed \"mutexCommConnect\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 847);
            }
        }
        if (uar->mutexLLAccess != 0) {
            if (StarRec_PAL_MutexDeInit(&uar->mutexLLAccess) != 0) {
                ret = 1;
                uarError(uar->cdispatcher, 1,
                    "uniAudioReaderDeInit(), function call StarRec_PAL_MutexDeInit() failed \"mutexLLAccess\"",
                    "sss/SW/uniaudioreader/uar_svccomp.c", 862);
            }
        }
        if (uar->comConfig != 0) {
            if (uar->comConfig->com != 0) {
                if (uar->comConfig->deInit(uar->comConfig) != 0) {
                    ret = 1;
                    uarError(uar->cdispatcher, 1, "uniAudioReaderDeInit(), function call fnComDeInit() failed.\n",
                        "sss/SW/uniaudioreader/uar_svccomp.c", 879);
                }
            }
            if (uar->comConfig->params != 0) {
                internStarRec_PAL_free(uar->comConfig->params);
                uar->comConfig->params = 0;
            }
            internStarRec_PAL_free(uar->comConfig);
            uar->comConfig = 0;
        }
        if (uar->memoryMgr != 0)
            MemMgr_Shutdown(uar->memoryMgr);
        if (uar->syscallPlay != 0) {
            internStarRec_PAL_free(uar->syscallPlay);
            uar->syscallPlay = 0;
        }
        if (uar->syscallStop != 0) {
            internStarRec_PAL_free(uar->syscallStop);
            uar->syscallStop = 0;
        }
        if (uar->syscallGetStatus != 0) {
            internStarRec_PAL_free(uar->syscallGetStatus);
            uar->syscallGetStatus = 0;
        }
        if (uar->syscallWait != 0) {
            internStarRec_PAL_free(uar->syscallWait);
            uar->syscallWait = 0;
        }
        internStarRec_PAL_free(*handle);
        *handle = 0;
    }
    if (ret != 0) {
        uarError(0, 1, "uniAudioReaderDeInit(), deinitializing failed!\n", "sss/SW/uniaudioreader/uar_svccomp.c", 936);
        ret = 0;
    }
    return ret;
}
