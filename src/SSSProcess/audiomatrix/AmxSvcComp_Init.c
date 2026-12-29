/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "amxsvccomp.h"

struct AmxDefaultLink {
    const char *input;
    const char *output;
};

struct AmxDefaultMode {
    const char *name;
    const struct AmxDefaultLink *links;
};

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
unsigned int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strncpy(char *dst, const char *src, unsigned int n);
int StarRec_PAL_MutexInit(void **mutex);
int ConfigMgr_GetKeyElem(void *mgr, const char *prefix, int elem, const char **key, unsigned int *len);
int ConfigMgr_GetValueStringElem(void *mgr, const char *prefix, const char *key, int elem, const char **value,
                                 unsigned int *len);
int ConfigMgr_GetValueIntegerElemDef(void *mgr, const char *prefix, const char *key, int elem, int min, int max,
                                     int def, int *value);
int CDispatcher_AddCallMsgListener(void *cdispatcher, const char *svc, const char *name, const char *in,
                                   const char *out, int (*fn)(void *data, void *message), void *data);
int CDispatcher_AddCtrlMsgListener(void *cdispatcher, const char *svc, int type, int (*fn)(int a0, int a1), void *data);
int sAmxSvcComp_CbCtrlReset(int a0, int a1) __asm__("FUN_0806e8b0");
int AudioMatrix_Create(struct AmxSvcComp *comp, struct AmxModeData *modes, int poolSize, int incSize,
                       int depth) __asm__("FUN_080f627c");
int AudioMatrix_StartMatrix(void *matrix) __asm__("FUN_080f6c60");
int AmxSvcComp_Init(struct AmxSvcComp **pcomp, void *cdispatcher, void *configMgr,
                    struct AmxModule *params) __asm__("FUN_0806e908");

static inline int sAmxSvcComp_SetConfigModeList(struct AmxSvcComp *comp, void *configMgr)
{
    int ret = 0;
    char *prefix = 0;
    struct AmxModeData *data = 0;
    struct AmxLink *link = 0;
    char *str = 0;
    const char *key = 0;
    unsigned int len = 0;
    int err;
    int elem;
    unsigned int i;

    len = StarRec_PAL_strlen(comp->module->name);
    len += StarRec_PAL_strlen("_AmxMode");
    prefix = internStarRec_PAL_calloc(len + 1, 1);
    if (prefix == 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_SetConfigModeList(): StarRec_PAL_calloc() failed.");
        ret = 6;
    } else {
        StarRec_PAL_strncpy(prefix, comp->module->name, StarRec_PAL_strlen(comp->module->name));
        StarRec_PAL_strncpy(prefix + StarRec_PAL_strlen(comp->module->name), "_AmxMode",
                            StarRec_PAL_strlen("_AmxMode"));
        elem = 0;
        do {
            key = 0;
            len = 0;
            err = ConfigMgr_GetKeyElem(configMgr, prefix, elem, &key, &len);
            if (err != 0) {
                if (err != 9) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "sAmxSvcComp_SetConfigModeList(): ConfigMgr_GetKeyElem() failed.");
                    ret = 2;
                }
            } else {
                data = internStarRec_PAL_calloc(1, sizeof(*data));
                if (data == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "sAmxSvcComp_SetConfigModeList(): StarRec_PAL_calloc() failed.");
                    ret = 6;
                } else {
                    data->f8[1] = 0;
                    data->name = internStarRec_PAL_calloc(len + 1, 1);
                    if (data->name == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "sAmxSvcComp_SetConfigModeList(): StarRec_PAL_calloc() failed.");
                        ret = 6;
                    } else {
                        StarRec_PAL_strncpy(data->name, key, len);
                        i = 0;
                        while (err != 9 && ret == 0) {
                            key = 0;
                            len = 0;
                            err = ConfigMgr_GetValueStringElem(configMgr, prefix, data->name, i, &key, &len);
                            if (err != 0) {
                                if (err != 9) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "sAmxSvcComp_SetConfigModeList(): ConfigMgr_GetValueStringElem() failed.");
                                    ret = 2;
                                }
                            } else {
                                if (i % 2 == 0)
                                    link = internStarRec_PAL_calloc(1, sizeof(*link));
                                if (link == 0) {
                                    CDispatcher_SendError2Router(comp->cdispatcher,
                                        "sAmxSvcComp_SetConfigModeList(): StarRec_PAL_calloc() failed.");
                                    ret = 2;
                                } else {
                                    str = internStarRec_PAL_calloc(len + 1, 1);
                                    if (str == 0) {
                                        CDispatcher_SendError2Router(comp->cdispatcher,
                                            "sAmxSvcComp_SetConfigModeList(): StarRec_PAL_calloc() failed.");
                                        ret = 6;
                                    } else {
                                        StarRec_PAL_strncpy(str, key, len);
                                        if (i % 2 == 0) {
                                            link->input = str;
                                        } else {
                                            link->output = str;
                                            link->next = data->links;
                                            data->links = link;
                                            link = 0;
                                        }
                                        str = 0;
                                    }
                                }
                            }
                            i++;
                        }
                        if (err == 9 && ret == 0) {
                            if (i % 2 == 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "sAmxSvcComp_SetConfigModeList(): audiomatrix modes of configuration file includes "
                                    "invalid number of channels.");
                                ret = 2;
                            } else {
                                data->next = comp->modeData;
                                comp->modeData = data;
                                data = 0;
                            }
                        }
                        err = 0;
                    }
                }
            }
            elem++;
        } while (err != 9 && ret == 0);
    }
    if (prefix != 0)
        internStarRec_PAL_free(prefix);
    if (ret != 0) {
        if (str != 0)
            internStarRec_PAL_free(str);
        if (link != 0)
            sAmxSvcComp_FreeLinks(&link);
        if (data != 0)
            sAmxSvcComp_FreeModeData(&data);
        if (comp != 0 && comp->modeData != 0)
            sAmxSvcComp_FreeModeData(&comp->modeData);
    }
    return ret;
}

