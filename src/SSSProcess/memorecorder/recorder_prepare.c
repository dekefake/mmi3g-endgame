/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "recorder.h"

static inline int sRecorder_IsSeparator(unsigned char c)
{
    return c == '\\' || c == '/';
}

int sRecorder_ConfigGetStrValue(struct sRecorder *rec, void *configMgr, const char *prefix, const char *key,
                                char **value)
{
    int ret = 0;
    const char *str = 0;
    unsigned int len = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_ConfigGetStrValue(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 1798, 1, 1);
        ret = 1;
    } else if (configMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): invalid parameter \"pConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 1804, 1, 1);
        ret = 1;
    } else if (prefix == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): invalid parameter \"pPrefixName\".",
            "sss/SW/memorecorder/recorder.c", 1810, 1, 1);
        ret = 1;
    } else if (*prefix == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): invalid parameter \"(*pPrefixName)\".",
            "sss/SW/memorecorder/recorder.c", 1816, 1, 1);
        ret = 1;
    } else if (key == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): invalid parameter \"pKeyName\".",
            "sss/SW/memorecorder/recorder.c", 1822, 1, 1);
        ret = 1;
    } else if (*key == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): invalid parameter \"(*pKeyName)\".",
            "sss/SW/memorecorder/recorder.c", 1828, 1, 1);
        ret = 1;
    } else if (value == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): invalid parameter \"ppStrValue\".",
            "sss/SW/memorecorder/recorder.c", 1834, 1, 1);
        ret = 1;
    } else if (*value != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): invalid parameter \"(*ppStrValue)\".",
            "sss/SW/memorecorder/recorder.c", 1840, 1, 1);
        ret = 1;
    } else {
        switch (ConfigMgr_GetValueString(configMgr, prefix, key, &str, &len)) {
        case 0:
            *value = internStarRec_PAL_calloc(len + 1, 1);
            if (*value == 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): no memory available.",
                    "sss/SW/memorecorder/recorder.c", 1862, 1, 1);
                ret = 2;
            } else
                StarRec_PAL_strncpy(*value, str, len);
            break;
        case 9:
            ret = 3;
            break;
        default:
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_ConfigGetStrValue(): ConfigMgr_GetValueString() failed.",
                "sss/SW/memorecorder/recorder.c", 1882, 1, 1);
            ret = 7;
            break;
        }
    }
    return ret;
}

int sRecorder_PersDataGetNumGroupMemos(struct sRecorder *rec, const char *group, int *num)
{
    int ret = 0;
    const char *key = 0;
    unsigned int len = 0;
    int i;
    int result;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataGetNumGroupMemos(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 3221, 1, 1);
        ret = 1;
    } else if (group == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataGetNumGroupMemos(): invalid parameter \"pMemoGroup\".",
            "sss/SW/memorecorder/recorder.c", 3227, 1, 1);
        ret = 1;
    } else if (*group == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataGetNumGroupMemos(): invalid parameter \"(*pMemoGroup)\".",
            "sss/SW/memorecorder/recorder.c", 3233, 1, 1);
        ret = 1;
    } else if (num == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataGetNumGroupMemos(): invalid parameter \"pNumMemos\".",
            "sss/SW/memorecorder/recorder.c", 3239, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataGetNumGroupMemos(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 3245, 1, 1);
        ret = 1;
    } else {
        *num = 0;
        i = 0;
        do {
            key = 0;
            len = 0;
            result = ConfigMgr_GetKeyElem(rec->persDataConfigMgr, group, i, &key, &len);
            switch (result) {
            case 0:
                (*num)++;
                break;
            case 9:
                break;
            default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataGetNumGroupMemos(): ConfigMgr_GetKeyElem() failed.",
                    "sss/SW/memorecorder/recorder.c", 3276, 1, 1);
                ret = 7;
                break;
            }
            i++;
        } while (result != 9 && ret == 0);
    }
    return ret;
}

