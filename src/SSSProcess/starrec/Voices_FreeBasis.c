/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

void Voices_FreeBasis(struct Voices *voices)
{
    if (voices == 0)
        return;
    if (voices->basis != 0)
        internStarRec_PAL_free(voices->basis);
    voices->nvalues = 0;
    voices->basisData = 0;
    voices->basis = 0;
    voices->squares = 0;
    voices->offsets = 0;
    voices->means = 0;
    voices->linear = 0;
    voices->basisShift = 0;
    voices->squareShift = 0;
    voices->offsetShift = 0;
    voices->linearShift = 0;
}