static inline int sAmxSvcComp_SetDefaultModeList(struct AmxSvcComp *comp)
{
    int ret = 0;
    const struct AmxDefaultMode *mode;
    const struct AmxDefaultLink *def;
    struct AmxModeData *data = 0;
    struct AmxModeData *entry;
    struct AmxLink *link = 0;
    int found;

    if (comp == 0) {
        ret = 1;
    } else {
        mode = comp->module->f4[1];
        while (mode != 0 && mode->name != 0 && ret == 0) {
            entry = comp->modeData;
            found = 0;
            while (entry != 0 && found != 1) {
                if (StarRec_PAL_strcmp(mode->name, entry->name) == 0)
                    found = 1;
                else
                    entry = entry->next;
            }
            if (found == 0) {
                data = internStarRec_PAL_calloc(1, sizeof(*data));
                if (data == 0) {
                    CDispatcher_SendError2Router(comp->cdispatcher,
                        "sAmxSvcComp_SetDefaultModeList(): StarRec_PAL_calloc() failed.");
                    ret = 6;
                } else {
                    data->f8[1] = 0;
                    data->name = internStarRec_PAL_calloc(StarRec_PAL_strlen(mode->name) + 1, 1);
                    if (data->name == 0) {
                        CDispatcher_SendError2Router(comp->cdispatcher,
                            "sAmxSvcComp_SetDefaultModeList(): StarRec_PAL_calloc() failed.");
                        ret = 6;
                    } else {
                        StarRec_PAL_strncpy(data->name, mode->name, StarRec_PAL_strlen(mode->name));
                        def = mode->links;
                        while (def != 0 && def->input != 0 && ret == 0) {
                            link = internStarRec_PAL_calloc(1, sizeof(*link));
                            if (link == 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "sAmxSvcComp_SetDefaultModeList(): StarRec_PAL_calloc() failed.");
                                ret = 6;
                            } else if ((link->input =
                                            internStarRec_PAL_calloc(StarRec_PAL_strlen(def->input) + 1, 1)) == 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "sAmxSvcComp_SetDefaultModeList(): StarRec_PAL_calloc() failed.");
                                ret = 6;
                            } else if ((link->output =
                                            internStarRec_PAL_calloc(StarRec_PAL_strlen(def->output) + 1, 1)) == 0) {
                                CDispatcher_SendError2Router(comp->cdispatcher,
                                    "sAmxSvcComp_SetDefaultModeList(): StarRec_PAL_calloc() failed.");
                                ret = 6;
                            } else {
                                StarRec_PAL_strncpy(link->input, def->input, StarRec_PAL_strlen(def->input));
                                StarRec_PAL_strncpy(link->output, def->output, StarRec_PAL_strlen(def->output));
                                link->next = data->links;
                                data->links = link;
                                link = 0;
                                def++;
                            }
                        }
                        data->next = comp->modeData;
                        comp->modeData = data;
                        data = 0;
                    }
                }
                if (ret != 0) {
                    if (link != 0) {
                        if (link->input != 0)
                            internStarRec_PAL_free(link->input);
                        if (link->output != 0)
                            internStarRec_PAL_free(link->output);
                        internStarRec_PAL_free(link);
                    }
                    if (data != 0)
                        sAmxSvcComp_FreeModeData(&data);
                    if (comp->modeData != 0)
                        sAmxSvcComp_FreeModeData(&comp->modeData);
                }
            }
            mode++;
        }
    }
    return ret;
}