int sRecorder_PersDataGetTimeMemos(struct sRecorder *rec, int *time)
{
    int ret = 0;
    const char *prefix = 0;
    const char *key = 0;
    int value = 0;
    unsigned int len = 0;
    int i, k;
    int result;
    int end;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataGetTimeMemos(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 3059, 1, 1);
        ret = 1;
    } else if (time == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataGetTimeMemos(): invalid parameter \"pTimeMemos\".",
            "sss/SW/memorecorder/recorder.c", 3065, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataGetTimeMemos(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 3071, 1, 1);
        ret = 1;
    } else if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataGetTimeMemos(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 3077, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataGetTimeMemos(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 3083, 1, 1);
        ret = 1;
    } else {
        *time = 0;
        i = 0;
        do {
            prefix = 0;
            end = 0;
            result = ConfigMgr_GetPrefixElem(rec->persDataConfigMgr, i, &prefix, &len);
            switch (result) {
            case 0:
                k = 0;
                while (end != 1 && ret == 0) {
                    key = 0;
                    result = ConfigMgr_GetKeyElem(rec->persDataConfigMgr, prefix, k, &key, &len);
                    switch (result) {
                    case 0:
                        if (ConfigMgr_GetValueIntegerElem(rec->persDataConfigMgr, prefix, key, 1, &value) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher,
                                "sRecorder_PersDataGetTimeMemos(): ConfigMgr_GetValueIntegerElem() failed.",
                                "sss/SW/memorecorder/recorder.c", 3129, 1, 1);
                            ret = 7;
                        } else
                            *time += value;
                        break;
                    case 9:
                        end = 1;
                        result = 0;
                        break;
                    default:
                        CDC_ThrowMsg(rec->cdispatcher,
                            "sRecorder_PersDataGetTimeMemos(): sRecorder_PersDataMemoGetName() failed.",
                            "sss/SW/memorecorder/recorder.c", 3147, 1, 1);
                        ret = 7;
                        break;
                    }
                    k++;
                }
                break;
            case 9:
                break;
            default:
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataGetTimeMemos(): ConfigMgr_GetPrefixElem() failed.",
                    "sss/SW/memorecorder/recorder.c", 3159, 1, 1);
                ret = 7;
                break;
            }
            i++;
        } while (result != 9 && ret == 0);
    }
    return ret;
}

int sRecorder_FileNameCreate(struct sRecorder *rec, const char *name, const char *dir, void *file)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_FileNameCreate(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 6480, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): invalid parameter \"pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 6486, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): invalid parameter \"(*pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 6492, 1, 1);
        ret = 1;
    } else if (file == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): invalid parameter \"pDynFile\".",
            "sss/SW/memorecorder/recorder.c", 6498, 1, 1);
        ret = 1;
    } else {
        if (dynstring_reset(file) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): dynstring_reset() failed.",
                "sss/SW/memorecorder/recorder.c", 6507, 1, 1);
            ret = 7;
        } else {
            if (dir != 0 && *dir != 0) {
                if (sRecorder_IsSeparator(dir[StarRec_PAL_strlen(dir) - 1])) {
                    if (dynstring_append(file, "%s", dir) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): dynstring_append() failed.",
                            "sss/SW/memorecorder/recorder.c", 6527, 1, 1);
                        ret = 7;
                    }
                } else {
                    if (dynstring_append(file, "%s/", dir) != 0) {
                        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): dynstring_append() failed.",
                            "sss/SW/memorecorder/recorder.c", 6537, 1, 1);
                        ret = 7;
                    }
                }
                if (ret == 0) {
                    if (sRecorder_IsSeparator(*name)) {
                        if (dynstring_append(file, "%s", name + 1) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): dynstring_append() failed.",
                                "sss/SW/memorecorder/recorder.c", 6550, 1, 1);
                            ret = 7;
                        }
                    } else {
                        if (dynstring_append(file, "%s", name) != 0) {
                            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): dynstring_append() failed.",
                                "sss/SW/memorecorder/recorder.c", 6560, 1, 1);
                            ret = 7;
                        }
                    }
                }
            } else {
                if (dynstring_append(file, "%s", name) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_FileNameCreate(): dynstring_append() failed.",
                        "sss/SW/memorecorder/recorder.c", 6575, 1, 1);
                    ret = 7;
                }
            }
            if (ret != 0)
                dynstring_reset(file);
        }
    }
    return ret;
}

