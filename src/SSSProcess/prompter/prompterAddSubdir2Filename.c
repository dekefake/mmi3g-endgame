/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int prompterAddSubdir2Filename(struct PromptInst *inst, const char *name, char **path) __asm__("FUN_08053f4c");

int prompterAddSubdir2Filename(struct PromptInst *inst, const char *name, char **path)
{
    int ret = 0;
    unsigned int len;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (name == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterAddSubdir2Filename: Passed parameter pPromptFileName invalid");
        } else if (path == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterAddSubdir2Filename: Passed parameter ppPromptFileNameWithSubdir invalid");
        } else if (*path != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterAddSubdir2Filename: Passed parameter *ppPromptFileNameWithSubdir invalid");
        } else {
            len = StarRec_PAL_strlen(name);
            if (len != 0) {
                if (inst->subdir != 0)
                    len += StarRec_PAL_strlen(inst->subdir->str);
                *path = internStarRec_PAL_calloc(len + 1, 1);
                if (*path == 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterAddSubdir2Filename: Can not allocate memory");
                } else {
                    if (inst->subdir != 0) {
                        if (StarRec_PAL_strcpy(*path, inst->subdir->str) == 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterAddSubdir2Filename: StarRec_PAL_strcpy() failed");
                        } else if (StarRec_PAL_strcat(*path, name) == 0) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterAddSubdir2Filename: StarRec_PAL_strcat() failed");
                        } else
                            ret = 1;
                    } else if (StarRec_PAL_strcpy(*path, name) == 0) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterAddSubdir2Filename: StarRec_PAL_strcpy() filename failed");
                    } else
                        ret = 1;
                    if (ret == 0) {
                        internStarRec_PAL_free(*path);
                        *path = 0;
                    }
                }
            } else {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterAddSubdir2Filename: Invalid prompt filename length");
            }
        }
    }
    return ret;
}
