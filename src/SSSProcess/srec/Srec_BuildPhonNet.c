/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
int StarRecNet_SelectTopics(const char *grammar, struct StarRecNet *net, struct Decoder *decoder,
                            struct SrecFeatures *features) __asm__("FUN_0810df30");

int Srec_BuildPhonNet(const char *grammar, struct SrecPhon *phon)
{
    struct StarRecNet *net;
    int error;
    int nstates;
    int count;

    net = phon->net;
    net->tree->f80 = 50;
    StarRecNet_FreeHistory(net);
    error = StarRecNet_SelectTopics(grammar, net, phon->decoder, phon->features);
    if (!error) {
        phon->buffer->size = net->tree->f80;
        Srec_FreePhonStates(phon);
        nstates = net->search->count;
        phon->states = internStarRec_PAL_calloc(nstates, sizeof(struct SrecState));
        phon->next = internStarRec_PAL_calloc(nstates, sizeof(struct SrecState));
        phon->index = internStarRec_PAL_calloc(nstates, sizeof(struct SrecState *));
        phon->nextIndex = internStarRec_PAL_calloc(nstates, sizeof(struct SrecState *));
        count = net->search->nodes[1].arcs + 1;
        phon->history.f28 = internStarRec_PAL_calloc(count, 1);
        phon->history.f32 = internStarRec_PAL_calloc(count, 1);
        phon->history.f36 = internStarRec_PAL_calloc(count, sizeof(int));
        phon->history.f40 = internStarRec_PAL_calloc(count, sizeof(int));
        if (!phon->history.f28 || !phon->next || !phon->index || !phon->nextIndex || !phon->history.f32
            || !phon->history.f36 || !phon->history.f40 || !phon->states) {
            error = 50448;
        } else {
            if (StarRecNet_HasFlag(net, 10))
                phon->history.f52 = 1;
            else
                phon->history.f52 = 0;
        }
    }
    return error;
}
