/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

int sRecorder_EncoderFreeSrc(struct sRecorder *rec, void **src)
{
    int ret = 0;
    void *buffer = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_EncoderFreeSrc(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 5301, 1, 1);
        ret = 1;
    } else if (src == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderFreeSrc(): invalid parameter \"ppSrcIoHandle\".",
            "sss/SW/memorecorder/recorder.c", 5307, 1, 1);
        ret = 1;
    } else if (*src == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderFreeSrc(): invalid parameter \"(*ppSrcIoHandle)\".",
            "sss/SW/memorecorder/recorder.c", 5313, 1, 1);
        ret = 1;
    } else {
        if (rec->directWrite == 1) {
            if (StarRec_IoSeek(*src, 0, 0) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderFreeSrc(): StarRec_IoSeek() failed.",
                    "sss/SW/memorecorder/recorder.c", 5327, 1, 1);
                ret = 7;
            } else if (StarRec_IoPtrGet(*src, &buffer) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderFreeSrc(): StarRec_IoPtrGet() failed.",
                    "sss/SW/memorecorder/recorder.c", 5335, 1, 1);
                ret = 7;
            }
        }
        if (ret == 0) {
            if (StarRec_IoMemClose(src) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderFreeSrc(): StarRec_IoMemClose() failed.",
                    "sss/SW/memorecorder/recorder.c", 5348, 1, 1);
                ret = 7;
            } else if (rec->directWrite == 1) {
                if (rec->amx->releaseMsgBuffer(rec->amx, buffer) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderFreeSrc(): fpReleaseMsgBuffer() failed.",
                        "sss/SW/memorecorder/recorder.c", 5361, 1, 1);
                    ret = 7;
                }
            }
        }
    }
    return ret;
}

int sRecorder_StateSetAndTrigger(struct sRecorder *rec, unsigned int state)
{
    int ret = 0;
    void *buffer = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_StateSetAndTrigger(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 6189, 1, 1);
        ret = 1;
    } else if (state > 7) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_StateSetAndTrigger(): invalid parameter \"eRecorderState\".",
            "sss/SW/memorecorder/recorder.c", 6202, 1, 1);
        ret = 1;
    } else {
        rec->state = state;
        if (rec->amx->requestCtrlMsgBuffer(rec->amx, 0, &buffer, 0) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_StateSetAndTrigger(): fpRequestCtrlMsgBuffer() failed.",
                "sss/SW/memorecorder/recorder.c", 6221, 1, 1);
            ret = 7;
        } else {
            if (rec->amx->sendCtrlMsgOMQ(rec->amx, buffer, 100) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_StateSetAndTrigger(): fpSendCtrlMsgOMQ() failed.",
                    "sss/SW/memorecorder/recorder.c", 6234, 1, 1);
                ret = 7;
            }
            if (ret != 0)
                rec->amx->releaseMsgBuffer(rec->amx, buffer);
        }
    }
    return ret;
}

int sRecorder_MemoAccessCheck(struct sRecorder *rec, const char *name, int *inUse)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(rec, "sRecorder_MemoAccessCheck(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 5758, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoAccessCheck(): invalid parameter \"pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 5764, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoAccessCheck(): invalid parameter \"(*pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 5770, 1, 1);
        ret = 1;
    } else if (inUse == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoAccessCheck(): invalid parameter \"pMemoInUse\".",
            "sss/SW/memorecorder/recorder.c", 5776, 1, 1);
        ret = 1;
    } else if (*inUse != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_MemoAccessCheck(): invalid parameter \"(*pMemoInUse)\".",
            "sss/SW/memorecorder/recorder.c", 5782, 1, 1);
        ret = 1;
    } else {
        if (rec->memoInUse != 0 && StarRec_PAL_strcmp(rec->memoInUse, name) == 0)
            *inUse = 1;
    }
    return ret;
}