static inline int sAmxSvcComp_SetModeData(struct AmxSvcComp *comp, void *configMgr)
{
    int ret;

    if (comp == 0) {
        ret = 1;
    } else if ((ret = sAmxSvcComp_SetConfigModeList(comp, configMgr)) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_GetModeData(): sAmxSvcComp_SetConfigModeList() failed.");
    } else {
        ret = sAmxSvcComp_SetDefaultModeList(comp);
        if (ret != 0)
            CDispatcher_SendError2Router(comp->cdispatcher,
                "sAmxSvcComp_GetModeData(): AmxSvcComp_SetDefaultModeList() failed.");
    }
    return ret;
}

static inline int sAmxSvcComp_ConfigGetStringElem(struct AmxSvcComp *comp, void *configMgr, const char *prefix,
                                                  const char *key, int elem, char **str)
{
    int ret = 0;
    const char *value = 0;
    unsigned int len = 0;
    int err;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_ConfigGetStringElem(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 419, 1, 1);
        ret = 1;
    } else if (configMgr == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_ConfigGetStringElem(): invalid parameter \"pConfigMgr\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 425, 1, 1);
        ret = 1;
    } else if (prefix == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_ConfigGetStringElem(): invalid parameter \"pPrefixName\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 431, 1, 1);
        ret = 1;
    } else if (*prefix == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_ConfigGetStringElem(): invalid parameter \"(*pPrefixName)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 437, 1, 1);
        ret = 1;
    } else if (key == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_ConfigGetStringElem(): invalid parameter \"pKeyName\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 443, 1, 1);
        ret = 1;
    } else if (*key == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_ConfigGetStringElem(): invalid parameter \"(*pKeyName)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 449, 1, 1);
        ret = 1;
    } else if (str == 0) {
        ret = 1;
    } else if (*str != 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_ConfigGetStringElem(): invalid parameter \"(*ppStrElem)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 461, 1, 1);
        ret = 1;
    } else {
        err = ConfigMgr_GetValueStringElem(configMgr, prefix, key, elem, &value, &len);
        switch (err) {
        case 0:
            *str = internStarRec_PAL_calloc(len + 1, 1);
            if (*str == 0) {
                CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_ConfigGetStringElem(): no memory available.",
                    "sss/SW/audiomatrix/amxsvccomp.c", 491, 1, 1);
                ret = 6;
            } else {
                StarRec_PAL_strncpy(*str, value, len);
            }
            break;
        case 9:
            ret = 3;
            break;
        default:
            CDC_ThrowMsg(comp->cdispatcher,
                "sAmxSvcComp_ConfigGetStringElem(): ConfigMgr_GetValueStringElem() failed.",
                "sss/SW/audiomatrix/amxsvccomp.c", 511, 1, 1);
            ret = 2;
            break;
        }
    }
    return ret;
}