int sRecorder_PersDataMemoGetFileName(struct sRecorder *rec, const char *group, const char *name, void *file)
{
    int ret = 0;
    const char *str = 0;
    unsigned int len = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_PersDataMemoGetFileName(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 3601, 1, 1);
        ret = 1;
    } else if (group == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): invalid parameter \"pMemoGroup\".",
            "sss/SW/memorecorder/recorder.c", 3607, 1, 1);
        ret = 1;
    } else if (*group == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): invalid parameter \"(*pMemoGroup)\".",
            "sss/SW/memorecorder/recorder.c", 3613, 1, 1);
        ret = 1;
    } else if (name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): invalid parameter \"pMemoName\".",
            "sss/SW/memorecorder/recorder.c", 3619, 1, 1);
        ret = 1;
    } else if (*name == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): invalid parameter \"(*pMemoName)\".",
            "sss/SW/memorecorder/recorder.c", 3625, 1, 1);
        ret = 1;
    } else if (file == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): invalid parameter \"pMemoFileName\".",
            "sss/SW/memorecorder/recorder.c", 3631, 1, 1);
        ret = 1;
    } else if (rec->persDataConfigMgr == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoGetFileName(): invalid parameter \"pRecorder->pPersDataConfigMgr\".",
            "sss/SW/memorecorder/recorder.c", 3637, 1, 1);
        ret = 1;
    } else if (rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoGetFileName(): invalid parameter \"pRecorder->pPersDataFile\".",
            "sss/SW/memorecorder/recorder.c", 3643, 1, 1);
        ret = 1;
    } else if (*rec->persDataFile == 0) {
        CDC_ThrowMsg(rec->cdispatcher,
            "sRecorder_PersDataMemoGetFileName(): invalid parameter \"(*pRecorder->pPersDataFile)\".",
            "sss/SW/memorecorder/recorder.c", 3649, 1, 1);
        ret = 1;
    } else {
        if (dynstring_reset(file) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): dynstring_reset() failed.",
                "sss/SW/memorecorder/recorder.c", 3658, 1, 1);
            ret = 7;
        } else {
            if (rec->memoFilePath == 0) {
                if (SS_GetMemoPath(rec->cdispatcher, "memo_dirname", "", &rec->memoFilePath) != 1) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): SS_GetMemoPath() failed.",
                        "sss/SW/memorecorder/recorder.c", 3671, 1, 1);
                    ret = 7;
                }
            }
            if (ret == 0) {
                if (ConfigMgr_GetValueStringElem(rec->persDataConfigMgr, group, name, 0, &str, &len) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_PersDataMemoGetFileName(): ConfigMgr_GetValueStringElem() failed.",
                        "sss/SW/memorecorder/recorder.c", 3689, 1, 1);
                    ret = 7;
                } else if (sRecorder_FileNameCreate(rec, name, rec->memoFilePath, file) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_PersDataMemoGetFileName(): sRecorder_FileNameCreate() failed.",
                        "sss/SW/memorecorder/recorder.c", 3696, 1, 1);
                    ret = 7;
                } else if (dynstring_append(file, ".") != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): dynstring_append() failed.",
                        "sss/SW/memorecorder/recorder.c", 3703, 1, 1);
                    ret = 7;
                } else if (dynstring_nappend(file, str, len) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher, "sRecorder_PersDataMemoGetFileName(): dynstring_nappend() failed.",
                        "sss/SW/memorecorder/recorder.c", 3711, 1, 1);
                    ret = 7;
                }
            }
        }
    }
    return ret;
}

