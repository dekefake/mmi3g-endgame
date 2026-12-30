/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SCLGetMode(struct SCL *file)
{
    int ret = 0;

    if (file != 0)
        ret = file->mode;
    return ret;
}
