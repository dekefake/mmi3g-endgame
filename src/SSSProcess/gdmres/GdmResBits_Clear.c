/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdmres.h"

void GdmResBits_Clear(struct GdmResBits *bits, unsigned int bit)
{
    unsigned int *data;

    if (bits != 0 && bit <= bits->size) {
        data = (unsigned int *)(bits + 1);
        data[bit >> 5] &= ~(1 << (bit & 31));
    }
}
