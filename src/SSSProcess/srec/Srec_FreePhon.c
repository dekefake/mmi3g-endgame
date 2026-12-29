/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void internStarRec_PAL_free(void *data);
void bitarray_free(struct bitarray *bits);
void SAIPDevCBData_2375(struct SrecFeatures **features) __asm__("FUN_08100c94");

void Srec_FreePhon(struct SrecPhon **handle)
{
    struct SrecPhon *phon = *handle;
    int i;

    if (!phon)
        return;
    internStarRec_PAL_free(phon->history.levels);
    phon->history.levels = 0;
    Srec_FreePhonStates(phon);
    internStarRec_PAL_free(phon->history.beams);
    phon->history.beams = 0;
    internStarRec_PAL_free(phon->history.bests);
    phon->history.bests = 0;
    internStarRec_PAL_free(phon->history.gains);
    phon->history.gains = 0;
    internStarRec_PAL_free(phon->paths.costs);
    phon->paths.costs = 0;
    internStarRec_PAL_free(phon->paths.values);
    phon->paths.values = 0;
    for (i = 0; i < phon->nlists; i++) {
        internStarRec_PAL_free(phon->paths.f8[i]);
        phon->paths.f8[i] = 0;
        internStarRec_PAL_free(phon->paths.words[i]);
        phon->paths.words[i] = 0;
        internStarRec_PAL_free(phon->paths.ids[i]);
        phon->paths.ids[i] = 0;
        internStarRec_PAL_free(phon->paths.names[i]);
        phon->paths.names[i] = 0;
        internStarRec_PAL_free(phon->paths.begins[i]);
        phon->paths.begins[i] = 0;
        internStarRec_PAL_free(phon->paths.ends[i]);
        phon->paths.ends[i] = 0;
        internStarRec_PAL_free(phon->paths.scores[i]);
        phon->paths.scores[i] = 0;
        internStarRec_PAL_free(phon->paths.links[i]);
        phon->paths.links[i] = 0;
    }
    internStarRec_PAL_free(phon->paths.f8);
    phon->paths.f8 = 0;
    internStarRec_PAL_free(phon->paths.words);
    phon->paths.words = 0;
    internStarRec_PAL_free(phon->paths.ids);
    phon->paths.ids = 0;
    internStarRec_PAL_free(phon->paths.names);
    phon->paths.names = 0;
    internStarRec_PAL_free(phon->paths.begins);
    phon->paths.begins = 0;
    internStarRec_PAL_free(phon->paths.ends);
    phon->paths.ends = 0;
    internStarRec_PAL_free(phon->paths.scores);
    phon->paths.scores = 0;
    internStarRec_PAL_free(phon->paths.links);
    phon->paths.links = 0;
    internStarRec_PAL_free(phon->paths.lengths);
    phon->paths.lengths = 0;
    internStarRec_PAL_free(phon->history.f0);
    phon->history.f0 = 0;
    internStarRec_PAL_free(phon->trace.previous);
    phon->trace.previous = 0;
    internStarRec_PAL_free(phon->trace.links);
    phon->trace.links = 0;
    internStarRec_PAL_free(phon->trace.f0);
    phon->trace.f0 = 0;
    SAIPDevCBData_2375(&phon->features);
    StarRecNet_Free(&phon->net);
    Decoder_Free(&phon->decoder);
    internStarRec_PAL_free(phon->f32);
    phon->f32 = 0;
    internStarRec_PAL_free(phon->f28);
    phon->f28 = 0;
    if (phon->buffer) {
        if (phon->buffer->maxSets) {
            for (i = 0; i < phon->buffer->nsets; i++) {
                bitarray_free(phon->buffer->sets[i].bits);
                phon->buffer->sets[i].bits = 0;
            }
            phon->buffer->nsets = 0;
        }
        if (phon->buffer->last > -1) {
            for (i = 0; i <= phon->buffer->last; i++)
                bitarray_free(phon->buffer->blocks[i].bits);
            phon->buffer->last = -1;
            phon->buffer->count = 0;
        }
        internStarRec_PAL_free(phon->buffer->blocks);
        phon->buffer->blocks = 0;
        internStarRec_PAL_free(phon->buffer->sets);
        phon->buffer->sets = 0;
        internStarRec_PAL_free(phon->buffer->scores);
        phon->buffer->scores = 0;
        internStarRec_PAL_free(phon->buffer);
        phon->buffer = 0;
    }
    internStarRec_PAL_free(*handle);
    *handle = 0;
}
