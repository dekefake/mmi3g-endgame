/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int bitarray_tst(struct bitarray *bits, unsigned int index);

int Srec_GetSetNode(int link, struct SrecPhon *phon)
{
    struct SrecNodeSet *set;
    struct StarRecCand *nodes;
    int node;
    unsigned int size;
    struct bitarray *bits;
    unsigned int bit;

    nodes = phon->net->tree->cands;
    bit = 0;
    if (link >= 0)
        return link;
    link = link * -1;
    set = &phon->buffer->sets[link - 1];
    node = set->first;
    size = set->bits->size;
    bits = set->bits;
    while (!bitarray_tst(bits, bit) && bit < size) {
        bit++;
        node = nodes[node].next;
    }
    if (bit < size)
        return node;
    return 0;
}
