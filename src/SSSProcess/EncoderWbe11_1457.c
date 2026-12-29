/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void GdmRes_AddRef(struct GdmResValue *value)
{
    if (value == 0)
        return;
    value->refs++;
}