int sRecorder_EncoderPrepare(struct sRecorder *rec)
{
    int ret = 0;
    char *rate = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_EncoderPrepare(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 4002, 1, 1);
        ret = 1;
    } else {
        rec->audio.samplesLeft = rec->audio.sampleRate * (rec->blockTime / 1000);
        if (rec->directWrite == 0) {
            rec->audio.bufferActive = 1;
            rec->audio.buffer = internStarRec_PAL_calloc(rec->audio.samplesLeft, 2);
            if (rec->audio.buffer == 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderPrepare(): no memory available.",
                    "sss/SW/memorecorder/recorder.c", 4029, 1, 1);
                ret = 2;
            }
        }
        if (ret == 0) {
            if (StarRec_IoFileInit(&rec->audio.file, rec->tmpMemoFile, 3, 2) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderPrepare(): StarRec_IoFileInit() failed.",
                    "sss/SW/memorecorder/recorder.c", 4045, 1, 1);
                ret = 7;
            } else if (itostr(rec->audio.sampleRate, &rate) != 1) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderPrepare(): itostr() failed.",
                    "sss/SW/memorecorder/recorder.c", 4054, 1, 1);
                ret = 7;
            } else if (StarRec_EncoderMgr_SetParam(rec->encoderMgr, rec->encoderName, "InputSampleRateID", rate) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderPrepare(): StarRec_EncoderMgr_SetParam() failed.",
                    "sss/SW/memorecorder/recorder.c", 4063, 1, 1);
                ret = 7;
            } else if (StarRec_EncoderMgr_Prepare(rec->encoderMgr, rec->encoderName, rec->audio.file,
                                                  sRecorder_CBEncoder, rec) != 0) {
                CDC_ThrowMsg(rec->cdispatcher, "sRecorder_EncoderPrepare(): StarRec_EncoderMgr_Prepare() failed.",
                    "sss/SW/memorecorder/recorder.c", 4076, 1, 1);
                ret = 7;
            } else {
                rec->encoderPrepared = 1;
                if (StarRec_EncoderMgr_WriteHeader(rec->encoderMgr, rec->encoderName) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_EncoderPrepare(): StarRec_EncoderMgr_WriteHeader() failed.",
                        "sss/SW/memorecorder/recorder.c", 4093, 1, 1);
                    ret = 7;
                }
            }
        }
        if (rate != 0) {
            internStarRec_PAL_free(rate);
            rate = 0;
        }
        if (ret != 0) {
            if (rec->audio.buffer != 0) {
                internStarRec_PAL_free(rec->audio.buffer);
                rec->audio.buffer = 0;
            }
            if (rec->audio.file != 0)
                StarRec_IoFileClose(&rec->audio.file);
            if (rec->encoderPrepared == 1) {
                StarRec_EncoderMgr_Abort(rec->encoderMgr, rec->encoderName);
                rec->encoderPrepared = 0;
            }
        }
    }
    return ret;
}

int sRecorder_AmxMsgGetPitchFlags(struct sRecorder *rec, unsigned int type, void *msg, int *voicePresent, int *aboveBg)
{
    int ret = 0;
    char *voice = 0;
    char *above = 0;
    unsigned short len = 0;
    int value = 0;
    int result;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_AmxMsgGetPitchFlags(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 4312, 1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetPitchFlags(): invalid parameter \"pMsg\".",
            "sss/SW/memorecorder/recorder.c", 4318, 1, 1);
        ret = 1;
    } else if (voicePresent == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetPitchFlags(): invalid parameter \"pVoicePresent\".",
            "sss/SW/memorecorder/recorder.c", 4324, 1, 1);
        ret = 1;
    } else if (aboveBg == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetPitchFlags(): invalid parameter \"pVoicePresent\".",
            "sss/SW/memorecorder/recorder.c", 4330, 1, 1);
        ret = 1;
    } else {
        if (type == 1) {
            if (StarRec_Pdb_GetPartOfPDBlock(msg, 5, &voice, &len) != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_AmxMsgGetPitchFlags(): StarRec_Pdb_GetPartOfPDBlock(\"PDBT_VOICEPRESENT\") failed.",
                    "sss/SW/memorecorder/recorder.c", 4345, 1, 1);
                ret = 7;
            } else if (*voice != 0 && *voice != 1) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_AmxMsgGetPitchFlags(): invalid \"PDBT_VOICEPRESENT\" value within PDB frame.",
                    "sss/SW/memorecorder/recorder.c", 4352, 1, 1);
                ret = 7;
            } else if (StarRec_Pdb_GetPartOfPDBlock(msg, 4, &above, &len) != 0) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_AmxMsgGetPitchFlags(): StarRec_Pdb_GetPartOfPDBlock(\"PDBT_ABOVEBG\") failed.",
                    "sss/SW/memorecorder/recorder.c", 4362, 1, 1);
                ret = 7;
            } else if (*above != 0 && *above != 1) {
                CDC_ThrowMsg(rec->cdispatcher,
                    "sRecorder_AmxMsgGetPitchFlags(): invalid \"PDBT_ABOVEBG\" value within PDB frame.",
                    "sss/SW/memorecorder/recorder.c", 4369, 1, 1);
                ret = 7;
            } else {
                *voicePresent = *voice;
                *aboveBg = *above;
            }
        } else {
            result = rec->amx->dynHeaderGetValue(rec->amx, msg, 2, 2, &value);
            if (result != 0) {
                if (result == 3)
                    ret = 3;
                else {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_AmxMsgGetPitchFlags(): fpDynHeaderGetValue(\"AMX_VALUE_ID_PITCH_VOICE_PRESENT\") "
                        "failed.", "sss/SW/memorecorder/recorder.c", 4401, 1, 1);
                    ret = 1;
                }
            } else {
                *voicePresent = value;
                if (rec->amx->dynHeaderGetValue(rec->amx, msg, 1, 2, &value) != 0) {
                    CDC_ThrowMsg(rec->cdispatcher,
                        "sRecorder_AmxMsgGetPitchFlags(): fpDynHeaderGetValue(\"AMX_VALUE_ID_PITCH_ABOVE_BG\") "
                        "failed.", "sss/SW/memorecorder/recorder.c", 4420, 1, 1);
                    ret = 7;
                } else
                    *aboveBg = value;
            }
        }
    }
    return ret;
}

