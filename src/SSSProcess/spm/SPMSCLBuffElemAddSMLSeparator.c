/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scl.h"

int SPMSCLBuffElemAddSMLSeparator(struct SPMSCLBuffElem *scl, unsigned char separator)
{
    int ret = 1;

    if (scl == 0)
        ret = 0;
    else
        scl->separator = separator;
    return ret;
}
