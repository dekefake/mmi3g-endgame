/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

static inline union GdmResSlot *GdmRes_Slot(struct GdmRes *res, int bank, int no)
{
    return &res->banks[bank][no];
}

int GdmRes_GetInt(struct GdmRes *res, int bank, int no)
{
    return GdmRes_Slot(res, bank, no)->value;
}

void GdmRes_SetInt(struct GdmRes *res, int bank, int no, int value)
{
    GdmRes_Slot(res, bank, no)->value = value;
}

struct GdmResValue *GdmRes_GetRef(struct GdmRes *res, int bank, int no)
{
    return GdmRes_Slot(res, bank, no)->ref;
}

void GdmRes_SetRef(struct GdmRes *res, int bank, int no, struct GdmResValue *value)
{
    GdmRes_Slot(res, bank, no)->ref = value;
}
