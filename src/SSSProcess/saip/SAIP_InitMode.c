/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

struct SaipSseTable {
    unsigned short count;
    char *data[3];
    int size[3];
};

struct SaipCcConfig {
    int f0;
    int f4;
    unsigned int f8;
    int f12;
    unsigned int f16;
    int f20[4];
    void *getTickCount;
    void *diffTickCounts;
    long long resolution;
    int f52;
};

int sseCreate(void **sse, char *msg);
int sseInitialize(struct SaipSseTable *table, void *sse, void **result, char *msg);
int sseGetParam(void *sse, int id, int *value);
int sseSetData(void *sse, int id, int channel, int size, const void *data);
void *StarRec_PAL_fopen(const char *path, const char *mode);
int StarRec_PAL_fclose(void *file);
int StarRec_PAL_fseek(void *file, int offset, int whence);
int StarRec_PAL_ftell(void *file);
int StarRec_PAL_fread(void *buf, int size, int cnt, void *file);
int StarRec_CC_ControlConfig_Normal(struct SaipCcConfig *config);
int StarRec_CC_Init(void **cc, struct SaipCcConfig *config);
int StarRec_CC_Start(void *cc);
long long StarRec_PAL_TimerGetTickResolution(void);
int StarRec_PAL_TimerGetTickCount();
int StarRec_PAL_TimerDiffTickCounts();
int SAIPDevData_InitDevices(void *conf, void *trace, void *fn, void *list, void *f48, void *amx, int *count,
                            int *amxUsed, int instId) __asm__("FUN_080f7f3c");

static inline int saip_InitSSE_SetBSDFile(struct Saip *saip, struct SaipSseTable **table)
{
    int ret = 1;
    char *path = 0;
    unsigned short n = 0;
    int i = 0;
    unsigned int cnt = 0;
    void *file;
    int size;

    if (saip == 0)
        ret = 5;
    else {
        if (SAIPConfData_GetSSEBSDFileCount(saip->confData, (int *)&cnt) != 1)
            ret = 6;
        else {
            if (cnt > 3)
                cnt = 3;
            *table = internStarRec_PAL_calloc(1, sizeof(**table));
            if (*table == 0)
                ret = 2;
            if (ret == 1 && cnt != 0 && n < cnt) {
                ret = SAIPConfData_GetSSEBSDFile(saip->confData, 0, &path);
                while (ret == 1 && path != 0) {
                    file = StarRec_PAL_fopen(path, "crb");
                    if (file == 0) {
                        if (dynstring_reset(saip->sseError) != 0 ||
                            dynstring_append(saip->sseError, "saip_InitSSE_SetBSDFile: StarRec_PAL_fopen(%s) failed.",
                                path) != 0)
                            SAIP_SendInfo(saip, "saip_InitSSE_SetBSDFile: BSD file not found.");
                        else
                            SAIP_SendInfo(saip, saip->sseError->str);
                        if (n == 0)
                            ret = 3;
                    }
                    if (ret == 1 && file != 0) {
                        if (StarRec_PAL_fseek(file, 0, 2) != 0)
                            ret = 3;
                        else {
                            size = StarRec_PAL_ftell(file);
                            if (size == 0)
                                ret = 3;
                            else {
                                (*table)->size[n] = size;
                                (*table)->data[n] = internStarRec_PAL_calloc(size, 1);
                                if ((*table)->data[n] == 0)
                                    ret = 2;
                                else if (StarRec_PAL_fseek(file, 0, 0) != 0)
                                    ret = 3;
                                else if (size != StarRec_PAL_fread((*table)->data[n], 1, size, file))
                                    ret = 3;
                                else
                                    n++;
                            }
                        }
                        if (file != 0) {
                            if (StarRec_PAL_fclose(file) != 0)
                                ret = 3;
                        }
                    }
                    if (path != 0) {
                        internStarRec_PAL_free(path);
                        path = 0;
                    }
                    if (ret == 1) {
                        i++;
                        ret = SAIPConfData_GetSSEBSDFile(saip->confData, i, &path);
                    }
                }
                (*table)->count = n;
            }
        }
    }
    if (path != 0) {
        internStarRec_PAL_free(path);
        path = 0;
    }
    return ret;
}