static inline int sAmxSvcComp_CreateModeNameList(struct AmxSvcComp *comp, void *configMgr, const char *prefix,
                                                 const char *key, struct AmxModeData *refModes,
                                                 struct AmxModeName **list)
{
    int ret = 0;
    struct AmxModeData *data = 0;
    char *str = 0;
    struct AmxModeName *entry = 0;
    int done = 0;
    int elem;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 591, 1, 1);
        ret = 1;
    } else if (configMgr == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"pConfigMgr\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 597, 1, 1);
        ret = 1;
    } else if (prefix == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"pPrefixName\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 603, 1, 1);
        ret = 1;
    } else if (*prefix == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"(*pPrefixName)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 609, 1, 1);
        ret = 1;
    } else if (key == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"pKeyName\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 615, 1, 1);
        ret = 1;
    } else if (*key == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"(*pKeyName)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 621, 1, 1);
        ret = 1;
    } else if (refModes == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"pRefModeList\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 627, 1, 1);
        ret = 1;
    } else if (list == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"ppModeNameList\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 633, 1, 1);
        ret = 1;
    } else if (*list != 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): invalid parameter \"(*ppModeNameList)\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 639, 1, 1);
        ret = 1;
    } else {
        elem = 0;
        do {
            ret = sAmxSvcComp_ConfigGetStringElem(comp, configMgr, prefix, key, elem, &str);
            if (ret != 0) {
                if (ret == 3) {
                    if (elem == 0) {
                        CDC_ThrowMsg(comp->cdispatcher,
                            "sAmxSvcComp_CreateModeNameList(): incomplete multi mode definition.",
                            "sss/SW/audiomatrix/amxsvccomp.c", 665, 1, 1);
                    } else {
                        ret = 0;
                        done = 1;
                    }
                } else {
                    CDC_ThrowMsg(comp->cdispatcher,
                        "sAmxSvcComp_CreateModeNameList(): sAmxSvcComp_ConfigGetStringElem() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 677, 1, 1);
                }
            }
            if (ret == 0 && done != 1) {
                ret = sAmxSvcComp_GetModeData(comp, str, &data);
                if (ret != 0) {
                    if (ret == 3)
                        CDC_ThrowMsg(comp->cdispatcher,
                            "sAmxSvcComp_CreateModeNameList(): invalid multi mode definition.",
                            "sss/SW/audiomatrix/amxsvccomp.c", 692, 1, 1);
                    else
                        CDC_ThrowMsg(comp->cdispatcher,
                            "sAmxSvcComp_CreateModeNameList(): sAmxSvcComp_GetModeData() failed.",
                            "sss/SW/audiomatrix/amxsvccomp.c", 696, 1, 1);
                } else {
                    entry = internStarRec_PAL_calloc(1, sizeof(*entry));
                    if (entry == 0) {
                        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateModeNameList(): no memory available.",
                            "sss/SW/audiomatrix/amxsvccomp.c", 712, 1, 1);
                        ret = 6;
                    } else {
                        entry->name = str;
                        entry->next = *list;
                        *list = entry;
                        entry = 0;
                        str = 0;
                        data = 0;
                    }
                }
            }
            elem++;
        } while (done != 1 && ret == 0);
        if (ret != 0) {
            if (str != 0) {
                internStarRec_PAL_free(str);
                str = 0;
            }
            if (entry != 0)
                internStarRec_PAL_free(entry);
            if (*list != 0)
                sAmxSvcComp_FreeModeNameList(comp, list);
        }
    }
    return ret;
}

