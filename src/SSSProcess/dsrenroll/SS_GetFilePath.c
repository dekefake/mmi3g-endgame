/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */

struct SvcCfg {
    int f0[4];
    int type;
    const char *str;
};

int CDispatcher_GetSvcConfig(void *cdispatcher, const char *svc, const char *name, struct SvcCfg **cfg);
int CDispatcher_SendError2Router(void *cdispatcher, const char *msg);
unsigned int StarRec_PAL_strlen(const char *s);
void *internStarRec_PAL_malloc(unsigned int size);
char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strcat(char *dst, const char *src);

static inline int isSep(unsigned char c)
{
    return c == '\\' || c == '/';
}

int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path) __asm__("FUN_0806d624");

int SS_GetFilePath(void *cdispatcher, const char *dirname, const char *filename, char **path)
{
    struct SvcCfg *cfg = 0;
    unsigned int len = 0;
    int ret = 1;
    const char *dir = 0;

    if (cdispatcher == 0) {
        ret = 0;
    } else if (dirname == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), invalid parameter dirname");
        ret = 0;
    } else if (filename == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), invalid parameter filename");
        ret = 0;
    } else if (path == 0) {
        CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), invalid parameter path");
        ret = 0;
    } else {
        *path = 0;
        if (CDispatcher_GetSvcConfig(cdispatcher, "SpeechService", dirname, &cfg) != 0 || cfg == 0 || cfg->type != 2) {
            CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), CDispatcher_GetSvcConfig() failed");
            ret = 0;
        } else if (cfg->str == 0) {
            CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), Invalid feature value string");
            ret = 0;
        } else {
            dir = cfg->str;
            len = StarRec_PAL_strlen(dir);
            *path = internStarRec_PAL_malloc(len + StarRec_PAL_strlen(filename) + 2);
            if (*path == 0) {
                CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), Can not allocate memory");
                ret = 0;
            } else if (StarRec_PAL_strcpy(*path, dir) == 0) {
                CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), StarRec_PAL_strcpy() failed");
                ret = 0;
            } else {
                if (len > 0) {
                    if (isSep((*path)[len - 1])) {
                        if (isSep(filename[0])) {
                            if (StarRec_PAL_strcat(*path, filename + 1) == 0) {
                                CDispatcher_SendError2Router(cdispatcher,
                                    "SS_GetFilePath(), StarRec_PAL_strcat() failed");
                                ret = 0;
                            }
                        } else {
                            if (StarRec_PAL_strcat(*path, filename) == 0) {
                                CDispatcher_SendError2Router(cdispatcher,
                                    "SS_GetFilePath(), StarRec_PAL_strcat() failed");
                                ret = 0;
                            }
                        }
                    } else {
                        if (isSep(filename[0])) {
                            if (StarRec_PAL_strcat(*path, filename) == 0) {
                                CDispatcher_SendError2Router(cdispatcher,
                                    "SS_GetFilePath(), StarRec_PAL_strcat() failed");
                                ret = 0;
                            }
                        } else {
                            if (StarRec_PAL_strcat(*path, "/") == 0) {
                                CDispatcher_SendError2Router(cdispatcher,
                                    "SS_GetFilePath(), StarRec_PAL_strcat() failed");
                                ret = 0;
                            } else if (StarRec_PAL_strcat(*path, filename) == 0) {
                                CDispatcher_SendError2Router(cdispatcher,
                                    "SS_GetFilePath(), StarRec_PAL_strcat() failed");
                                ret = 0;
                            }
                        }
                    }
                } else {
                    CDispatcher_SendError2Router(cdispatcher, "SS_GetFilePath(), Invalid filepath length");
                    ret = 0;
                }
            }
        }
    }
    return ret;
}
