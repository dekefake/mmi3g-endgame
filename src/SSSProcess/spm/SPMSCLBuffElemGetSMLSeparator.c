/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemGetSMLSeparator(struct SPMSCLBuffElem *scl, char *separator)
{
    if (scl == 0 || separator == 0)
        return 0;
    *separator = scl->separator;
    return 1;
}
