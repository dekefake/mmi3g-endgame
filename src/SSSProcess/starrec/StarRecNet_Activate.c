/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

#define MAX(a, b) ((a) >= (b) ? (a) : (b))
#define IS_RULE(kind) \
    ((kind) == 7 || (kind) == 8 || (kind) == 11 || (kind) == 12 || (kind) == 5 || (kind) == 6)

void StarRecNet_Activate(struct StarRecNet *net, int word, int rule)
{
    struct StarRecNode *nodes;
    int *words;
    char *marks;
    char mark;
    int range = -1;
    int first = -1;
    int pos = -1;
    int kind = net->states[word];
    struct StarRecTree *tree;
    struct StarRecCand *cands;
    struct StarRecLink *links;
    int ncands;
    int last;
    int i;

    if (word < 0 || word >= net->nwords)
        return;
    if (word < net->nplain && net->flags[word] != 3)
        return;
    if (IS_RULE(kind)) {
        int found = 0;
        int end;

        range = net->subrules[word - net->nplain].rule;
        i = net->ranges[range].first;
        end = net->ranges[range].count + i;
        for (; i < end && !found; i++) {
            if (net->flags[i] == 3)
                found = 1;
        }
        if (!found)
            return;
    }
    if (kind == 10 && ((net->f84 & 1) ^ 1))
        return;
    if ((kind == 11 || kind == 12) && !(net->f84 & 2))
        return;
    tree = net->tree;
    ncands = tree->ncands;
    cands = tree->cands;
    mark = 1;
    if (IS_RULE(kind)) {
        if (range > -1) {
            tree = net->rules[range].tree;
            if (tree == 0)
                return;
        }
    } else if (kind == 1) {
        mark = 2;
    }
    net->f88 |= 1 << kind;
    last = word + 1;
    if (IS_RULE(kind)) {
        int idx = word - net->nplain;

        range = net->subrules[idx].rule;
        last = net->subrules[idx].last;
        if (last == -1)
            last = net->ranges[range].count;
        word = net->subrules[idx].first;
        first = net->ranges[range].first;
    }
next_word:
    if (word < last) {
        int skip = 0;
        int link;

        if (IS_RULE(kind)) {
            if (first >= 0 && net->flags[first + word] != 3)
                skip = 1;
            pos = word;
        }
        if (!skip) {
            nodes = tree->nodes;
            words = tree->words;
            marks = tree->marks;
            links = tree->links;
            for (link = word; link != -1 && link < tree->nlinks; link = links[link].next) {
                int node = links[link].word;

                if (node != -1) {
                    int cand = words[node];
                    int new;

                    if (cand == -1) {
                        int hit = 0;

                        new = ncands++;
                        words[node] = new;
                        cands[new].phone = rule;
                        cands[new].index = pos;
                        do {
                            if (marks[node] != 0)
                                hit = 1;
                            marks[node] = mark;
                            node = nodes[node].prev;
                        } while (node != -1 && !hit);
                    } else {
                        struct StarRecCand *tail;
                        int n = 1;
                        int c = cand;

                        while ((c = (tail = &cands[c])->next) != -1)
                            n++;
                        new = ncands++;
                        tail->next = new;
                        cands[new].phone = rule;
                        cands[new].index = pos;
                        net->tree->f80 = MAX(n + 1, net->tree->f80);
                    }
                }
            }
        }
        word++;
        goto next_word;
    }
    net->tree->ncands = ncands;
}
