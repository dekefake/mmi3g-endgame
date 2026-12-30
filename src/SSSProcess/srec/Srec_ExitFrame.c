/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *StarRec_PAL_memset(void *data, int value, unsigned int size);
int bitarray_tst(struct bitarray *bits, unsigned int index);

struct SrecState *Srec_ExitFrame(struct SrecPhon *phon, struct SrecState *next, int frame)
{
    struct SrecTrace *trace;
    struct SrecHistory *history;
    struct StarRecNet *net;
    unsigned char *states;
    struct SearchNet *search;
    struct SearchNode *nodes;
    struct DecoderWord *words;
    int i;
    int count;
    unsigned char *flags;
    int pos;
    int first;
    int id;
    int class;
    int node;
    int score;
    int link;
    int phone;
    struct StarRecCand *cands;
    int symbol;
    int last;
    int subrule;
    struct SrecNodeSet *set;
    struct bitarray *bits;
    int cand;
    unsigned int bit;

    trace = &phon->trace;
    history = &phon->history;
    net = phon->net;
    states = net->states;
    search = net->search;
    nodes = search->nodes;
    flags = phon->history.f28;
    cands = net->tree->cands;
    last = -1;
    subrule = -1;
    words = phon->decoder->words;
    count = nodes[1].arcs + 1;
    StarRec_PAL_memset(flags, 0, count);
    first = phon->nstates * frame;
    for (i = 0; phon->nstates > i; i++) {
        link = history->f4[i];
        if (!link)
            continue;
        phone = link;
        if (link < 0) {
            node = Srec_GetSetNode(link, phon);
            phone = cands[node].phone;
        } else if (phone > 1) {
            phone = cands[phone - 2].phone;
        }
        id = words[phone].id;
        class = states[id];
        pos = history->f8[i];
        while (class == 1) {
            link = trace->links[pos];
            phone = link;
            if (link < 0) {
                node = Srec_GetSetNode(link, phon);
                phone = cands[node].phone;
            } else if (phone > 1) {
                phone = cands[phone - 2].phone;
            }
            id = words[phone].id;
            class = id >= 0 ? states[id] : 4;
            pos = trace->previous[pos];
        }
        if (link < 0) {
            set = &phon->buffer->sets[-link - 1];
            bits = set->bits;
            cand = set->first;
            bit = 0;
            while (bits->size > bit && cand != -1) {
                if (bitarray_tst(bits, bit)) {
                    symbol = words[cands[cand].phone].f4;
                    subrule = cands[cand].index;
                    if (last != symbol) {
                        Srec_MarkSymbol(phon, flags, symbol, first + i, subrule);
                        last = symbol;
                    }
                }
                bit++;
                cand = cands[cand].next;
            }
        } else {
            if (link > 1) {
                subrule = cands[link - 2].index;
                link = cands[link - 2].phone;
            }
            symbol = words[link].f4;
            if (last != symbol) {
                Srec_MarkSymbol(phon, flags, symbol, first + i, subrule);
                last = symbol;
            }
        }
    }
    score = *history->f0 + phon->f8;
    pos = phon->nstates * frame;
    if (frame > 0) {
        for (i = 0; phon->nstates > i; i++, pos++) {
            trace->f0[pos] = history->f0[i];
            trace->previous[pos] = history->f8[i];
            trace->links[pos] = history->f4[i];
            history->f0[i] = 0x10000;
            history->f8[i] = 0;
            history->f4[i] = 0;
        }
    }
    pos = phon->nstates * frame;
    next = Srec_EnterArcs(phon, next, pos, score, flags, phon->history.f36);
    return next;
}
