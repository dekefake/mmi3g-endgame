/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres.h"

struct GdmResValue *GdmRes_Alloc(struct GdmRes *res, int len) __asm__("FUN_080a8014");

struct GdmResValue *GdmRes_Alloc(struct GdmRes *res, int len)
{
    return GdmRes_NewString(res, len);
}
