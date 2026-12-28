/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

int GCFStruct_GetString(struct DsrMessage *msg, const char *name, const char **value);
int GCFStruct_GetInteger(struct DsrMessage *msg, const char *name, int **value);
int GCFStruct_AppendIdentFV(void *msg, const char *name, const char *value);
unsigned int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);
void *StarRec_PAL_fopen(const char *name, const char *mode);
int StarRec_PAL_fread(void *data, unsigned int size, unsigned int num, void *file);
int StarRec_PAL_fseek(void *file, int offset, int whence);
int StarRec_PAL_ftell(void *file);
int StarRec_PAL_fclose(void *file);
int StarRec_PAL_remove(const char *name);
void *internStarRec_PAL_calloc(unsigned int num, unsigned int size);
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int DsrF_SetTrainingParams(int handle, int user, void *data) __asm__("FUN_080b1a50");
const char *DsrF_GetErrorText(int handle) __asm__("FUN_080aee48");
int DSR_SetTrainingParams(struct SSDsr *dsr, struct DsrMessage *msg) __asm__("FUN_080ed6d0");

static inline int SSDsr_SetTrainingParams(struct SSDsr *dsr, int user, const char *file)
{
    int ret = 0;
    char *path = 0;

    if (dsr->router == 0) {
        ret = 3;
    } else if (user < -1) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter user_id invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), invalid parameter iUserID");
        ret = 3;
    } else if (file == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter patternfile invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), invalid parameter pPatternfile");
        ret = 3;
    } else if (dsr->sdtLock == 0) {
        if (SSDsr_SetErrorMsg(dsr, "Error: Passed parameter recog_service->SDT_Locking_Mutex invalid.", 0) != 1)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
        CDispatcher_SendError2Router(dsr->router,
            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), invalid parameter recog_service->SDT_Locking_Mutex");
        ret = 3;
    } else {
        if (StarRec_PAL_MutexWait(dsr->sdtLock) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: StarRec_PAL_MutexWait() SDT_Locking_Mutex failed");
        if (dsr->training == 0) {
            unsigned int len = StarRec_PAL_strlen(file);

            if (len != 0) {
                if (len < 5) {
                    if (SSDsr_SetErrorMsg(dsr, "Error: Invalid length of passed parameter patternfile.", file) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), Invalid length of passed parameter "
                        "patternfile");
                    ret = 3;
                } else if (StarRec_PAL_strncmp(file + len - 4, ".sdt", 4) != 0) {
                    if (SSDsr_SetErrorMsg(dsr, "Error: Invalid filename ", file) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), invalid filename in passed parameter "
                        "patternfile");
                    ret = 3;
                } else {
                    if (SS_GetFilePath(dsr->router, "trainingparams_dirname", file, &path) != 1) {
                        if (SSDsr_SetErrorMsg(dsr,
                            "Error: Can not get the file path for the speaker trainings parameters.", 0) != 1)
                            CDispatcher_SendError2Router(dsr->router,
                                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SS_GetTrainingParamsPath() failed");
                        ret = 3;
                    }
                    if (user == -1) {
                        if (StarRec_PAL_remove(path) != 0) {
                            if (SSDsr_SetErrorMsg(dsr, "Error: Can not remove file ", path) != 1)
                                CDispatcher_SendError2Router(dsr->router,
                                    "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
                            CDispatcher_SendError2Router(dsr->router,
                                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), Can not remove speaker dependent "
                                "training file ");
                            ret = 3;
                        }
                    } else {
                        void *fp = StarRec_PAL_fopen(path, "crb");

                        if (fp == 0) {
                            StarRec_PAL_remove(path);
                            if (SSDsr_SetErrorMsg(dsr, "Error: Can not open file ", path) != 1)
                                CDispatcher_SendError2Router(dsr->router,
                                    "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
                            CDispatcher_SendError2Router(dsr->router,
                                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), Can not open speaker dependent "
                                "training file ");
                            ret = 3;
                        } else {
                            if (StarRec_PAL_fseek(fp, 0, 2) != 0) {
                                if (SSDsr_SetErrorMsg(dsr,
                                    "Error: Can not get the length of the speaker trainings parameters file ",
                                    path) != 1)
                                    CDispatcher_SendError2Router(dsr->router,
                                        "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
                                CDispatcher_SendError2Router(dsr->router,
                                    "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), StarRec_PAL_fseek() end failed");
                                ret = 3;
                            } else {
                                int size = StarRec_PAL_ftell(fp);

                                if (size <= 0) {
                                    if (SSDsr_SetErrorMsg(dsr,
                                        "Error: Empty or invalid speaker trainings parameters file ", path) != 1)
                                        CDispatcher_SendError2Router(dsr->router,
                                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() "
                                            "failed");
                                    CDispatcher_SendError2Router(dsr->router,
                                        "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), StarRec_PAL_ftell() failed");
                                    ret = 3;
                                } else if (StarRec_PAL_fseek(fp, 0, 0) != 0) {
                                    if (SSDsr_SetErrorMsg(dsr,
                                        "Error: Can not get the length of the speaker trainings parameters file ",
                                        path) != 1)
                                        CDispatcher_SendError2Router(dsr->router,
                                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() "
                                            "failed");
                                    CDispatcher_SendError2Router(dsr->router,
                                        "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), StarRec_PAL_fseek() start "
                                        "failed");
                                    ret = 3;
                                } else {
                                    void *data = internStarRec_PAL_calloc(size, 1);

                                    if (data == 0) {
                                        if (SSDsr_SetErrorMsg(dsr,
                                            "Error: Can not allocate memory for the speaker dependent trainings "
                                            "parameters", 0) != 1)
                                            CDispatcher_SendError2Router(dsr->router,
                                                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() "
                                                "failed");
                                        CDispatcher_SendError2Router(dsr->router,
                                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), Can not allocate memory "
                                            "for the speaker dependent trainings parameters");
                                        ret = 3;
                                    } else if (size > StarRec_PAL_fread(data, 1, size, fp)) {
                                        if (SSDsr_SetErrorMsg(dsr,
                                            "Error: Can not read the speaker trainings parameters file ", path) != 1)
                                            CDispatcher_SendError2Router(dsr->router,
                                                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() "
                                                "failed");
                                        CDispatcher_SendError2Router(dsr->router,
                                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), Can not read the "
                                            "speaker trainings parameters file");
                                        ret = 3;
                                    } else if (DsrF_SetTrainingParams(dsr->handle, user, data) != 0) {
                                        if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                                            CDispatcher_SendError2Router(dsr->router,
                                                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() "
                                                "failed");
                                        CDispatcher_SendError2Router(dsr->router,
                                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), "
                                            "DsrF_SetTrainingParams() failed");
                                        ret = 3;
                                    }
                                    if (data != 0)
                                        internStarRec_PAL_free(data);
                                }
                            }
                            if (fp != 0) {
                                if (StarRec_PAL_fclose(fp) != 0) {
                                    if (SSDsr_SetErrorMsg(dsr, "Error: Can not close file ", path) != 1)
                                        CDispatcher_SendError2Router(dsr->router,
                                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() "
                                            "failed");
                                    CDispatcher_SendError2Router(dsr->router,
                                        "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), Can not close speaker "
                                        "dependent training file ");
                                    ret = 3;
                                }
                            }
                        }
                    }
                }
                if (path != 0)
                    SS_FreePath(path);
            } else {
                if (DsrF_SetTrainingParams(dsr->handle, user, 0) != 0) {
                    if (SSDsr_SetErrorMsg(dsr, "DSR ", DsrF_GetErrorText(dsr->handle)) != 1)
                        CDispatcher_SendError2Router(dsr->router,
                            "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
                    CDispatcher_SendError2Router(dsr->router,
                        "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), DsrF_SetTrainingParams() reset failed");
                    ret = 3;
                }
            }
        } else {
            if (SSDsr_SetErrorMsg(dsr, "Error: Speaker depending training is running yet.", 0) != 1)
                CDispatcher_SendError2Router(dsr->router,
                    "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), SSDsr_SetErrorMsg() failed");
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), speaker depending training is running yet");
            ret = 3;
        }
        if (StarRec_PAL_MutexSignal(dsr->sdtLock) != 0)
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: SSDsr_SetTrainingParams(), StarRec_PAL_MutexSignal() SDT_Locking_Mutex failed");
    }
    return ret;
}

