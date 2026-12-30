/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_realloc(void *data, unsigned int size);
struct bitarray *bitarray_new(unsigned int size);
void bitarray_free(struct bitarray *bits);
void bitarray_cpy(struct bitarray *to, struct bitarray *from, unsigned int size);
int bitarray_cmp(struct bitarray *a, struct bitarray *b, unsigned int size);

int Srec_AddNodeSet(struct SrecPhon *phon, int first, struct SrecBlock *block)
{
    int result;
    int index;
    int i;
    int found;
    struct SrecNodeSet *sets;
    struct SrecNodeSet *set;
    int *nsets;
    int *maxSets;

    index = 0;
    found = 0;
    sets = phon->buffer->sets;
    nsets = &phon->buffer->nsets;
    maxSets = &phon->buffer->maxSets;
    if (*nsets >= *maxSets) {
        sets = phon->buffer->sets = internStarRec_PAL_realloc(sets, *maxSets * sizeof(struct SrecNodeSet)
                                                                        + 100 * sizeof(struct SrecNodeSet));
        *maxSets = *maxSets + 100;
        for (i = *nsets; *maxSets > i; i++) {
            sets[i].first = 0;
            sets[i].bits = 0;
        }
    }
    set = &sets[*nsets];
    if (!set->bits)
        set->bits = bitarray_new(block->size + 1);
    set->first = first;
    bitarray_cpy(set->bits, block->bits, *(int *)set->bits);
    for (i = 0; *nsets > i; i++) {
        if (sets[i].first == first && *(int *)sets[i].bits == *(int *)set->bits
            && bitarray_cmp(sets[i].bits, set->bits, *(int *)set->bits) == 0) {
            index = i + 1;
            bitarray_free(set->bits);
            set->bits = 0;
            set->first = 0;
            found = 1;
            break;
        }
    }
    if (!found)
        index = ++*nsets;
    result = -index;
    return result;
}
