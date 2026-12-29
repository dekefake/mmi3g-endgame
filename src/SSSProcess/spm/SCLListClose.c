/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLListClose(const char *name, struct SCL **file, struct SPMSCLBuff *lists)
{
    int i;
    int ret = 1;

    if (file == 0 || *file == 0 || name == 0) {
        ret = 0;
    } else if ((*file)->mode == 1) {
        if (SPMSCLBuffUnlock(lists, name) != 1)
            ret = 0;
    } else {
        ret = StarRec_BStrClose(&(*file)->bstr) == 0;
        if (StarRec_IoFileClose(&(*file)->io) != 0)
            ret = 0;
    }
    if (file != 0) {
        if ((*file)->sectionTags != 0) {
            internStarRec_PAL_free((*file)->sectionTags);
            (*file)->sectionTags = 0;
        }
        if ((*file)->sectionVersions != 0) {
            internStarRec_PAL_free((*file)->sectionVersions);
            (*file)->sectionVersions = 0;
        }
        if ((*file)->sectionNames != 0) {
            for (i = 0; i < (*file)->sectionCount && ret == 1; i++) {
                internStarRec_PAL_free((*file)->sectionNames[i]);
                (*file)->sectionNames[i] = 0;
            }
            internStarRec_PAL_free((*file)->sectionNames);
            (*file)->sectionNames = 0;
        }
        internStarRec_PAL_free(*file);
        *file = 0;
    }
    return ret;
}
