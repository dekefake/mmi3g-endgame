/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

struct SearchState {
    unsigned short arc;
    unsigned short code;
    unsigned short begin;
    unsigned short end;
};

struct SearchSpan {
    unsigned short state;
    unsigned short begin;
    unsigned short refs;
};

struct StarRecSpanSet {
    int f0;
    struct SearchSpan *spans;
    int f8[3];
    struct SearchState *states;
    int f24;
    struct SearchArc *pairs;
    int f32;
    struct SearchArc *arcs;
};

int searchNet_once = 0;

void SearchNet_Link(struct Decoder *decoder, struct StarRecNet *net, struct StarRecTree *tree,
                    struct StarRecSpanSet *set, struct SearchNet *search, int node, short base) __asm__("FUN_08102870");

void SearchNet_Link(struct Decoder *decoder, struct StarRecNet *net, struct StarRecTree *tree,
                    struct StarRecSpanSet *set, struct SearchNet *search, int node, short base)
{
    struct StarRecNode *nodes = tree->nodes;
    char *marks = tree->marks;
    short *syms = tree->syms;
    int *words = tree->words;
    struct SearchNode *snodes = search->nodes;
    struct SearchArc *sarcs = search->arcs;
    struct SearchSpan *spans = set->spans;
    struct SearchState *states = set->states;
    struct SearchArc *pairs = set->pairs;
    struct SearchArc *links = set->arcs;
    short *p = &syms[nodes[node].sym];
    int next;
    int begin;
    int i;
    int count;
    int n;
    int from;
    int to;
    int nwords;
    int start;
    int tail;
    int refs;
    int narcs;
    int sym;
    int len;
    int nlen;
    int nchild;
    int j;
    int k;
    int a;
    int b;
    int m;
    int w;

