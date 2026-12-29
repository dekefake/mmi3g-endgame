/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

int GdmRes_PopInt(struct GdmRes *res) __asm__("FUN_080a7a66");

int GdmRes_PopInt(struct GdmRes *res)
{
    if (res->sp == 0) {
        res->error = 13;
        return 0;
    }
    return res->stack[--res->sp].value;
}

struct GdmResValue *GdmRes_PopRef(struct GdmRes *res) __asm__("FUN_080a7a8c");

struct GdmResValue *GdmRes_PopRef(struct GdmRes *res)
{
    if (res->sp == 0) {
        res->error = 13;
        return 0;
    }
    return res->stack[--res->sp].ref;
}

int GdmRes_TopInt(struct GdmRes *res, int no) __asm__("FUN_080a7ab2");

int GdmRes_TopInt(struct GdmRes *res, int no)
{
    int idx = res->sp - no - 1;

    return res->stack[idx].value;
}

struct GdmResValue *GdmRes_TopRef(struct GdmRes *res, int no) __asm__("FUN_080a7ace");

struct GdmResValue *GdmRes_TopRef(struct GdmRes *res, int no)
{
    int idx = res->sp - no - 1;

    return res->stack[idx].ref;
}