static inline int saip_InitSSE_setRecogMode(struct Saip *saip, unsigned int inp, unsigned int ref, unsigned int rec)
{
    int ret = 1;
    const char *sw;

    if (saip == 0)
        ret = 5;
    else if (saip->sse == 0)
        ret = 4;
    else {
        if (sseSetDataString(saip->sse, "sse_OpMode", "sseVoiceRecog") != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_OpMode) failed.");
            ret = 8;
        } else if (sseSetData(saip->sse, 3, -1, 2, &inp) != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetData(sse_MicInCnt) failed.");
            ret = 8;
        } else if (sseSetData(saip->sse, 31, -1, 2, &saip->f140) != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetData(sse_SampleRate) failed.");
            ret = 8;
        } else if (sseSetData(saip->sse, 30, -1, 2, &saip->f144) != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetData(sse_FrameShift) failed.");
            ret = 8;
        } else if (sseSetDataString(saip->sse, "sse_FiltInSwitch", "sseOn") != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_FiltInSwitch) failed.");
            ret = 8;
        } else if (sseSetDataString(saip->sse, "sse_FiltOutSwitch", "sseOn") != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_FiltOutSwitch) failed.");
            ret = 8;
        } else {
            if (rec == 0) {
                if (sseSetDataString(saip->sse, "sse_RECVInputMask", "sseNoInput") != 0) {
                    SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_RECVInputMask) failed.");
                    ret = 8;
                }
            } else {
                if (sseSetDataString(saip->sse, "sse_RECVInputMask", "sseInput0") != 0) {
                    SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_RECVInputMask) failed.");
                    ret = 8;
                }
            }
        }
        if (ret == 1 && saip->f140 == 22050) {
            if (sseSetDataString(saip->sse, "sse_HFESwitch", "sseOn") != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_HFESwitch) failed.");
                ret = 8;
            } else if (sseSetDataString(saip->sse, "sse_HFEMode", "sseHFETime") != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_HFEMode) failed.");
                ret = 8;
            }
        }
        if (ret == 1) {
            sw = inp > 1 ? "sseOn" : "sseOff";
            if (sseSetDataString(saip->sse, "sse_BFSwitchDR", sw) != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_BFSwitchDR) failed.");
                ret = 8;
            }
        }
        if (ret == 1) {
            sw = (rec | ref) ? "sseOn" : "sseOff";
            if (sseSetDataString(saip->sse, "sse_AECSwitch", sw) != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_AECSwitch) failed.");
                ret = 8;
            } else if (sseSetDataString(saip->sse, "sse_RAESwitch", sw) != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_RAESwitch) failed.");
                ret = 8;
            }
        }
        if (ret == 1) {
            if (sseSetDataString(saip->sse, "sse_NRSwitch", "sseOn") != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_NRSwitch) failed.");
                ret = 8;
            } else if (sseSetDataString(saip->sse, "sse_PESTSwitch", "sseOn") != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setRecogMode(): sseSetDataString(sse_PESTSwitch) failed.");
                ret = 8;
            }
        }
    }
    return ret;
}

static inline int saip_InitSSE_setHandsfreeMode(struct Saip *saip, unsigned int inp, unsigned int ref, unsigned int rec)
{
    int ret = 1;
    const char *sw;

    if (saip == 0)
        ret = 5;
    else if (saip->sse == 0)
        ret = 4;
    else {
        if (saip->f88[4] == 1)
            sw = "ssePassThrough";
        else if (saip->f88[4] == 2)
            sw = "ssePassThroughHF";
        else
            sw = "sseHandsFree";
        if (sseSetDataString(saip->sse, "sse_OpMode", sw) != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_OpMode) failed.");
            ret = 8;
        } else if (sseSetData(saip->sse, 3, -1, 2, &inp) != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetData(sse_MicInCnt) failed.");
            ret = 8;
        } else if (sseSetData(saip->sse, 30, -1, 2, &saip->f148) != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetData(sse_FrameShift) failed.");
            ret = 8;
        } else if (sseSetData(saip->sse, 31, -1, 2, &saip->f140) != 0) {
            SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetData(sse_SampleRate) failed.");
            ret = 8;
        } else {
            if (rec == 0) {
                if (sseSetDataString(saip->sse, "sse_RECVInputMask", "sseNoInput") != 0) {
                    SAIP_SendError(saip,
                        "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_RECVInputMask) failed.");
                    ret = 8;
                }
            } else {
                if (sseSetDataString(saip->sse, "sse_RECVInputMask", "sseInput0") != 0) {
                    SAIP_SendError(saip,
                        "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_RECVInputMask) failed.");
                    ret = 8;
                }
            }
        }
        if (ret == 1) {
            sw = inp > 1 ? "sseOn" : "sseOff";
            if (sseSetDataString(saip->sse, "sse_BFSwitchDR", sw) != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_BFSwitchDR) failed.");
                ret = 8;
            }
        }
        if (ret == 1) {
            sw = (rec | ref) ? "sseOn" : "sseOff";
            if (sseSetDataString(saip->sse, "sse_AECSwitch", sw) != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_AECSwitch) failed.");
                ret = 8;
            } else if (sseSetDataString(saip->sse, "sse_RAESwitch", sw) != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_RAESwitch) failed.");
                ret = 8;
            }
        }
        if (ret == 1) {
            if (sseSetDataString(saip->sse, "sse_NRSwitch", "sseOn") != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_NRSwitch) failed.");
                ret = 8;
            } else if (sseSetDataString(saip->sse, "sse_PESTSwitch", "sseDisabled") != 0) {
                SAIP_SendError(saip, "saip_InitSSE_setHandsfreeMode(): sseSetDataString(sse_PESTSwitch) failed.");
                ret = 8;
            }
        }
    }
    return ret;
}

