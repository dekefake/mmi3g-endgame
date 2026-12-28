/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "spm.h"

int SPMGetResultListPath(void *cdispatcher, const char *key, const char *name, void *session,
                         char **path) __asm__("FUN_08078c64");
int SPMCheckResultList(void *cdispatcher, const char *name, void *session, char **path) __asm__("FUN_08078d80");

int SPMCheckResultList(void *cdispatcher, const char *name, void *session, char **path)
{
    void *file = 0;

    if (path == 0)
        return 0;
    if (cdispatcher == 0 || session == 0 || name == 0) {
        *path = 0;
        return 0;
    }
    if (SPMGetResultListPath(cdispatcher, "resultlist_dirname", name, session, path) != 1) {
        CDispatcher_SendError2Router(cdispatcher, "SPMCheckResultList: SPMGetResultListPath failed");
        *path = 0;
        return 0;
    }
    file = StarRec_PAL_fopen(*path, "cr");
    if (file != 0) {
        if (StarRec_PAL_fclose(file) == -1)
            return 0;
        return 1;
    }
    StarRec_PAL_remove(*path);
    return 0;
}