    next = 0;
    i = 0;
    n = 0;
    from = 0;
    refs = 0;
    count = search->count;
    start = count;
    narcs = search->narcs;
    do {
        sym = *p++;
        if (sym >= 0) {
            next = *p;
            if (next < 0)
                next = ~next;
            begin = spans[next].begin;
            nlen = spans[next + 1].begin - begin;
            if (nlen == 0)
                nlen = 1;
            nwords = 0;
        } else {
            sym = ~sym;
            refs = spans[sym].refs;
            nwords = words[node] + 1;
            nchild = 0;
            nlen = 0;
            from = nodes[node].child;
            begin = -1;
            for (; from >= 0; from = nodes[from].next) {
                if (marks == 0 || marks[from] != 0) {
                    nchild++;
                    i = from;
                    p = &syms[nodes[from].sym];
                    next = *p;
                    if (next < 0)
                        next = ~next;
                    begin = spans[next].begin;
                    len = spans[next + 1].begin - begin;
                    if (len == 0)
                        len = 1;
                    nlen += len;
                }
            }
            if (nchild == 1)
                node = i;
            else
                next = -1;
            if (nwords > 0 && nchild > 0)
                start = count;
        }
        a = spans[sym].state;
        len = spans[sym + 1].state - a;
        if (marks[node] == 2) {
            if (sym == 0) {
                search->f16 = count + len;
            } else {
                if (search->f20 == 0)
                    search->f20 = count;
                search->f24 = count + len;
            }
        }
        tail = 0;
        for (i = 0; i < len; i++) {
            snodes[count + i].arcs = narcs;
            snodes[count + i].code = states[a + i].code;
            do {
                snodes[count + i].loop = states[a + i].begin;
                to = states[a + i].end;
                snodes[count + i].skip = to;
            } while (searchNet_once != 0);
            b = states[a + i].arc;
            n = states[a + i + 1].arc - b;
            j = 0;
            if (n > 0) {
                for (; j < n; j++) {
                    sarcs[narcs + j].to = (from = pairs[b + j].to) + count;
                    to = pairs[b + j].score;
                    sarcs[narcs + j].score = to;
                }
            } else {
                from = i + 1;
            }
            if (from == len) {
                snodes[count + i].phone = nwords;
                if (nwords > 1) {
                    for (w = nwords - 1; w >= 0; w = net->tree->cands[w].next) {
                        int id = net->tree->cands[w].phone;
                        int entry = net->tree->cands[w].index;
                        int rule = decoder->words[id].id;

                        if (rule >= net->nplain) {
                            int found = 0;
                            int range = net->subrules[rule - net->nplain].rule;

                            if (net->hist != 0 && net->hist[range] != 0) {
                                struct StarRecHist *hist = &net->hist[range][entry];

                                while (!found && hist != 0) {
                                    if (hist->id == 0) {
                                        hist->id = base;
                                        found = 1;
                                    } else if (hist->id == base) {
                                        found = 1;
                                    } else {
                                        if (hist->next == 0)
                                            hist->next = internStarRec_PAL_calloc(1, sizeof(struct StarRecHist));
                                        hist = hist->next;
                                    }
                                }
                            }
                        }
                    }
                }
                if (nlen == 0) {
                    if (n > 0)
                        n--;
                    else
                        snodes[count + i].skip = 0xfff;
                } else if (nlen > 1) {
                    if (next >= 0) {
                        if (i == len - 1) {
                            k = 1;
                        } else {
                            j--;
                            k = 0;
                        }
                        from += count;
                        n += nlen - 1;
                        for (; j < n; j++, k++) {
                            sarcs[narcs + j].to = links[begin + k].to + from;
                            sarcs[narcs + j].score = to;
                        }
                    } else {
                        from = tail;
                        if (n > 0) {
                            j--;
                            tail = narcs + j;
                        } else {
                            from++;
                        }
                        n += nlen - 1;
                        for (; j < n; j++) {
                            sarcs[narcs + j].to = from++;
                            sarcs[narcs + j].score = to;
                        }
                    }
                }
            }
            narcs += n;
        }
        count += i;
    } while (next >= 0);
    search->count = count;
    search->narcs = narcs;
    if (nlen == 0) {
        if (nwords > 0 && snodes[start].phone == 0)
            snodes[start].phone = -nwords;
        return;
    }
    node = nodes[node].child;
    narcs -= n;
    if (refs == 1) {
        int arc = narcs;

        for (; node >= 0; node = nodes[node].next) {
            if (marks == 0 || marks[node] != 0) {
                next = syms[nodes[node].sym];
                if (next < 0)
                    next = ~next;
                nlen = spans[next + 1].begin;
                i = search->count;
                k = spans[next].begin;
                if (k == nlen) {
                    if (i > count)
                        sarcs[arc++].to = i;
                } else {
                    if (i == count)
                        k++;
                    for (; k < nlen; k++)
                        sarcs[arc++].to = links[k].to + i;
                }
                SearchNet_Link(decoder, net, tree, set, search, node, base);
            }
        }
    } else {
        for (; node >= 0; node = nodes[node].next) {
            if (marks == 0 || marks[node] != 0) {
                next = syms[nodes[node].sym];
                if (next < 0)
                    next = ~next;
                nlen = spans[next + 1].begin;
                i = search->count;
                k = spans[next].begin;
                if (k == nlen) {
                    m = 0;
                    if (i == count)
                        m = 1;
                    else
                        tail = narcs++;
                    for (; m < refs; m++) {
                        j = sarcs[tail].to;
                        sarcs[tail].to = i;
                        tail = j;
                    }
                } else {
                    for (; k < nlen; k++) {
                        from = links[k].to + i;
                        m = 0;
                        if (i == count) {
                            count--;
                            m = 1;
                        } else {
                            tail = narcs++;
                        }
                        for (; m < refs; m++) {
                            j = sarcs[tail].to;
                            sarcs[tail].to = from;
                            tail = j;
                        }
                    }
                }
                SearchNet_Link(decoder, net, tree, set, search, node, base);
            }
        }
    }
}
