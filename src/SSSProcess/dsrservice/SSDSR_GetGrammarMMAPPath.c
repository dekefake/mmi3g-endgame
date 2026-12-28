/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "dsrservice.h"

unsigned int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strcat(char *dst, const char *src);
void *StarRec_PAL_fopen(const char *name, const char *mode);
int StarRec_PAL_fclose(void *file);
int SSDSR_GetGrammarMMAPPath(struct SSDsr *dsr, const char *dir, const char *file, char **path) __asm__("FUN_080e6b40");

static inline int IsSeparator(unsigned char c)
{
    return c == '\\' || c == '/';
}

int SSDSR_GetGrammarMMAPPath(struct SSDsr *dsr, const char *dir, const char *file, char **path)
{
    int ret = 3;
    unsigned int dirLen;
    unsigned int fileLen;
    void *fp;

    if (dsr != 0 && dsr->router != 0) {
        if (dir == 0) {
            CDispatcher_SendError2Router(dsr->router, "SSDSR_GetMMAPPath: invalid parameter pMMAPDirName");
        } else if (file == 0) {
            CDispatcher_SendError2Router(dsr->router, "SSDSR_GetMMAPPath: invalid parameter pFileName");
        } else if (path == 0) {
            CDispatcher_SendError2Router(dsr->router, "SSDSR_GetMMAPPath: invalid parameter ppMMAPPath");
        } else if (*path != 0) {
            CDispatcher_SendError2Router(dsr->router, "SSDSR_GetMMAPPath: invalid parameter *ppMMAPPath");
        } else {
            dirLen = StarRec_PAL_strlen(dir);
            fileLen = StarRec_PAL_strlen(file);
            if (dirLen != 0 && fileLen != 0) {
                *path = internStarRec_PAL_malloc(dirLen + fileLen + 2);
                if (*path == 0) {
                    CDispatcher_SendError2Router(dsr->router, "SSDSR_GetMMAPPath: Can not allocate memory");
                } else if (StarRec_PAL_strcpy(*path, dir) == 0) {
                    CDispatcher_SendError2Router(dsr->router, "SSDSR_GetMMAPPath: StarRec_PAL_strcpy() failed");
                } else {
                    if (IsSeparator((*path)[dirLen - 1])) {
                        if (IsSeparator(file[0])) {
                            if (StarRec_PAL_strcat(*path, file + 1) == 0)
                                CDispatcher_SendError2Router(dsr->router,
                                    "SSDSR_GetMMAPPath: StarRec_PAL_strcat() (without the path separator) failed");
                            else
                                ret = 0;
                        } else {
                            if (StarRec_PAL_strcat(*path, file) == 0)
                                CDispatcher_SendError2Router(dsr->router,
                                    "SSDSR_GetMMAPPath: StarRec_PAL_strcat() failed");
                            else
                                ret = 0;
                        }
                    } else if (IsSeparator(file[0])) {
                        if (StarRec_PAL_strcat(*path, file) == 0)
                            CDispatcher_SendError2Router(dsr->router,
                                "SSDSR_GetMMAPPath: StarRec_PAL_strcat() (whole directory) failed");
                        else
                            ret = 0;
                    } else {
                        if (StarRec_PAL_strcat(*path, "/") == 0)
                            CDispatcher_SendError2Router(dsr->router,
                                "SSDSR_GetMMAPPath: StarRec_PAL_strcat() '/' failed");
                        else if (StarRec_PAL_strcat(*path, file) == 0)
                            CDispatcher_SendError2Router(dsr->router,
                                "SSDSR_GetMMAPPath: StarRec_PAL_strcat() (complete) failed");
                        else
                            ret = 0;
                    }
                    if (ret == 0) {
                        fp = StarRec_PAL_fopen(*path, "rb");
                        if (fp != 0) {
                            StarRec_PAL_fclose(fp);
                        } else {
                            internStarRec_PAL_free(*path);
                            *path = 0;
                            CDispatcher_SendInfo2Router(dsr->router, "SSDSR_GetMMAPPath: File to MMAP not found");
                        }
                    }
                }
                if (ret != 0) {
                    if (*path != 0) {
                        internStarRec_PAL_free(*path);
                        *path = 0;
                    }
                }
            } else {
                CDispatcher_SendError2Router(dsr->router, "SSDSR_GetMMAPPath: Invalid file path length");
            }
        }
    }
    return ret;
}