int sRecorder_FileCheck(struct sRecorder *rec, const char *dir, const char *name)
{
    int ret = 0;
    char **file = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_FileCheck(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            6645, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCheck(): invalid parameter \"pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 6651, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCheck(): invalid parameter \"(*pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 6657, 1, 1);
        ret = 1;
    } else {
        if (dynstring_init(&file) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCheck(): dynstring_init() failed.",
                "sss/SW/memorecorder/recorder.c", 6666, 1, 1);
            ret = 7;
        } else {
            ret = sRecorder_FileNameCreate(rec, name, dir, file);
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCheck(): sRecorder_FileNameCreate() failed.",
                    "sss/SW/memorecorder/recorder.c", 6679, 1, 1);
            } else {
                switch (Files_CheckFile(*file)) {
                case 0:
                    ret = 3;
                    break;
                case 1:
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCheck(): specified file is not writable.",
                        "sss/SW/memorecorder/recorder.c", 6699, 1, 1);
                    ret = 6;
                    break;
                case 2:
                case 3:
                    break;
                default:
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCheck(): Files_CheckFile() failed.",
                        "sss/SW/memorecorder/recorder.c", 6710, 1, 1);
                    ret = 7;
                    break;
                }
            }
            if (dynstring_deInit(&file) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCheck(): dynstring_deInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 6722, 1, 1);
                ret = 7;
            }
        }
    }
    return ret;
}

int sRecorder_FileCopy(struct sRecorder *rec, const char *dest, const char *src)
{
    int ret = 0;
    void *in = 0;
    void *out = 0;
    unsigned int numRead = 0;
    unsigned int numWritten = 0;
    char buffer[1024];
    int result;

    memset(buffer, 0, sizeof(buffer));
    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_FileCopy(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            6782, 1, 1);
        ret = 1;
    } else if (dest == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): invalid parameter \"pDestFile\".",
            "sss/SW/memorecorder/recorder.c", 6788, 1, 1);
        ret = 1;
    } else if (*dest == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): invalid parameter \"(*pDestFile)\".",
            "sss/SW/memorecorder/recorder.c", 6794, 1, 1);
        ret = 1;
    } else if (src == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): invalid parameter \"pSrcFile\".",
            "sss/SW/memorecorder/recorder.c", 6800, 1, 1);
        ret = 1;
    } else if (*src == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): invalid parameter \"(*pSrcFile)\".",
            "sss/SW/memorecorder/recorder.c", 6806, 1, 1);
        ret = 1;
    } else {
        if (StarRec_IoFileInit(&in, src, 0, 2) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): StarRec_IoFileInit() failed.",
                "sss/SW/memorecorder/recorder.c", 6815, 1, 1);
            ret = 7;
        } else {
            if (StarRec_IoFileInit(&out, dest, 3, 2) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): StarRec_IoFileInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 6826, 1, 1);
                ret = 7;
            } else {
                do {
                    result = StarRec_IoRead(in, buffer, sizeof(buffer), &numRead);
                    switch (result) {
                    case 0:
                        if (StarRec_IoWrite(out, buffer, numRead, &numWritten) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): StarRec_IoRead() failed.",
                                "sss/SW/memorecorder/recorder.c", 6847, 1, 1);
                            ret = 7;
                        }
                        break;
                    case 5:
                        break;
                    default:
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): StarRec_IoRead() failed.",
                            "sss/SW/memorecorder/recorder.c", 6856, 1, 1);
                        ret = 7;
                        break;
                    }
                } while (result == 0 && ret == 0);
                if (StarRec_IoFileClose(&out) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): StarRec_IoFileClose() failed.",
                        "sss/SW/memorecorder/recorder.c", 6867, 1, 1);
                    ret = 7;
                }
                if (ret != 0)
                    StarRec_PAL_remove(dest);
            }
            if (StarRec_IoFileClose(&in) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileCopy(): StarRec_IoFileClose() failed.",
                    "sss/SW/memorecorder/recorder.c", 6885, 1, 1);
                ret = 7;
            }
        }
    }
    return ret;
}

int sRecorder_PersDataResFileStore(struct sRecorder *rec)
{
    int ret;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataResFileStore(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 2092, 1, 1);
        ret = 1;
    } else if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileStore(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 2098, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileStore(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 2104, 1, 1);
        ret = 1;
    } else if (rec->resPersDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileStore(): invalid parameter \"pRecorder->pResPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 2110, 1, 1);
        ret = 1;
    } else if (*rec->resPersDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataResFileStore(): invalid parameter \"(*pRecorder->pResPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 2116, 1, 1);
        ret = 1;
    } else {
        ret = sRecorder_FileCheck(rec, 0, rec->persDataFile);
        switch (ret) {
        case 0:
            ret = sRecorder_FileCopy(rec, rec->resPersDataFile, rec->persDataFile);
            if (ret != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataResFileStore(): sRecorder_FileCopy() failed.",
                    "sss/SW/memorecorder/recorder.c", 2136, 1, 1);
            }
            break;
        case 3:
            ret = 0;
            break;
        default:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataResFileStore(): sRecorder_FileCheck() failed.",
                "sss/SW/memorecorder/recorder.c", 2145, 1, 1);
            break;
        }
    }
    return ret;
}

