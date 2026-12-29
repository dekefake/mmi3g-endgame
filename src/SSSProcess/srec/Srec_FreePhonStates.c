/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);

void Srec_FreePhonStates(struct SrecPhon *phon)
{
    internStarRec_PAL_free(phon->states);
    phon->states = 0;
    internStarRec_PAL_free(phon->next);
    phon->next = 0;
    internStarRec_PAL_free(phon->index);
    phon->index = 0;
    internStarRec_PAL_free(phon->nextIndex);
    phon->nextIndex = 0;
    internStarRec_PAL_free(phon->history.f28);
    phon->history.f28 = 0;
    internStarRec_PAL_free(phon->history.f36);
    phon->history.f36 = 0;
    internStarRec_PAL_free(phon->history.f32);
    phon->history.f32 = 0;
    internStarRec_PAL_free(phon->history.f40);
    phon->history.f40 = 0;
}