static inline int SAIP_SendSSEInfo(struct Saip *saip)
{
    int ret = 1;
    char msg[200];

    if (saip == 0)
        ret = 5;
    else if (dynstring_reset(saip->sseError) != 0 || sseGetErrorMessage(saip->sse, msg) != 0 ||
             dynstring_append(saip->sseError, "SSE reports: %s.", msg) != 0)
        ret = 3;
    else
        SAIP_SendInfo(saip, saip->sseError->str);
    return ret;
}

static inline int saip_InitSSE_SetPostFile(struct Saip *saip)
{
    int ret = 1;
    char *path = 0;
    unsigned short i = 0;
    unsigned int cnt = 0;
    void *file;
    int size;
    void *data;

    if (saip == 0)
        ret = 5;
    else {
        ret = SAIPConfData_GetSSEPostCfgFileCount(saip->confData, (int *)&cnt);
        if (ret == 1 && cnt != 0) {
            ret = SAIPConfData_GetSSEPostCfgFile(saip->confData, 0, &path);
            while (ret == 1 && path != 0 && i < cnt) {
                file = StarRec_PAL_fopen(path, "crb");
                if (file == 0) {
                    if (dynstring_reset(saip->sseError) != 0)
                        SAIP_SendInfo(saip, "saip_InitSSE_SetPostFile: BSD file not found.");
                    else if (dynstring_append(saip->sseError,
                        "saip_InitSSE_SetBSDFile: StarRec_PAL_fopen(%s) failed.", path) != 0)
                        SAIP_SendInfo(saip, "saip_InitSSE_SetPostFile: PostCfg file not found.");
                    else
                        SAIP_SendInfo(saip, saip->sseError->str);
                    if (i == 0)
                        ret = 3;
                }
                if (ret == 1 && file != 0) {
                    if (StarRec_PAL_fseek(file, 0, 2) != 0)
                        ret = 3;
                    else {
                        size = StarRec_PAL_ftell(file);
                        if (size == 0)
                            ret = 3;
                        else {
                            data = internStarRec_PAL_calloc(size, 1);
                            if (data == 0)
                                ret = 2;
                            else if (StarRec_PAL_fseek(file, 0, 0) != 0)
                                ret = 3;
                            else if (size != StarRec_PAL_fread(data, 1, size, file))
                                ret = 3;
                            else if (sseSetData(saip->sse, 59, -1, size, data) != 0) {
                                SAIP_SendInfo(saip,
                                    "saip_InitSSE_SetPostFile(): sseSetDataString(sse_PostConfig) failed.");
                                SAIP_SendSSEInfo(saip);
                            }
                            if (data != 0)
                                internStarRec_PAL_free(data);
                        }
                    }
                    if (file != 0) {
                        if (StarRec_PAL_fclose(file) != 0)
                            ret = 3;
                    }
                }
                if (path != 0) {
                    internStarRec_PAL_free(path);
                    path = 0;
                }
                if (ret == 1) {
                    i++;
                    ret = SAIPConfData_GetSSEPostCfgFile(saip->confData, i, &path);
                }
            }
        }
    }
    return ret;
}

