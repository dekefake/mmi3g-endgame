/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

struct SrecState *Srec_EnterArcs(struct SrecPhon *phon, struct SrecState *next, int path, int score,
                                 unsigned char *flags, int *paths)
{
    struct StarRecNet *net;
    struct SearchNet *search;
    struct SearchNode *nodes;
    struct SearchArc *arcs;
    int i;
    int count;
    struct SrecState **index;
    int node;
    int copy;
    int total;
    struct SrecState *state;

    net = phon->net;
    search = net->search;
    nodes = search->nodes;
    arcs = search->arcs;
    index = phon->nextIndex;
    node = 0;
    copy = 0;
    total = nodes->loop + score;
    state = index[node];
    if (!state) {
        index[node] = next;
        next->node = node;
        next->score = total;
        next->path = path;
        next++;
        if (score > 65535) {
            phon->history.f56 = 1;
            return next;
        }
        if (phon->history.f28 == flags)
            copy = 1;
    } else if (state->score > total) {
        state->score = total;
        state->path = path;
        copy = 1;
    }
    if (copy) {
        for (i = 0; nodes[1].arcs + 1 > i; i++) {
            phon->history.f32[i] = flags[i];
            phon->history.f40[i] = paths[i];
        }
    }
    node = 1;
    score = score - phon->trace.f0[path];
    path = *paths;
    total = phon->trace.f0[path] + score + nodes->skip;
    state = index[node];
    if (!state) {
        if (*flags) {
            index[node] = next;
            next->node = node;
            next->score = total;
            next->path = path;
            next++;
        }
    } else if (state->score > total) {
        if (*flags) {
            state->score = total;
            state->path = path;
        } else {
            state->score = 0x10000;
        }
    }
    count = nodes[1].arcs + 1;
    for (i = 1; i < count; i++, arcs++) {
        node = arcs->to;
        path = paths[i];
        total = phon->trace.f0[path] + score + arcs->score;
        state = index[node];
        if (!state) {
            if (flags[i]) {
                index[node] = next;
                next->node = node;
                next->score = total;
                next->path = path;
                next++;
            }
        } else if (state->score > total) {
            if (flags[i]) {
                state->score = total;
                state->path = path;
            } else {
                state->score = 0x10000;
            }
        }
    }
    return next;
}
