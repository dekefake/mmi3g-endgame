/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLReadSections(struct SCL *file)
{
    int size = 0;
    int i = 0;
    int ret = 1;

    if (file == 0) {
        ret = 0;
    } else if (StarRec_BStrFindBlock(file->bstr, 0x53434e48, &size) != 0) {
        ret = 0;
    } else if (SCLReadInt32(file, &file->sectionCount) != 1) {
        ret = 0;
    } else if (file->sectionCount != 3) {
        ret = 0;
    } else if ((file->sectionTags = internStarRec_PAL_malloc(file->sectionCount * 4)) == 0) {
        ret = 0;
    } else if ((file->sectionVersions = internStarRec_PAL_malloc(file->sectionCount * 4)) == 0) {
        ret = 0;
    } else if ((file->sectionNames = internStarRec_PAL_malloc(file->sectionCount * 4)) == 0) {
        ret = 0;
    } else {
        while (i < file->sectionCount && ret == 1) {
            if (SCLReadInt32(file, &file->sectionTags[i]) != 1)
                ret = 0;
            else if (SCLReadInt32(file, &file->sectionVersions[i]) != 1)
                ret = 0;
            else if (SCLReadString(file, &file->sectionNames[i]) != 1)
                ret = 0;
            i++;
        }
    }
    return ret;
}
