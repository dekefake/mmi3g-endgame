/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_130(int link, struct SrecPhon *phon) __asm__("FUN_080c1610");
int Srec_CollectTriples(struct SrecPhon *phon, void *triples, int state) __asm__("FUN_080cb2a0");

int Srec_CollectTriples(struct SrecPhon *phon, void *triples, int state)
{
    struct StarRecNet *net = phon->net;
    struct Decoder *decoder = phon->decoder;
    unsigned char *classes = net->states;
    struct DecoderWord *list = decoder->words;
    struct StarRecCand *nodes = net->tree->cands;
    int nstates = phon->nstates;
    int pos;
    int node;
    int from;
    int to;
    int phone;
    int model;
    unsigned int class;
    struct SrecTrace *trace = &phon->trace;
    struct SrecFrames *frames = &phon->frames;
    int error = 0;

    pos = frames->count * nstates + state;
    while (trace->links[pos] > 1 && !error) {
        phone = trace->links[pos];
        if (phone < 0) {
            node = Srec_130(phone, phon);
            phone = nodes[node].phone;
        } else if (phone > 1) {
            phone = nodes[phone - 2].phone;
        }
        model = list[phone].id;
        class = classes[model];
        switch (class) {
        case 1:
        case 2:
        case 5:
        case 6:
        case 10:
        case 11:
        case 12:
            break;
        default:
            to = pos / nstates;
            from = trace->previous[pos] / nstates;
            error = Triples_Append(triples, model, from, to);
            break;
        }
        pos = trace->previous[pos];
    }
    return error;
}
