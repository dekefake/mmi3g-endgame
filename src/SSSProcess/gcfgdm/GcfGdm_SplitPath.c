/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

unsigned int StarRec_PAL_strlen(const char *s);

int GcfGdm_SplitPath(char *path, char **dir, char **file)
{
    int ret = 0;
    unsigned int i;

    if (path == 0 || dir == 0 || *dir != 0 || file == 0 || *file != 0) {
        ret = 1;
    } else {
        for (i = StarRec_PAL_strlen(path); i != 0 && (unsigned char)path[i] != '/' && (unsigned char)path[i] != '\\'; i--)
            *file = path + i;
        if (i != 0) {
            path[i] = 0;
            *dir = path;
        }
    }
    return ret;
}