static inline int SAIP_InitSSE(struct Saip *saip, int opMode, unsigned int inp, unsigned int ref, unsigned int rec)
{
    int ret = 1;
    int err = 0;
    int f152 = 0;
    int f156 = 0;
    int i = 0;
    struct SaipSseTable *table = 0;
    char msg[200];

    if (saip == 0)
        ret = 5;
    else if (ref > 1) {
        SAIP_SendError(saip, "SAIP_InitSSE(): currently only one reference signal is supported by the SSE.");
        ret = 6;
    } else if (rec > 1) {
        SAIP_SendError(saip, "SAIP_InitSSE(): currently only one receivedSignal is supported by the SSE.");
        ret = 6;
    } else if ((err = sseCreate(&saip->sse, msg)) != 0) {
        SAIP_SendError(saip, "SAIP_InitSSE(): sseCreate() failed.");
        if (saip->sse != 0)
            sseDeInit(&saip->sse, &saip->sseResult);
        ret = 8;
    } else {
        ret = SAIPConfData_GetSSESampleRate(saip->confData, &saip->f140);
        if (ret == 1) {
            ret = SAIPConfData_GetSSEFrameSize(saip->confData, &saip->f144);
            if (saip->f140 == 22050)
                saip->f148 = (unsigned int)saip->f144 >> 1;
            else
                saip->f148 = saip->f144;
        }
        if (ret == 1) {
            ret = saip_InitSSE_SetBSDFile(saip, &table);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_InitSSE(): saip_InitSSE_SetBSDFile() failed.");
        }
        if (ret == 1) {
            switch (opMode) {
            case 2:
                if (saip->f88[4] == 2)
                    SAIP_SendInfo(saip, "SAIP_InitSSE(): ssePassThroughHF mode not supported for recog mode.");
                if (saip_InitSSE_setRecogMode(saip, inp, ref, rec) != 1) {
                    SAIP_SendError(saip, "SAIP_InitSSE(): saip_InitSSE_setRecogMode() failed.");
                    SAIP_SendSSEError(saip);
                    if (saip->sse != 0)
                        sseDeInit(&saip->sse, &saip->sseResult);
                    ret = 8;
                }
                break;
            case 3:
                if (saip_InitSSE_setHandsfreeMode(saip, inp, ref, rec) != 1) {
                    SAIP_SendError(saip, "SAIP_InitSSE(): saip_InitSSE_setHandsfreeMode() failed.");
                    SAIP_SendSSEError(saip);
                    if (saip->sse != 0)
                        sseDeInit(&saip->sse, &saip->sseResult);
                    ret = 8;
                }
                break;
            }
        }
        if (ret == 1) {
            if (sseInitialize(table, saip->sse, &saip->sseResult, msg) != 0) {
                SAIP_SendError(saip, "SAIP_InitSSE(): sseInitialize() failed.");
                SAIP_SendSSEError(saip);
                if (saip->sse != 0)
                    sseDeInit(&saip->sse, &saip->sseResult);
                ret = 8;
            } else if (sseGetParam(saip->sse, 3, &f152) != 0) {
                SAIP_SendError(saip, "SAIP_InitSSE(): sseGetParam() failed.");
                ret = 8;
            } else if (sseGetParam(saip->sse, 4, &f156) != 0) {
                SAIP_SendError(saip, " SAIP_InitSSE(): sseGetParam() failed.");
                ret = 8;
            } else {
                saip->f152[0] = f152;
                saip->f152[1] = f156;
                saip->f32[1] = ret;
                if (opMode == 2) {
                    if (saip->f32[2] == 1) {
                        if (sseSetDataString(saip->sse, "sse_AdaptSwitch", "sseOff") != 0) {
                            SAIP_SendSSEError(saip);
                            ret = 8;
                        } else
                            saip->f32[1] = 0;
                    }
                    if (saip->f88[4] == 1 && ret == 1) {
                        if (sseSetDataString(saip->sse, "sse_OpMode", "ssePassThrough") != 0) {
                            SAIP_SendSSEError(saip);
                            ret = 8;
                        }
                    }
                }
                if (saip->f144 == 0 && ret == 1) {
                    if (sseGetParam(saip->sse, 19, &saip->f144) != 0) {
                        SAIP_SendError(saip, "SAIP_InitSSE(): sseGetParam(frameSize) failed.");
                        ret = 8;
                    }
                }
                if (saip->f140 == 0 && ret == 1) {
                    if (sseGetParam(saip->sse, 20, &saip->f140) != 0) {
                        SAIP_SendError(saip, "SAIP_InitSSE(): sseGetParam(SSESampleRate) failed.");
                        ret = 8;
                    } else if (saip->f140 == 22050)
                        saip->f148 = saip->f144;
                }
                saip_InitSSE_SetPostFile(saip);
            }
        }
        if (table != 0) {
            for (i = 0; i < table->count; i++) {
                internStarRec_PAL_free(table->data[i]);
                table->data[i] = 0;
            }
            internStarRec_PAL_free(table);
            table = 0;
        }
    }
    return ret;
}