static inline int sAmxSvcComp_CreateMultiModeList(struct AmxSvcComp *comp, void *configMgr, struct AmxModeData *modes)
{
    int ret = 0;
    int err;
    struct AmxModeData *data = 0;
    struct AmxMultiMode *mode = 0;
    char *prefix;
    int elem;
    struct AmxMultiMode *multi = 0;
    const char *key = 0;
    unsigned int len = 0;

    if (comp == 0) {
        CDC_ThrowMsg(0, "sAmxSvcComp_CreateMultiModeList(): invalid parameter \"pAmxSvcComp\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1417, 1, 1);
        ret = 1;
    } else if (configMgr == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateMultiModeList(): invalid parameter \"pConfigMgr\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1423, 1, 1);
        ret = 1;
    } else if (modes == 0) {
        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateMultiModeList(): invalid parameter \"pAmxModeList\".",
            "sss/SW/audiomatrix/amxsvccomp.c", 1429, 1, 1);
        ret = 1;
    } else {
        len = StarRec_PAL_strlen(comp->module->name);
        len += StarRec_PAL_strlen("_AmxMultiMode");
        prefix = internStarRec_PAL_calloc(len + 1, 1);
        if (prefix == 0) {
            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateMultiModeList(): no memory available.",
                "sss/SW/audiomatrix/amxsvccomp.c", 1448, 1, 1);
            ret = 6;
        } else {
            StarRec_PAL_strncpy(prefix, comp->module->name, StarRec_PAL_strlen(comp->module->name));
            StarRec_PAL_strncpy(prefix + StarRec_PAL_strlen(comp->module->name), "_AmxMultiMode",
                                StarRec_PAL_strlen("_AmxMultiMode"));
            elem = 0;
            do {
                key = 0;
                len = 0;
                err = ConfigMgr_GetKeyElem(configMgr, prefix, elem, &key, &len);
                if (err != 0 && err != 9) {
                    CDC_ThrowMsg(comp->cdispatcher,
                        "sAmxSvcComp_CreateMultiModeList(): ConfigMgr_GetKeyElem() failed.",
                        "sss/SW/audiomatrix/amxsvccomp.c", 1478, 1, 1);
                    ret = 2;
                }
                if (err == 0) {
                    mode = internStarRec_PAL_calloc(1, sizeof(*mode));
                    if (mode == 0) {
                        CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateMultiModeList(): no memory available.",
                            "sss/SW/audiomatrix/amxsvccomp.c", 1494, 1, 1);
                        ret = 6;
                    } else {
                        mode->name = internStarRec_PAL_calloc(len + 1, 1);
                        if (mode->name == 0) {
                            CDC_ThrowMsg(comp->cdispatcher, "sAmxSvcComp_CreateMultiModeList(): no memory available.",
                                "sss/SW/audiomatrix/amxsvccomp.c", 1510, 1, 1);
                            ret = 6;
                        } else {
                            StarRec_PAL_strncpy(mode->name, key, len);
                            if (sAmxSvcComp_GetMultiMode(comp, mode->name, &multi) != 3) {
                                CDC_ThrowMsg(comp->cdispatcher,
                                    "sAmxSvcComp_CreateMultiModeList(): multi mode already exists.",
                                    "sss/SW/audiomatrix/amxsvccomp.c", 1530, 1, 1);
                                ret = 2;
                            } else if (sAmxSvcComp_GetModeData(comp, mode->name, &data) != 3) {
                                CDC_ThrowMsg(comp->cdispatcher,
                                    "sAmxSvcComp_CreateMultiModeList(): multi mode already exists as single mode.",
                                    "sss/SW/audiomatrix/amxsvccomp.c", 1538, 1, 1);
                                ret = 2;
                            } else {
                                ret = sAmxSvcComp_CreateModeNameList(comp, configMgr, prefix, mode->name, modes,
                                                                     &mode->modes);
                                if (ret != 0) {
                                    CDC_ThrowMsg(comp->cdispatcher,
                                        "sAmxSvcComp_CreateMultiModeList(): sAmxSvcComp_CreateModeNameList() failed.",
                                        "sss/SW/audiomatrix/amxsvccomp.c", 1556, 1, 1);
                                } else {
                                    mode->next = comp->multiModes;
                                    comp->multiModes = mode;
                                    mode = 0;
                                }
                            }
                        }
                    }
                }
                elem++;
            } while (err != 9 && ret == 0);
        }
        if (prefix != 0)
            internStarRec_PAL_free(prefix);
        if (ret != 0) {
            if (mode != 0) {
                if (mode->name != 0) {
                    internStarRec_PAL_free(mode->name);
                    mode->name = 0;
                }
                if (mode->modes != 0)
                    sAmxSvcComp_FreeModeNameList(comp, &mode->modes);
            }
            if (comp->multiModes != 0)
                sAmxSvcComp_FreeMultiModeList(comp);
        }
    }
    return ret;
}

