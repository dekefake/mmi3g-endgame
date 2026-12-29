/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void GdmRes_StartFunc(struct GdmRes *res, int func) __asm__("FUN_080a85dc");

void GdmRes_StartFunc(struct GdmRes *res, int func)
{
    GdmRes_SaveFrame(res);
    res->banks[1] = res->stack + res->sp;
    res->f132[1] = func;
    res->entry = (const unsigned char *)res->code->funcs[func].name;
    res->pc = res->entry;
    res->state = 2;
    res->f120[0] = res->f64;
}
