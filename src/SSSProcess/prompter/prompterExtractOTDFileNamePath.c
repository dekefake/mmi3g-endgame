/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterExtractOTDFileNamePath(struct PromptInst *inst, const unsigned char *config, dynstring_t **name,
                                   dynstring_t **path) __asm__("FUN_0805433c");

int prompterExtractOTDFileNamePath(struct PromptInst *inst, const unsigned char *config, dynstring_t **name,
                                   dynstring_t **path)
{
    int ret = 1;
    int done = 0;
    unsigned int len;
    char *dir;

    if (inst == 0 || inst->cdispatcher == 0) {
        ret = 6;
    } else if (config == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterExtractOTDFileNamePath: Invalid parameter pOTDConfigString");
        ret = 6;
    } else if (name == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterExtractOTDFileNamePath: Invalid parameter ppDynStrOTDFilename");
        ret = 6;
    } else if (*name != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterExtractOTDFileNamePath: Invalid parameter *ppDynStrOTDFilename");
        ret = 6;
    } else if (path == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterExtractOTDFileNamePath: Invalid parameter ppDynStrOTDFilepath");
        ret = 6;
    } else if (*path != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterExtractOTDFileNamePath: Invalid parameter *ppDynStrOTDFilepath");
        ret = 6;
    } else {
        len = StarRec_PAL_strlen((const char *)config);
        if (len > 4 && (config[len - 1] == 'd' || config[len - 1] == 'D')
            && (config[len - 2] == 't' || config[len - 2] == 'T') && (config[len - 3] == 'o' || config[len - 3] == 'O')
            && config[len - 4] == '.') {
            len--;
            if (dynstring_init(name) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterExtractOTDFileNamePath: dynstring_init() filename failed");
                ret = 9;
            } else {
                while (done != 1 && config[len] != '/' && config[len] != '\\') {
                    if (len != 0) {
                        len--;
                    } else {
                        if (dynstring_append(*name, (const char *)config) != 0) {
                            ret = 9;
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterExtractOTDFileNamePath: dynstring_append() filename failed");
                        }
                        done = 1;
                    }
                }
                if (len != 0) {
                    if (dynstring_append(*name, (const char *)config + len + 1) != 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterExtractOTDFileNamePath: dynstring_append() filename failed");
                        ret = 9;
                    } else {
                        dir = internStarRec_PAL_calloc(len + 2, 1);
                        if (dir == 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterExtractOTDFileNamePath: Can not allocate memory");
                            ret = 9;
                        } else if (StarRec_PAL_strncpy(dir, (const char *)config, len + 1) == 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterExtractOTDFileNamePath: Copy filepath to local string failed");
                            ret = 9;
                        } else if (dynstring_init(path) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterExtractOTDFileNamePath: dynstring_init() filepath failed");
                            ret = 9;
                        } else if (dynstring_append(*path, dir) != 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterExtractOTDFileNamePath: Copy filepath to dynstring failed");
                            ret = 9;
                        }
                        if (dir != 0)
                            internStarRec_PAL_free(dir);
                    }
                } else if (config[0] == '/' || config[0] == '\\') {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterExtractOTDFileNamePath: Only separator in filepath");
                    ret = 9;
                }
            }
        } else if (len > 1) {
            if (dynstring_init(path) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterExtractOTDFileNamePath: dynstring_init() filepath failed");
                ret = 9;
            } else if (dynstring_append(*path, (const char *)config) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterExtractOTDFileNamePath: dynstring_append() filepath failed");
                ret = 9;
            } else if (config[len - 1] != '\\' && config[len - 1] != '/') {
                if (dynstring_append(*path, "/") != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterExtractOTDFileNamePath: dynstring_append() filepath separator failed");
                    ret = 9;
                }
            }
        }
        if (ret != 1) {
            if (*name != 0)
                dynstring_deInit(name);
            if (*path != 0)
                dynstring_deInit(path);
        }
    }
    return ret;
}