int sRecorder_AmxMsgGetAudioFormat(struct sRecorder *rec, void *msg)
{
    int ret = 0;

    if (rec == 0) {
        CDC_ThrowMsg(0, "sRecorder_AmxMsgGetAudioFormat(): invalid parameter \"pRecorder\".",
            "sss/SW/memorecorder/recorder.c", 4479, 1, 1);
        ret = 1;
    } else if (msg == 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): invalid parameter \"pMsg\".",
            "sss/SW/memorecorder/recorder.c", 4485, 1, 1);
        ret = 1;
    } else if (rec->audio.muxType != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): audio format already initialized.",
            "sss/SW/memorecorder/recorder.c", 4494, 1, 1);
        ret = 7;
    } else if (rec->audio.sampleRate != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): audio format already initialized.",
            "sss/SW/memorecorder/recorder.c", 4500, 1, 1);
        ret = 7;
    } else if (rec->audio.numChannels != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): audio format already initialized.",
            "sss/SW/memorecorder/recorder.c", 4506, 1, 1);
        ret = 7;
    } else if (rec->audio.frameSize != 0) {
        CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): audio format already initialized.",
            "sss/SW/memorecorder/recorder.c", 4512, 1, 1);
        ret = 7;
    } else {
        if (rec->amx->statHdrGetMuxType(rec->amx, msg, &rec->audio.muxType) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): fpStatHdrGetMuxType() failed.",
                "sss/SW/memorecorder/recorder.c", 4525, 1, 1);
            ret = 7;
        } else if (rec->audio.muxType == 0) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_AmxMsgGetAudioFormat(): invalid multiplexing type within static header.",
                "sss/SW/memorecorder/recorder.c", 4531, 1, 1);
            ret = 7;
        } else if (rec->amx->statHdrGetSampleRate(rec->amx, msg, &rec->audio.sampleRate) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): fpStatHdrGetSampleRate() failed.",
                "sss/SW/memorecorder/recorder.c", 4544, 1, 1);
            ret = 7;
        } else if (rec->audio.sampleRate == 0) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_AmxMsgGetAudioFormat(): invalid sample rate within static header.",
                "sss/SW/memorecorder/recorder.c", 4550, 1, 1);
            ret = 7;
        } else if (rec->amx->statHdrGetNumChannels(rec->amx, msg, &rec->audio.numChannels) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): fpStatHdrGetNumChannels() failed.",
                "sss/SW/memorecorder/recorder.c", 4563, 1, 1);
            ret = 7;
        } else if (rec->audio.numChannels == 0) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_AmxMsgGetAudioFormat(): invalid number of channels value within static header.",
                "sss/SW/memorecorder/recorder.c", 4569, 1, 1);
            ret = 7;
        } else if (rec->audio.numChannels > 1 && rec->audio.muxType == 1) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_AmxMsgGetAudioFormat(): multi channel sample multiplexed format not supported.",
                "sss/SW/memorecorder/recorder.c", 4575, 1, 1);
            ret = 7;
        } else if (rec->amx->statHdrGetFrameSize(rec->amx, msg, &rec->audio.frameSize) != 0) {
            CDC_ThrowMsg(rec->cdispatcher, "sRecorder_AmxMsgGetAudioFormat(): fpStatHdrGetNumChannels() failed.",
                "sss/SW/memorecorder/recorder.c", 4588, 1, 1);
            ret = 7;
        } else if (rec->audio.frameSize == 0) {
            CDC_ThrowMsg(rec->cdispatcher,
                "sRecorder_AmxMsgGetPitchFlags(): invalid frame size value within static header.",
                "sss/SW/memorecorder/recorder.c", 4596, 1, 1);
            ret = 7;
        }
        if (ret != 0) {
            rec->audio.muxType = 0;
            rec->audio.sampleRate = 0;
            rec->audio.numChannels = 0;
            rec->audio.frameSize = 0;
        }
    }
    return ret;
}
