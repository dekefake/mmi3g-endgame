/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

struct GdmResValue *GdmRes_CreateTemp(struct GdmRes *res, const char *text) __asm__("FUN_080a70d8");

struct GdmResValue *GdmRes_CreateTemp(struct GdmRes *res, const char *text)
{
    struct GdmResValue *value = GdmRes_NewValue(res);

    if (res->error != 0)
        return 0;
    value->u.text = text;
    value->type = 1;
    value->len = 1;
    return value;
}