int sRecorder_CopyString(struct sRecorder *rec, const char *src, char **dest)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_CopyString(): invalid parameter \"pRecorder\".", "sss/SW/memorecorder/recorder.c",
            6942, 1, 1);
        ret = 1;
    } else if (src == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CopyString(): invalid parameter \"pSrcString\".",
            "sss/SW/memorecorder/recorder.c", 6948, 1, 1);
        ret = 1;
    } else if (*src == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CopyString(): invalid parameter \"(*pSrcString)\".",
            "sss/SW/memorecorder/recorder.c", 6954, 1, 1);
        ret = 1;
    } else if (dest == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CopyString(): invalid parameter \"ppDestString\".",
            "sss/SW/memorecorder/recorder.c", 6960, 1, 1);
        ret = 1;
    } else if (*dest != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CopyString(): invalid parameter \"(*ppDestString)\".",
            "sss/SW/memorecorder/recorder.c", 6966, 1, 1);
        ret = 1;
    } else {
        *dest = internStarRec_PAL_calloc(StarRec_PAL_strlen(src) + 1, 1);
        if (*dest == 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_CopyString(): no memory available.",
                "sss/SW/memorecorder/recorder.c", 6981, 1, 1);
            ret = 2;
        } else
            StarRec_PAL_strcpy(*dest, src);
    }
    return ret;
}

int sRecorder_GCFGetStrValue(struct sRecorder *rec, struct GCFStruct *gcf, const char *name, char **value)
{
    int ret = 0;
    const char *str = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFGetStrValue(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 7051, 1, 1);
        ret = 1;
    } else if (gcf == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetStrValue(): invalid parameter \"pCallGCFStruct\".",
            "sss/SW/memorecorder/recorder.c", 7057, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetStrValue(): invalid parameter \"pFVName\".",
            "sss/SW/memorecorder/recorder.c", 7063, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetStrValue(): invalid parameter \"(*pFVName)\".",
            "sss/SW/memorecorder/recorder.c", 7069, 1, 1);
        ret = 1;
    } else if (value == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetStrValue(): invalid parameter \"ppStrValue\".",
            "sss/SW/memorecorder/recorder.c", 7075, 1, 1);
        ret = 1;
    } else if (*value != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetStrValue(): invalid parameter \"(*ppStrValue)\".",
            "sss/SW/memorecorder/recorder.c", 7081, 1, 1);
        ret = 1;
    } else {
        if (GCFStruct_GetString(gcf, name, &str) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetStrValue(): GCFStruct_GetString() failed.",
                "sss/SW/memorecorder/recorder.c", 7090, 1, 1);
            ret = 7;
        } else {
            *value = internStarRec_PAL_calloc(StarRec_PAL_strlen(str) + 1, 1);
            if (*value == 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFGetStrValue(): no memory available.",
                    "sss/SW/memorecorder/recorder.c", 7105, 1, 1);
                ret = 2;
            } else
                StarRec_PAL_strcpy(*value, str);
        }
    }
    return ret;
}

int sRecorder_GCFSendEvent(struct sRecorder *rec, const char *name)
{
    int ret = 0;
    struct GCFStruct *evnt = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_GCFSendEvent(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 7896, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendEvent(): invalid parameter \"pEventName\".",
            "sss/SW/memorecorder/recorder.c", 7902, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendEvent(): invalid parameter \"(*pEventName)\".",
            "sss/SW/memorecorder/recorder.c", 7908, 1, 1);
        ret = 1;
    } else {
        if (GCFStruct_CreateEvnt(rec->eventAddr, name, &evnt) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendEvent(): GCFStruct_CreateEvnt() failed.",
                "sss/SW/memorecorder/recorder.c", 7917, 1, 1);
            ret = 7;
        } else if (CDispatcher_SendGCFStruct2Router(rec->cdispatcher, evnt) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_GCFSendEvent(): CDispatcher_SendGCFStruct2Router() failed.",
                "sss/SW/memorecorder/recorder.c", 7928, 1, 1);
            ret = 7;
        } else
            evnt = 0;
    }
    if (evnt != 0)
        GCFStruct_FreeGCFStruct(evnt);
    return ret;
}
