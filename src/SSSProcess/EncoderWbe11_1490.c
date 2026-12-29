/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres/gdmres.h"

union GdmResSlot *GdmRes_PopSlots(struct GdmRes *res, int count) __asm__("FUN_080a7c74");

void GdmRes_SaveFrame(struct GdmRes *res) __asm__("FUN_080a7e88");

void GdmRes_SaveFrame(struct GdmRes *res)
{
    union GdmResSlot *frame = GdmRes_Reserve(res, 10);

    if (frame != 0) {
        frame[9].value = (int)res->entry;
        frame[8].value = (int)res->pc;
        frame[4].value = res->f132[1];
        frame[5].value = res->f132[2];
        frame[1].value = (int)res->banks[1];
        frame[2].value = (int)res->frame;
        frame[3].value = (int)res->banks[2];
        frame[0].value = (int)res->banks[3];
        frame[6].value = res->state;
        frame[7].value = res->f132[0];
    }
    res->numArgs++;
}

void GdmRes_RestoreFrame(struct GdmRes *res) __asm__("FUN_080a7ee4");

void GdmRes_RestoreFrame(struct GdmRes *res)
{
    union GdmResSlot *frame = GdmRes_PopSlots(res, 10);

    if (frame != 0) {
        res->entry = (const unsigned char *)frame[9].value;
        res->pc = (const unsigned char *)frame[8].value;
        res->f132[1] = frame[4].value;
        res->f132[2] = frame[5].value;
        res->banks[1] = (union GdmResSlot *)frame[1].value;
        res->frame = (union GdmResSlot *)frame[2].value;
        res->banks[2] = (union GdmResSlot *)frame[3].value;
        res->banks[3] = (union GdmResSlot *)frame[0].value;
        res->state = frame[6].value;
        res->f132[0] = frame[7].value;
    }
    res->numArgs--;
}
