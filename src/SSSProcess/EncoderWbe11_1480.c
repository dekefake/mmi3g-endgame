/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

static inline union GdmResSlot *GdmRes_Slot(struct GdmRes *res, int bank, int no)
{
    return &res->banks[bank][no];
}

int GdmRes_GetInt(struct GdmRes *res, int bank, int no) __asm__("FUN_080a7ca4");

int GdmRes_GetInt(struct GdmRes *res, int bank, int no)
{
    return GdmRes_Slot(res, bank, no)->value;
}

void GdmRes_SetInt(struct GdmRes *res, int bank, int no, int value) __asm__("FUN_080a7cc0");

void GdmRes_SetInt(struct GdmRes *res, int bank, int no, int value)
{
    GdmRes_Slot(res, bank, no)->value = value;
}

struct GdmResValue *GdmRes_GetRef(struct GdmRes *res, int bank, int no) __asm__("FUN_080a7cdc");

struct GdmResValue *GdmRes_GetRef(struct GdmRes *res, int bank, int no)
{
    return GdmRes_Slot(res, bank, no)->ref;
}

void GdmRes_SetRef(struct GdmRes *res, int bank, int no, struct GdmResValue *value) __asm__("FUN_080a7cf8");

void GdmRes_SetRef(struct GdmRes *res, int bank, int no, struct GdmResValue *value)
{
    GdmRes_Slot(res, bank, no)->ref = value;
}
