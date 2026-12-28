/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "match.h"

int SPMGetPath(void *cdispatcher, const char *key, const char *name, char **path) __asm__("FUN_08078a0c");
void SPMCheck_FreePath(void *cdispatcher, char **path) __asm__("FUN_08078e28");
int SCLList_Contains(void *list, const char *name) __asm__("FUN_08084210");
int SCLList_Delete(void *list, const char *name) __asm__("FUN_080842a8");
int SPMMatch_TracerDeleteElem(struct SPMMatcher *matcher, const char *object, const char *name)
    __asm__("FUN_0807c874");

int SPMMatchSCLDeleteOneSCL(struct SPMMatcher *matcher, const char *name, int temporary)
{
    char *path = 0;
    int ret = 1;
    int r;

    if (matcher == 0 || name == 0)
        return 6;
    if (SPMGetPath(matcher->cdispatcher, "convertlist_dirname", name, &path) != 1) {
        SPMCheck_FreePath(matcher->cdispatcher, &path);
        CDispatcher_SendError2Router(matcher->cdispatcher,
                                     "SPMMatchSCLDeleteOneSCL: SPMGetSCLPath(convert_list) failed");
        ret = 6;
    }
    if (ret == 1) {
        r = 4;
        if (temporary == 0)
            r = StarRec_PAL_remove(path);
        if (r == 0) {
            SPMCheck_FreePath(matcher->cdispatcher, &path);
            r = SPMMatch_TracerDeleteElem(matcher, "SCL_Persistent", name);
            if (r != 0 && r != 2) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                                             "SPMMatchSCLDeleteOneSCL: TracerDeleteElem(convert_list) failed");
                ret = 6;
            }
        } else if (r == 4) {
            SPMCheck_FreePath(matcher->cdispatcher, &path);
            if (SCLList_Contains(matcher->lists, name) != 1) {
                ret = 4;
            } else if (SCLList_Delete(matcher->lists, name) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                                             "SPMMatchSCLDeleteOneSCL: SPMSCLBuffDeleteList() failed");
                ret = 6;
            } else {
                r = SPMMatch_TracerDeleteElem(matcher, "SCL_Temp", name);
                if (r != 0 && r != 2) {
                    CDispatcher_SendError2Router(matcher->cdispatcher,
                                                 "SPMMatchSCLDeleteOneSCL: TracerDeleteElem(convert_list) failed");
                    ret = 6;
                }
            }
        } else {
            SPMCheck_FreePath(matcher->cdispatcher, &path);
            CDispatcher_SendError2Router(matcher->cdispatcher, "SPMMatchSCLDeleteOneSCL: StarRec_PAL_remove() failed");
            ret = 6;
        }
    }
    return ret;
}
