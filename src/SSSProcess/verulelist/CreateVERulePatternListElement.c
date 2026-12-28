/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "verulelist.h"

struct VERulePattern *CreateVERulePatternListElement(struct VERulePatternList *list, const char *rulename,
                                                     const char *patternfile)
{
    struct VERulePattern *p;

    if (list == 0)
        return 0;
    if (rulename == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "CreateVERulePatternListElement(): invalid parameter rulename.");
        return 0;
    }
    if (patternfile == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "CreateVERulePatternListElement(): invalid parameter patternfile.");
        return 0;
    }
    p = internStarRec_PAL_malloc(sizeof(*p));
    if (p == 0) {
        CDispatcher_SendError2Router(list->cdispatcher,
            "CreateVERulePatternListElement(): StarRec_PAL_malloc() newVERuleListElement failed.");
        return 0;
    }
    p->next = 0;
    p->patternfile = 0;
    p->rulename = 0;
    p->rulename = internStarRec_PAL_malloc(StarRec_PAL_strlen(rulename) + 1);
    if (p->rulename == 0) {
        internStarRec_PAL_free(p);
        CDispatcher_SendError2Router(list->cdispatcher,
            "CreateVERulePatternListElement(): StarRec_PAL_malloc() rulename failed.");
        return 0;
    }
    if (StarRec_PAL_strcpy(p->rulename, rulename) == 0) {
        internStarRec_PAL_free(p);
        internStarRec_PAL_free(p->rulename);
        CDispatcher_SendError2Router(list->cdispatcher,
            "CreateVERulePatternListElement(): gcf_strcpy() rulename failed.");
        return 0;
    }
    p->patternfile = internStarRec_PAL_malloc(StarRec_PAL_strlen(patternfile) + 1);
    if (p->patternfile == 0) {
        internStarRec_PAL_free(p);
        internStarRec_PAL_free(p->rulename);
        CDispatcher_SendError2Router(list->cdispatcher,
            "CreateVERulePatternListElement(): StarRec_PAL_malloc() patternfile failed.");
        return 0;
    }
    if (StarRec_PAL_strcpy(p->patternfile, patternfile) == 0) {
        internStarRec_PAL_free(p);
        internStarRec_PAL_free(p->rulename);
        internStarRec_PAL_free(p->patternfile);
        CDispatcher_SendError2Router(list->cdispatcher,
            "CreateVERulePatternListElement(): gcf_strcpy() patternfile failed.");
        return 0;
    }
    return p;
}
