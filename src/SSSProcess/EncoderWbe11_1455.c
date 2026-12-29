/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

unsigned short gdmRes_emptyText[2] = { 0 };

struct GdmResValue *GdmRes_CreateEmpty(struct GdmRes *res) __asm__("FUN_080a7240");

struct GdmResValue *GdmRes_CreateEmpty(struct GdmRes *res)
{
    struct GdmResValue *value = GdmRes_NewValue(res);

    if (res->error != 0)
        return 0;
    value->type = 0;
    value->len = 0;
    value->u.str = gdmRes_emptyText;
    return value;
}
