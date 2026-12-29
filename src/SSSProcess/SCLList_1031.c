/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/scl.h"

int SCL_GetSMLSeparator(struct SCL *scl, char *separator) __asm__("FUN_080849da");

int SCL_GetSMLSeparator(struct SCL *scl, char *separator)
{
    if (scl == 0 || separator == 0)
        return 0;
    *separator = scl->separator;
    return 1;
}
