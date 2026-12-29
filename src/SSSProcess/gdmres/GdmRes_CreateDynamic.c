/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres.h"

int GdmRes_CreateDynamic(struct GdmRes **res, const void *data)
{
    int ret = GdmRes_CreateStatic(res, data);

    if (ret == 0 && res != 0) {
        if ((*res)->startEvent == -1) {
            GdmRes_Destroy(*res);
            return 4;
        }
        (*res)->runState = 1;
        (*res)->f232 = 1;
        (*res)->f236 = 0;
    }
    return ret;
}
