/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_calloc(unsigned int count, unsigned int size);
void internStarRec_PAL_free(void *data);
int StarRecTree_Build(struct Decoder *decoder, struct StarRecNet *net,
                      struct SrecFeatures *features) __asm__("FUN_08102fdc");
int Srec_AlignWord(struct SrecPhon *phon, struct Block *samples, int rule, int first, int last, int *count,
                   int **durations) __asm__("FUN_080cb448");

int Srec_AlignWord(struct SrecPhon *phon, struct Block *samples, int rule, int first, int last, int *count,
                   int **durations)
{
    int error;
    struct StarRecNet *net = phon->net;
    struct SearchNode *nodes;
    struct SearchArc *arcs;
    struct SearchArc *arc;
    int frame;
    int nlinks;
    int nstates = 0;
    int state;
    int to = 0;
    int active;
    int from;
    int end;
    int *back;
    int *backs;
    int *swap;
    int *scores;
    int *next;
    int *values = phon->f28;
    int size;
    int *lengths;
    int score;
    int sum;
    unsigned char class;
    struct VoiceBest sample;

    back = 0;
    scores = next = 0;
    lengths = 0;
    class = net->states[rule];
    if (class == 7 || class == 8 || class == 11 || class == 12)
        nlinks = StarRecNet_CountCands(net, rule);
    else
        nlinks = StarRecTree_CountLinks(net->tree, rule);
    error = StarRecNet_SetMaxCands(net, nlinks);
    if (!error) {
        StarRecNet_Activate(net, rule, 0);
        error = StarRecTree_Build(phon->decoder, net, phon->features);
    }
    if (error)
        goto done;
    nodes = net->search->nodes;
    arcs = net->search->arcs;
    error = 50448;
    nstates = net->search->count;
    back = internStarRec_PAL_calloc((last - first) * nstates, sizeof(int));
    if (!back)
        goto done;
    scores = internStarRec_PAL_calloc(nstates, sizeof(int));
    if (!scores)
        goto done;
    next = internStarRec_PAL_calloc(nstates, sizeof(int));
    if (!next)
        goto done;
    size = samples->width;
    lengths = internStarRec_PAL_calloc(nstates, sizeof(int));
    if (!lengths)
        goto done;
    for (state = 0; nstates > state; state++)
        scores[state] = next[state] = 0x88800;
    *scores = 0;
    active = 0;
    backs = back;
    for (frame = first; frame < last; frame++) {
        for (state = 0; state <= active; state++) {
            score = scores[state];
            if (score < 0x88800) {
                scores[state] = 0x88800;
                to = state;
                sum = nodes[state].loop + score;
                if (next[to] > sum) {
                    next[to] = sum;
                    backs[to] = state;
                }
                to++;
                if (nstates > to) {
                    sum = nodes[state].skip + score;
                    if (next[to] > sum) {
                        next[to] = sum;
                        backs[to] = state;
                    }
                    from = nodes[state].arcs;
                    end = nodes[to].arcs;
                    arc = &arcs[from];
                    while (from < end) {
                        to = arc->to;
                        sum = arc->score + score;
                        if (next[to] > sum) {
                            next[to] = sum;
                            backs[to] = state;
                        }
                        from++;
                        arc++;
                    }
                }
            }
        }
        if (nstates > to && active < to)
            active = to;
        sample.num = sample.voiceNum = samples->sizes[frame];
        sample.ids = sample.voiceIds = samples->keys + frame * size;
        sample.scores = sample.voiceScores = samples->values + frame * size;
        sample.voice = 0;
        Scores_Accumulate(values, &phon->features->table, &sample);
        for (state = 0; state <= active; state++) {
            score = next[state];
            if (score >= 0x88800)
                continue;
            next[state] = values[nodes[state].code] + score;
        }
        swap = next;
        next = scores;
        scores = swap;
        backs += nstates;
    }
    backs -= nstates;
    score = 0x88800;
    active = -1;
    for (state = 0; nstates > state; state++) {
        if (nodes[state].phone > 0 && scores[state] < score) {
            score = scores[state];
            active = state;
        }
    }
    if (active == -1) {
        error = 17793;
        goto done;
    }
    state = active;
    for (frame = last; frame > first; frame--) {
        lengths[state] = lengths[state] + 1;
        state = backs[state];
        backs -= nstates;
    }
    error = 0;
done:
    if (error) {
        internStarRec_PAL_free(lengths);
        lengths = 0;
    }
    internStarRec_PAL_free(next);
    next = 0;
    internStarRec_PAL_free(scores);
    scores = 0;
    internStarRec_PAL_free(back);
    back = 0;
    *count = nstates;
    *durations = lengths;
    return error;
}
