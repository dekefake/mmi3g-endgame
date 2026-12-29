/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

void GdmRes_PushInt(struct GdmRes *res, int value) __asm__("FUN_080a7aec");

void GdmRes_PushInt(struct GdmRes *res, int value)
{
    if ((unsigned int)res->sp >= (unsigned int)res->stackSize) {
        res->error = 12;
        return;
    }
    res->stack[res->sp].value = value;
    GdmResBits_Clear(res->refs, res->sp);
    res->sp++;
}

void GdmRes_PushRef(struct GdmRes *res, struct GdmResValue *value) __asm__("FUN_080a7b2c");

void GdmRes_PushRef(struct GdmRes *res, struct GdmResValue *value)
{
    if ((unsigned int)res->sp >= (unsigned int)res->stackSize) {
        res->error = 12;
        return;
    }
    res->stack[res->sp].ref = value;
    GdmResBits_Set(res->refs, res->sp);
    res->sp++;
}
