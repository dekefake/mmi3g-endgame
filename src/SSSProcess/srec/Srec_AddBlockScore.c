/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_realloc(void *data, unsigned int size);
struct bitarray *bitarray_new(unsigned int size);
int bitarray_tst(struct bitarray *bits, unsigned int index);
void bitarray_set(struct bitarray *bits, unsigned int index);

void Srec_AddBlockScore(struct SrecPhon *phon, int index, int score)
{
    int i;
    struct SrecBlock *blocks;
    int *count;
    int *maxBlocks;
    int size;
    int *last;

    blocks = phon->buffer->blocks;
    count = &phon->buffer->count;
    maxBlocks = &phon->buffer->maxBlocks;
    size = phon->buffer->size;
    last = &phon->buffer->last;
    if (*count >= *maxBlocks) {
        blocks = phon->buffer->blocks = internStarRec_PAL_realloc(blocks, *maxBlocks * sizeof(struct SrecBlock)
                                                                              + 100 * sizeof(struct SrecBlock));
        *maxBlocks = *maxBlocks + 100;
    }
    for (i = 0; *count > i; i++) {
        if (blocks[i].score == score) {
            if (!bitarray_tst(blocks[i].bits, index)) {
                bitarray_set(blocks[i].bits, index);
                blocks[i].size = blocks[i].size < index ? index : 1;
                blocks[i].f8 = blocks[i].f8 + 1;
            }
            return;
        }
    }
    i = (*count)++;
    blocks[i].score = score;
    if (*last < i) {
        blocks[i].bits = bitarray_new(size);
        *last = i;
    }
    if (!bitarray_tst(blocks[i].bits, index)) {
        bitarray_set(blocks[i].bits, index);
        blocks[i].f8 = blocks[i].f8 + 1;
    }
    blocks[i].size = index;
}