static inline int saip_InitCC(struct Saip *saip)
{
    int ret = 1;
    void *cc = 0;
    int err = 0;
    unsigned int value = 0;
    struct SaipCcConfig config;

    if (StarRec_CC_ControlConfig_Normal(&config) != 0)
        ret = 9;
    else {
        config.f0 = 0;
        config.f4 = saip->f144;
        config.getTickCount = StarRec_PAL_TimerGetTickCount;
        config.diffTickCounts = StarRec_PAL_TimerDiffTickCounts;
        config.resolution = StarRec_PAL_TimerGetTickResolution();
        ret = SAIPConfData_GetChannelCtrlParam0(saip->confData, (int *)&value);
        if (ret == 1) {
            if (value <= 50000)
                config.f8 = value;
            else
                ret = 6;
        }
        if (ret == 1) {
            value = 0;
            ret = SAIPConfData_GetChannelCtrlParam1(saip->confData, (int *)&value);
            if (ret == 1) {
                if (value <= 2000)
                    config.f16 = value;
                else
                    ret = 6;
            }
        }
        if (ret == 1) {
            value = 0;
            ret = SAIPConfData_GetChannelCtrlParam2(saip->confData, (int *)&value);
            if (ret == 1) {
                if (value == 0)
                    config.f52 = 0;
                else
                    config.f52 = 1;
            }
        }
        if (ret == 1) {
            if ((err = StarRec_CC_Init(&cc, &config)) != 0)
                ret = 9;
            else
                saip->cc = cc;
        }
    }
    return ret;
}

static inline int saip_InitCCResultBuffer(struct Saip *saip)
{
    int ret = 1;
    void *buf;

    buf = internStarRec_PAL_calloc(saip->dataCnt + saip->recvCnt + saip->refCnt, 4);
    saip->f164[1] = (int)buf;
    if (buf == 0)
        ret = 2;
    return ret;
}

