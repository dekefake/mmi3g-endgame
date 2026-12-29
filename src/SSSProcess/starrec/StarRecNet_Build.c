/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

struct StarRecSpanSet {
    int f0;
    struct StarRecSpan *spans;
    int f8[3];
    unsigned short *header;
    int f24[3];
    struct SearchArc *arcs;
};

extern int searchNet_once;

void Phones_AddLength(struct StarRecTree *tree, struct StarRecSpanSet *spans, int *nodes, int *arcs)
    __asm__("FUN_081026ec");
void SearchNet_Link(struct Decoder *decoder, struct StarRecNet *net, struct StarRecTree *tree, struct StarRecSpanSet *spans,
                    struct SearchNet *search, int node, int base) __asm__("FUN_08102870");
int StarRecNet_Build(struct Decoder *decoder, struct StarRecNet *net, struct StarRecSpanSet *spans) __asm__("FUN_08102fdc");

int StarRecNet_Build(struct Decoder *decoder, struct StarRecNet *net, struct StarRecSpanSet *set)
{
    struct StarRecTree *tree = net->tree;
    int err = 0;
    struct SearchNet *search;
    struct SearchNode *node;
    unsigned short *header;
    int count;
    int narcs;
    struct StarRecNode *nodes;
    short *syms;
    char *marks;
    int nrules;
    struct StarRecRule *rules;
    short *starts;
    struct StarRecSpan *spans;
    struct SearchArc *arcs;
    struct SearchArc *links;
    int k;
    int i;
    int n;
    int end;
    short pos;

    SearchNet_Free(&net->search);
    net->search = internStarRec_PAL_calloc(1, sizeof(struct SearchNet));
    search = net->search;
    if (net->search == 0)
        return 0xcc10;
    nodes = tree->nodes;
    syms = tree->syms;
    marks = tree->marks;
    spans = set->spans;
    header = set->header;
    links = set->arcs;
    starts = net->starts;
    nrules = net->nlocal + net->nglobal + net->nshared;
    rules = net->rules;
    count = 1;
    narcs = 0;
    Phones_AddLength(tree, set, &count, &narcs);
    for (i = 0; i < nrules; i++) {
        if (rules[i].tree != 0)
            Phones_AddLength(rules[i].tree, set, &count, &narcs);
    }
    node = search->nodes = internStarRec_PAL_calloc(count + 1, sizeof(struct SearchNode));
    arcs = search->arcs = internStarRec_PAL_calloc(narcs, sizeof(struct SearchArc));
    if (node == 0 || arcs == 0)
        return 0xcc10;
    search->f20 = 0;
    search->narcs = StarRecNodes_GetLength(tree->root, nodes, marks, syms, (struct StarRecSpans *)set) - 1;
    for (i = 0; i < nrules; i++) {
        struct StarRecTree *sub = rules[i].tree;

        if (sub != 0)
            search->narcs += StarRecNodes_GetLength(sub->root, sub->nodes, sub->marks, sub->syms, (struct StarRecSpans *)set);
    }
    node->phone = 0;
    node->arcs = 0;
    header++;
    node->code = *header++;
    do {
        node->loop = header[0];
        end = header[1];
        node->skip = end;
    } while (searchNet_once != 0);
    search->count = 1;
    n = tree->root;
    narcs = 0;
    pos = 0;
    k = 0;
    while (n >= 0) {
        if (k == 0)
            *starts++ = pos;
        if (marks == 0 || marks[n] != 0) {
            int sym = syms[nodes[n].sym];
            struct StarRecSpan *span;
            int a;
            int b;

            if (sym < 0)
                sym = ~sym;
            span = &spans[sym];
            b = span[1].begin;
            a = span->begin;
            if (a == b) {
                pos++;
                if (search->count > 1) {
                    arcs[narcs].to = search->count;
                    arcs[narcs].score = end;
                    narcs++;
                }
            } else {
                pos += b - a;
                if (search->count == 1)
                    a++;
                for (; a < b; a++) {
                    arcs[narcs].to = links[a].to + search->count;
                    arcs[narcs].score = end;
                    narcs++;
                }
            }
            SearchNet_Link(decoder, net, tree, set, search, n, pos);
        }
        n = nodes[n].next;
        if (n < 0) {
            int found = 0;

            tree = 0;
            while (!found && k < nrules) {
                *starts++ = pos;
                tree = rules[k++].tree;
                if (tree != 0 && tree->root >= 0)
                    found = 1;
            }
            if (tree != 0) {
                nodes = tree->nodes;
                syms = tree->syms;
                marks = tree->marks;
                n = tree->root;
            }
        }
    }
    *starts = pos;
    if (search->narcs > 0) {
        arcs = internStarRec_PAL_realloc(arcs, search->narcs * sizeof(struct SearchArc));
        if (arcs == 0)
            return 0xcc10;
        search->arcs = arcs;
    } else {
        internStarRec_PAL_free(search->arcs);
        search->arcs = 0;
    }
    return err;
}
