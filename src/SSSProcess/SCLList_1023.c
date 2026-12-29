/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCL_IsSingle(struct SCL *scl, int *single) __asm__("FUN_080848ae");

int SCL_IsSingle(struct SCL *scl, int *single)
{
    int ret = 1;

    if (scl == 0 || single == 0)
        ret = 0;
    else if (scl->f20 == 0)
        *single = 0;
    else
        *single = 1;
    return ret;
}
