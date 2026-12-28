/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "verulelist.h"

int itostr(int value, char **str);
int SS_GetCatFilePath(void *cdispatcher, const char *dirname, const char *catDirnames, const char *category,
                      const char *filename, char **path) __asm__("FUN_0806d3c0");
int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path)
    __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");

int SSVERulePatternList_GetFileName4Rule(struct VERulePatternList *handle, int number, const char *rulename,
                                         char **fileName) __asm__("FUN_080703f0");

int SSVERulePatternList_GetFileName4Rule(struct VERulePatternList *handle, int number, const char *rulename,
                                         char **fileName)
{
    struct VERulePatternList *list;
    char *numStr = 0;
    char *prefixed = 0;
    char *buf = 0;
    unsigned int dot = 0;
    int ret = 0;
    const char *patternfile;
    const char *category;
    unsigned int len;
    unsigned int extLen;
    unsigned int baseLen;

    if (handle == 0) {
        ret = 1;
    } else {
        list = handle;
        if (list->cdispatcher == 0) {
            ret = 1;
        } else if (rulename == 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_GetFileName4Rule(): invalid parameter rulename.");
            ret = 1;
        } else if (number < 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_GetFileName4Rule(): invalid parameter pattern_nr.");
            ret = 1;
        } else if (fileName == 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_GetFileName4Rule(): invalid parameter fileName.");
            ret = 1;
        } else if (*fileName != 0) {
            CDispatcher_SendError2Router(list->cdispatcher,
                "SSVERulePatternList_GetFileName4Rule(): invalid parameter (*fileName).");
            ret = 1;
        } else {
            struct VERulePatternList *owner;
            const char *name = rulename;

            if (name == 0) {
                ret = 1;
            } else {
                owner = list;
                if (owner == 0)
                    ret = 1;
                else if (owner->cdispatcher == 0)
                    ret = 1;
                else if (list == 0)
                    ret = 1;
                else if (rulename == 0)
                    ret = 1;
                else if (StarRec_PAL_strncmp(rulename, "@voice:", 7) != 0) {
                    prefixed = internStarRec_PAL_malloc(StarRec_PAL_strlen(name) + 8);
                    if (prefixed == 0) {
                        CDispatcher_SendError2Router(owner->cdispatcher,
                            "SSVERulePatternList_GetFileName4Rule(): Can not allocate memory.");
                        ret = 1;
                    } else if (StarRec_PAL_strcpy(prefixed, "@voice:") == 0) {
                        CDispatcher_SendError2Router(owner->cdispatcher,
                            "SSVERulePatternList_GetFileName4Rule(): StarRec_PAL_strcpy() failed.");
                        ret = 1;
                    } else if (StarRec_PAL_strcat(prefixed, name) == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_GetFileName4Rule(): StarRec_PAL_strcat() failed.");
                        ret = 1;
                    } else {
                        rulename = prefixed;
                    }
                }
            }
            if (ret != 1) {
                patternfile = SSVERulePatternList_GetPatternfile4VERule(list, rulename);
                if (patternfile == 0) {
                    CDispatcher_SendError2Router(list->cdispatcher,
                        "SSVERulePatternList_GetFileName4Rule(): pPatternfileName reference not found.");
                    ret = 1;
                } else {
                    len = StarRec_PAL_strlen(patternfile);
                    if (len != 0)
                        dot = len - 1;
                    while (patternfile[dot] != '.' && dot != 0)
                        dot--;
                    if (dot != 0)
                        extLen = len - dot;
                    else
                        extLen = 0;
                    baseLen = len - extLen;
                    if ((dot = itostr(number, &numStr)) != 1) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_GetFileName4Rule(): itostr() failed.");
                        ret = 1;
                    } else if (numStr == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_GetFileName4Rule(): invalid string pattern number.");
                        ret = 1;
                    } else if ((buf = internStarRec_PAL_malloc((baseLen += StarRec_PAL_strlen(numStr)) + 2)) == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_GetFileName4Rule(): Can not allocated memory for the file name "
                            "string.");
                        ret = 1;
                    } else if (StarRec_PAL_strncpy(buf, patternfile, len - extLen) == 0) {
                        CDispatcher_SendError2Router(list->cdispatcher,
                            "SSVERulePatternList_GetFileName4Rule(): StarRec_PAL_strncpy() failed.");
                        ret = 1;
                    } else {
                        buf[len - extLen] = 0;
                        if (StarRec_PAL_strcat(buf, "_") == 0 || StarRec_PAL_strcat(buf, numStr) == 0) {
                            CDispatcher_SendError2Router(list->cdispatcher,
                                "SSVERulePatternList_GetFileName4Rule(): StarRec_PAL_strcat() failed.");
                            ret = 1;
                        } else if (StarRec_PAL_strncmp(rulename, "@voice:", 7) != 0) {
                            CDispatcher_SendError2Router(list->cdispatcher,
                                "SSVERulePatternList_GetFileName4Rule(): rulename is not a VE rule.");
                            ret = 1;
                        } else {
                            category = rulename + 7;
                            if (category == 0) {
                                CDispatcher_SendError2Router(list->cdispatcher,
                                    "SSVERulePatternList_GetFileName4Rule(): VE category not found.");
                                ret = 1;
                            } else if (SS_GetCatFilePath(list->cdispatcher, "ve_dirname", "ve_cat_dirnames", category,
                                buf,
                                                         fileName) != 1
                                       && SS_GetFilePath(list->cdispatcher, "ve_dirname", buf, fileName) != 1) {
                                CDispatcher_SendError2Router(list->cdispatcher,
                                    "SSVERulePatternList_GetFileName4Rule(): Unable to get full VE filepath.");
                                ret = 1;
                                if (*fileName != 0)
                                    SS_FreePath(*fileName);
                            }
                        }
                    }
                    if (numStr != 0) {
                        internStarRec_PAL_free(numStr);
                        numStr = 0;
                    }
                    if (buf != 0)
                        internStarRec_PAL_free(buf);
                }
            }
            if (prefixed != 0)
                internStarRec_PAL_free(prefixed);
        }
    }
    return ret;
}