static inline int sAmxSvcComp_RegisterSvcCallCbs(struct AmxSvcComp *comp)
{
    int ret = 0;

    if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->module->name, "AudioMatrix_SetModeLayer",
        "mode_name:STRING, set_option:[AUDIOMATRIX_SET, AUDIOMATRIX_RESET]",
        "error:[AudioMatrix_Error_None, AudioMatrix_Error_Default]",
                                       sAmxSvcComp_CbSetModeLayer, comp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_RegisterSvcCallCbs(): CDispatcher_AddCallMsgListener() failed.");
        ret = 1;
    } else if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->module->name, "AudioMatrix_SetMode",
        "mode:STRING", "error:[AudioMatrix_Error_None, AudioMatrix_Error_Default]",
                                              sAmxSvcComp_CbSetMode, comp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_RegisterSvcCallCbs(): CDispatcher_AddCallMsgListener() failed.");
        ret = 1;
    } else if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->module->name, "AudioMatrix_GetNodes", "",
        "node_list:LIST (2) OF STRING, error:[AudioMatrix_Error_None, AudioMatrix_Error_Default]",
                                              sAmxSvcComp_CbGetNodes, comp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_RegisterSvcCallCbs(): CDispatcher_AddCallMsgListener() failed.");
        ret = 1;
    } else if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->module->name, "AudioMatrix_SetMonitoring",
        "channel_name_list:LIST (1) OF STRING, msg_lost_mon_cycle:INT",
        "error:[AudioMatrix_Error_None, AudioMatrix_Error_Default]",
                                              sAmxSvcComp_CbSetMonitoring, comp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_RegisterSvcCallCbs(): CDispatcher_AddCallMsgListener() failed.");
        ret = 1;
    } else if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->module->name, "AudioMatrix_GetVersion", "",
        "def_version_list:LIST(2) OF STRING,need_version_list:LIST(2) OF "
        "STRING,getversion_error:[SSS_TIMEOUT,SSS_OK,SSS_ERROR]",
                                              sAmxSvcComp_CbGetVersion, comp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_RegisterSvcCallCbs(): CDispatcher_AddCallMsgListener() failed.");
        ret = 1;
    }
    return ret;
}

static inline int sAmxSvcComp_RegisterSvcCtrlCbs(struct AmxSvcComp *comp)
{
    int ret = 0;

    if (CDispatcher_AddCtrlMsgListener(comp->cdispatcher, comp->module->name, 12, sAmxSvcComp_CbCtrlReset, comp) != 0) {
        CDispatcher_SendError2Router(comp->cdispatcher,
            "sAmxSvcComp_RegisterSvcCtrlCbs(): CDispatcher_AddSvcCtrlCb() failed.");
        ret = 1;
    }
    return ret;
}