int SAIP_InitMode(struct Saip *saip, const char *mode)
{
    int ret = 1;
    unsigned int inp = 0;
    unsigned int ref = 0;
    unsigned int rec = 0;
    unsigned int cnt = 0;
    int windowing = 0;
    void *f48 = 0;
    int opMode = 0;

    if (saip == 0)
        ret = 5;
    else if (mode == 0)
        ret = 4;
    else if (SAIPConfData_GetSSEOperationMode(saip->confData, &opMode) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetSSEOperationMode() failed.");
        ret = 6;
    } else if (SAIPConfData_GetInpCount(saip->confData, (int *)&inp) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetMicChannelCnt() failed.");
        ret = 6;
    } else if (SAIPConfData_GetRefCount(saip->confData, (int *)&ref) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetRefChannelCnt() failed.");
        ret = 6;
    } else if (SAIPConfData_GetRecCount(saip->confData, (int *)&rec) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetRecChannelCnt() failed.");
        ret = 6;
    } else if (SAIPConfData_GetWindowing(saip->confData, &windowing) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetWindowingSize() failed.");
        ret = 6;
    } else if (SAIPConfData_GetMultiplexSSEData(saip->confData, &saip->f88[3]) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetMultiplexFlag() failed.");
        ret = 6;
    } else if (SAIPConfData_GetSSEPassThrough(saip->confData, &saip->f88[4]) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetSSEPassThroughFlag() failed.");
        ret = 6;
    } else if (SAIPConfData_GetSSEAdaptSwitch(saip->confData, &saip->f32[2]) != 1) {
        SAIP_SendError(saip, "SAIP_InitMode(): SAIPConfData_GetSSEAdaptSwitch() failed.");
        ret = 6;
    } else {
        cnt = inp + ref + rec;
        if (cnt == 0) {
            SAIP_SendError(saip, "SAIP_InitMode(): no input channels at all.");
            ret = 6;
        } else {
            ret = SAIP_InitSSE(saip, opMode, inp, ref, rec);
            if (ret == 1 && inp != 0) {
                ret = SAIP_AllocBuffers(inp, saip->f144, &saip->dataBufs, (int)saip->name);
                if (ret != 1)
                    SAIP_SendError(saip, "SAIP_InitMode(): saip_InitSSEInputChannels() failed.");
                else
                    saip->dataCnt = inp;
            }
        }
        if (ret == 1 && ref != 0) {
            ret = SAIP_AllocBuffers(ref, saip->f144, &saip->refBufs, (int)saip->name);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_InitMode(): saip_InitSSEInputChannels(pSSERefInBuffer) failed.");
            else
                saip->refCnt = ref;
        }
        if (ret == 1 && rec != 0) {
            ret = SAIP_AllocBuffers(rec, saip->f144, &saip->recvBufs, (int)saip->name);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_InitMode(): saip_InitSSEInputChannels(pSSERecvInBuffer) failed.");
            else
                saip->recvCnt = rec;
        }
        if (ret == 1) {
            ret = SAIPDevData_InitDevices(saip->confData, saip->cdispatcher, saip->threadSema, saip->devDataList,
                                          saip->dbgData, saip->amxData, (int *)&f48, &saip->f88[0], (int)saip->name);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_InitMode(): SAIPDevData_InitDevices() failed.");
        }
        if (ret == 1) {
            ret = saip_InitCC(saip);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_InitMode(): saip_InitCC() failed.");
            else {
                ret = saip_InitCCResultBuffer(saip);
                if (ret != 1)
                    SAIP_SendError(saip, "SAIP_InitMode(): saip_InitCCResultBuffer() failed.");
            }
        }
        if (ret == 1) {
            ret = SAIP_InitDevices(saip);
            if (ret != 1)
                SAIP_SendError(saip, "SAIP_InitMode(): saip_LoadSRCChannels() failed.");
            else {
                cnt = inp + ref + rec;
                saip->f164[0] = cnt;
            }
        }
        if (ret == 1) {
            if (StarRec_CC_Start(saip->cc) != 0) {
                SAIP_SendError(saip, "SAIP_InitMode(): StarRec_CC_Start() failed.");
                ret = 9;
            }
        }
        if (ret == 1)
            ret = SAIP_InitPdb(saip);
        if (ret == 1 && saip->f88[0] == 1) {
            if (StarRec_PAL_SemaInit(&saip->sema80, windowing) != 0 ||
                StarRec_PAL_SemaInit(&saip->sema84, windowing) != 0) {
                SAIP_SendError(saip, "SAIP_InitMode(): StarRec_PAL_SemaInit() failed.");
                ret = 3;
            }
        }
        if (ret == 1) {
            if (saip->amxCtrl == 0)
                ret = 3;
            else if (saip->f88[0] == 1) {
                if (saip->amxCtrl->setCallbackActivation(saip->amxCtrl, 0) != 0) {
                    SAIP_SendError(saip, "SAIP_InitMode: fpSetCallbackActivation(data channel) failed.");
                    ret = 3;
                }
            }
        }
        if (ret == 1) {
            saip->f88[1] = 0;
            saip->f88[2] = 0;
            if (saip->amxCtrl->setInputSendCb(saip->amxCtrl, 0, SAIP_ActivateSendRecogDataCB, saip) != 0) {
                SAIP_SendError(saip, "SAIP_InitMode: fpSetInputSendCb(data channel) failed.");
                ret = 3;
            }
        }
        if (ret == 1) {
            if (saip->amxRefCtrl == 0)
                ret = 3;
            else if (saip->f88[0] == 1) {
                if (saip->amxRefCtrl->setCallbackActivation(saip->amxRefCtrl, 0) != 0) {
                    SAIP_SendError(saip, "SAIP_InitMode: fpSetCallbackActivation(ref channel) failed.");
                    ret = 3;
                }
            }
        }
        if (ret == 1) {
            if (SAIP_SetOperationMode(saip, opMode) != 1) {
                SAIP_SendError(saip, "SAIP_InitMode(): SAIP_SetOperationMode() failed.");
                ret = 3;
            }
        }
        saip->f32[0] = 0;
    }
    return ret;
}
