/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int bitarray_tst(void *bits, unsigned int bit);
int Srec_GetBestScore(struct SrecPhon *phon, int index, int state) __asm__("FUN_080c7768");

int Srec_GetBestScore(struct SrecPhon *phon, int index, int state)
{
    struct SrecNodeSet *set = &phon->buffer->sets[-index - 1];
    struct StarRecCand *nodes = phon->net->tree->cands;
    struct DecoderWord *models = phon->decoder->words;
    unsigned char *classes = phon->net->states;
    int node;
    int phone;
    int model;
    int right;
    struct bitarray *bits = set->bits;
    int best = 4095;
    int score;
    unsigned int bit = 0;

    for (node = set->first; node >= 0 && bit < bits->size;) {
        if (!bitarray_tst(bits, bit)) {
            bit++;
            node = nodes[node].next;
        } else {
            bit++;
            phone = nodes[node].phone;
            node = nodes[node].next;
            model = models[phone].id;
            right = node >= 0 ? classes[model] : 4;
            score = Srec_GetTripleScore(phon->decoder, phone, state, right, 4, -1, -1);
            best = best < score ? best : score;
        }
    }
    return best;
}