int AmxSvcComp_Init(struct AmxSvcComp **pcomp, void *cdispatcher, void *configMgr, struct AmxModule *params)
{
    int ret = 0;
    struct AmxSvcComp *comp = 0;
    int poolSize = 0;
    int incSize = 0;
    int depth = 0;

    if (pcomp == 0) {
        ret = 1;
    } else if (cdispatcher == 0) {
        ret = 1;
    } else if (configMgr == 0) {
        CDispatcher_SendError2Router(cdispatcher, "AmxSvcComp_Init(): invalid parameter 'pConfigMgr'.");
        ret = 1;
    } else if (params == 0) {
        CDispatcher_SendError2Router(cdispatcher, "AmxSvcComp_Init(): invalid parameter 'pSvcCompParams'.");
        ret = 1;
    } else {
        comp = internStarRec_PAL_calloc(1, sizeof(*comp));
        if (comp == 0) {
            CDispatcher_SendError2Router(cdispatcher, "AmxSvcComp_Init(): StarRec_PAL_calloc() failed.");
            ret = 1;
        } else {
            comp->cdispatcher = cdispatcher;
            comp->module = params;
            if (sAmxSvcComp_SetModeData(comp, configMgr) != 0) {
                CDispatcher_SendError2Router(cdispatcher, "AmxSvcComp_Init(): sAmxSvcComp_SetModeData() failed.");
                ret = 1;
            } else if (sAmxSvcComp_CreateMultiModeList(comp, configMgr, comp->modeData) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "AmxSvcComp_Init(): sAmxSvcComp_CreateMultiModeList() failed.");
                ret = 1;
            } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, comp->module->name, "Amx_MemPoolSize", 0, 512,
                512000,
                                                        51200, &poolSize) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "AmxSvcComp_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                ret = 1;
            } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, comp->module->name, "Amx_MemIncSize", 0, 512, 51200,
                5120,
                                                        &incSize) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "AmxSvcComp_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                ret = 1;
            } else if (ConfigMgr_GetValueIntegerElemDef(configMgr, comp->module->name, "Amx_MsgQueueDepth", 0, 10,
                100000, 1000,
                                                        &depth) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "AmxSvcComp_Init(): ConfigMgr_GetValueIntegerElemDef() failed.");
                ret = 1;
            } else if (AudioMatrix_Create(comp, comp->modeData, poolSize, incSize, depth) != 0) {
                CDispatcher_SendError2Router(cdispatcher, "AmxSvcComp_Init(): AudioMatrix_Init() failed.");
                ret = 1;
            } else if (AudioMatrix_StartMatrix(comp->matrix) != 0) {
                CDispatcher_SendError2Router(cdispatcher, "AmxSvcComp_Init(): AudioMatrix_RunMatrix() failed.");
                ret = 1;
            } else if (sAmxSvcComp_RegisterSvcCallCbs(comp) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "AmxSvcComp_Init(): sAmxSvcComp_RegisterSvcCallCbs() failed.");
                ret = 1;
            } else if (sAmxSvcComp_RegisterSvcCtrlCbs(comp) != 0) {
                CDispatcher_SendError2Router(cdispatcher,
                    "AmxSvcComp_Init(): sAmxSvcComp_RegisterSvcCtrlCbs() failed.");
                ret = 1;
            } else if (StarRec_PAL_MutexInit(&comp->mutex) != 0) {
                CDispatcher_SendError2Router(cdispatcher, "AmxSvcComp_Init(): StarRec_PAL_MutexInit() failed.");
                ret = 1;
            } else {
                *pcomp = comp;
            }
        }
    }
    if (ret != 0 && comp != 0) {
        if (comp->matrix != 0)
            AudioMatrix_DeInit(&comp->matrix);
        if (comp->modeData != 0)
            sAmxSvcComp_FreeModeData(&comp->modeData);
        if (comp->mutex != 0)
            StarRec_PAL_MutexDeInit(&comp->mutex);
        if (comp->multiModes != 0)
            sAmxSvcComp_FreeMultiModeList(comp);
        internStarRec_PAL_free(comp);
    }
    return ret;
}