int DSR_SetTrainingParams(struct SSDsr *handle, struct DsrMessage *msg)
{
    struct SSDsr *dsr = 0;
    void *response = 0;
    int *user = 0;
    const char *file = 0;
    int ret = 0;

    if (handle == 0) {
        ret = 1;
        goto out;
    }
    dsr = handle;
    if (dsr->router == 0) {
        ret = 1;
        goto done;
    }
    if (msg == 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: Passed parameter msg invalid");
        ret = 1;
        goto done;
    }
    if (SSDsr_SetErrorMsg(dsr, 0, 0) != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: SSDsr_SetErrorMsg() failed");
        ret = 1;
        goto done;
    }
    if (msg->type != 1) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: Invalid message type");
        ret = 1;
        goto done;
    }
    if (GCFStruct_CreateRespHeader(msg, &response) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: Can not create response header");
        ret = 1;
        goto done;
    }
    if (GCFStruct_GetInteger(msg, "user_id", &user) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: Unable to get parameter user_id");
        ret = 1;
        goto done;
    }
    if (GCFStruct_GetString(msg, "patternfile", &file) != 0) {
        CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: Unable to get parameter patternfile");
        ret = 1;
        goto done;
    }
    if (SSDsr_SetTrainingParams(dsr, *user, file) != 0) {
        if (GCFStruct_AppendIdentFV(response, "setpar_error", "DSR_ERROR") != 0) {
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: Can not create response message parameter setpar_error");
            ret = 1;
            goto done;
        }
        if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: Can not send response message");
            ret = 1;
            goto done;
        }
        response = 0;
    } else {
        if (GCFStruct_AppendIdentFV(response, "setpar_error", "DSR_OK") != 0) {
            CDispatcher_SendError2Router(dsr->router,
                "DSR_SetTrainingParams: Can not create response message parameter setpar_error");
            ret = 1;
            goto done;
        }
        if (CDispatcher_SendGCFStruct2Router(dsr->router, response) != 0) {
            CDispatcher_SendError2Router(dsr->router, "DSR_SetTrainingParams: Can not send response message");
            ret = 1;
            goto done;
        }
        response = 0;
    }
done:
    if (response != 0)
        GCFStruct_FreeGCFStruct(response);
out:
    return ret;
}
