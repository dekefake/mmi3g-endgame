/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLGetVersion(struct SCL *file, int *value)
{
    int ret;

    if (file == 0 || value == 0) {
        ret = 0;
    } else {
        *value = file->version;
        ret = 1;
    }
    return ret;
}
