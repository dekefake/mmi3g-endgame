/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

struct SvcCfg {
    struct SvcCfg *next;
    int f4[3];
    int type;
    union {
        const char *str;
        struct SvcCfg *child;
    } u;
};

int CDispatcher_GetSvcConfig(void *cdispatcher, const char *svc, const char *name, struct SvcCfg **cfg);
int CDispatcher_SendError2Router(void *cdispatcher, const char *msg);
unsigned int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strcmp(const char *a, const char *b);
void *internStarRec_PAL_malloc(unsigned int size);
char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strcat(char *dst, const char *src);

static inline int isSep(unsigned char c)
{
    return c == '\\' || c == '/';
}

int SS_GetCatFilePath(void *cdispatcher, const char *dirname, const char *cat_dirname, const char *cat,
                      const char *filename, char **path) __asm__("FUN_0806d3c0");

int SS_GetCatFilePath(void *cdispatcher, const char *dirname, const char *cat_dirname, const char *cat,
                      const char *filename, char **path)
{
    const char *dir = 0;
    struct SvcCfg *cfg = 0;
    unsigned int len = 0;
    int found = 0;
    int ret = 1;

    if (cdispatcher == 0) {
        ret = 0;
    } else if (dirname == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), invalid parameter dirname");
        ret = 0;
    } else if (cat_dirname == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), invalid parameter cat_dirname");
        ret = 0;
    } else if (cat == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), invalid parameter cat");
        ret = 0;
    } else if (filename == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), invalid parameter filename");
        ret = 0;
    } else if (path == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), invalid parameter path");
        ret = 0;
    } else {
        *path = 0;
        if (CDispatcher_GetSvcConfig(cdispatcher, "SpeechService", cat_dirname,
            &cfg) != 0 || cfg == 0 || cfg->type != 5) {
            CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), CDispatcher_GetSvcConfig() failed");
            ret = 0;
        } else {
            cfg = cfg->u.child;
            while (cfg != 0 && found == 0) {
                if (cfg->type == 5) {
                    struct SvcCfg *c = cfg->u.child;
                    if (c == 0) {
                        cfg = c;
                        found = 1;
                    } else if (StarRec_PAL_strcmp(c->u.str, cat) == 0) {
                        if (cfg->u.child->type == 2 && cfg->u.child->next->type == 2) {
                            cfg = cfg->u.child->next;
                            found = 1;
                        }
                    }
                } else {
                    CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), Invalid feature value type");
                    ret = 0;
                    found = 1;
                }
                if (found == 0 && cfg != 0)
                    cfg = cfg->next;
            }
            if (ret == 1) {
                if (cfg == 0) {
                    if (CDispatcher_GetSvcConfig(cdispatcher, "SpeechService", dirname, &cfg) != 0 || cfg == 0 ||
                        cfg->type != 2) {
                        CDispatcher_SendError2Router(cdispatcher,
                            "SS_GetCatFilePath(), CDispatcher_GetSvcConfig() failed");
                        ret = 0;
                    }
                }
                if (ret == 1) {
                    if (cfg == 0) {
                        CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), Invalid feature");
                        ret = 0;
                    } else if ((dir = cfg->u.str) == 0) {
                        CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), Invalid feature string");
                        ret = 0;
                    } else {
                        *path = internStarRec_PAL_malloc(StarRec_PAL_strlen(dir) + StarRec_PAL_strlen(filename) + 2);
                        if (*path == 0) {
                            CDispatcher_SendError2Router(cdispatcher, "SS_GetCatFilePath(), Can not allocate memory");
                            ret = 0;
                        } else if (StarRec_PAL_strcpy(*path, dir) == 0) {
                            CDispatcher_SendError2Router(cdispatcher,
                                "SS_GetCatFilePath(), StarRec_PAL_strcpy() failed");
                            ret = 0;
                        } else {
                            len = StarRec_PAL_strlen(dir);
                            if (len > 0) {
                                if (isSep((*path)[len - 1])) {
                                    if (isSep(filename[0])) {
                                        if (StarRec_PAL_strcat(*path, filename + 1) == 0) {
                                            CDispatcher_SendError2Router(cdispatcher,
                                                "SS_GetCatFilePath(), StarRec_PAL_strcat() failed");
                                            ret = 0;
                                        }
                                    } else {
                                        if (StarRec_PAL_strcat(*path, filename) == 0) {
                                            CDispatcher_SendError2Router(cdispatcher,
                                                "SS_GetCatFilePath(), StarRec_PAL_strcat() failed");
                                            ret = 0;
                                        }
                                    }
                                } else {
                                    if (isSep(filename[0])) {
                                        if (StarRec_PAL_strcat(*path, filename) == 0) {
                                            CDispatcher_SendError2Router(cdispatcher,
                                                "SS_GetCatFilePath(), StarRec_PAL_strcat() failed");
                                            ret = 0;
                                        }
                                    } else {
                                        if (StarRec_PAL_strcat(*path, "/") == 0) {
                                            CDispatcher_SendError2Router(cdispatcher,
                                                "SS_GetCatFilePath(), StarRec_PAL_strcat() failed");
                                            ret = 0;
                                        } else if (StarRec_PAL_strcat(*path, filename) == 0) {
                                            CDispatcher_SendError2Router(cdispatcher,
                                                "SS_GetCatFilePath(), StarRec_PAL_strcat() failed");
                                            ret = 0;
                                        }
                                    }
                                }
                            } else {
                                CDispatcher_SendError2Router(cdispatcher,
                                    "SS_GetCatFilePath(), Invalid filepath length");
                                ret = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
