/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLGetSections(struct SCL *file, int *count, int **tags, int **versions, char ***names)
{
    if (file == 0 || count == 0 || tags == 0 || versions == 0 || names == 0)
        return 0;
    *count = file->sectionCount;
    *tags = file->sectionTags;
    *versions = file->sectionVersions;
    *names = file->sectionNames;
    return 1;
}
