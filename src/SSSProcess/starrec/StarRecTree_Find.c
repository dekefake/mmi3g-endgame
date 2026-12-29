/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "net.h"

int StarRecTree_Find(struct StarRecTree *tree, int count, int *phones)
{
    struct StarRecNode *nodes = tree->nodes;
    short *syms = tree->syms;
    int i = 0;
    int node;
    int pos;
    int last;
    short sym;

    if (tree->nnodes > 0) {
        node = tree->root;
        while (node >= 0) {
            pos = nodes[node].sym;
            sym = syms[pos];
            last = sym < 0;
            if (last)
                sym = ~sym;
            if (sym == (short)phones[i]) {
                pos++;
                i++;
                while (!last && i < count) {
                    sym = syms[pos];
                    last = sym < 0;
                    if (last)
                        sym = ~sym;
                    if (sym != phones[i]) {
                        last = 0;
                        break;
                    }
                    i++;
                    pos++;
                }
                if (last && count == i && tree->words[node] >= 0)
                    return node;
                if (!last || nodes[node].child < 0)
                    return -1;
                node = nodes[node].child;
            } else {
                if (sym > (short)phones[i])
                    break;
                node = nodes[node].next;
            }
        }
    }
    return -1;
}
