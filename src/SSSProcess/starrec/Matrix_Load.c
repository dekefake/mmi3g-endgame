/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "voices.h"

int Matrix_Load(const struct Voices *voices, int no, int previous, int *same, int *vector, int *matrix)
{
    int block = voices->block;
    int pos = 0;
    int offset = 0;
    int n;
    int b;
    int size = voices->width;
    int i = 0;
    int nblocks = (size + block - 1) / block;
    int nmatrices = voices->nmatrices;
    int nvectors = voices->count;
    int j;
    int index;

    *same = 0;
    if (nmatrices < nvectors) {
        for (b = 0; b < nblocks; b++) {
            const short *p = voices->vectors + pos * nvectors;

            if (pos + block > size)
                block = size - pos;
            p += block * no;
            pos += block;
            for (i = 0; i < block; i++)
                vector[i] = -*p++;
            vector += block;
        }
        index = voices->index[no];
        if (previous >= 0)
            *same = index == voices->index[previous];
        if (*same != 0)
            return 0;
        block = voices->block;
        pos = 0;
        offset = 0;
        for (b = 0; b < nblocks; b++) {
            const signed char *q = voices->tables.matrices + offset * nmatrices;

            if (pos + block > size)
                block = size - pos;
            pos += block;
            n = pos * (pos + 1) / 2 - offset;
            q += n * index;
            offset += n;
            for (i = 0; i < n; i++)
                matrix[i] = q[i];
            matrix += n;
        }
    } else {
        for (b = 0; b < nblocks; b++) {
            const short *p = voices->tables.shared + (offset + pos) * nmatrices;

            if (pos + block > size)
                block = size - pos;
            pos += block;
            n = pos * (pos + 1) / 2 - offset;
            offset += n;
            p += (n + block) * no;
            for (; i < pos; i++) {
                *vector++ = -*p++;
                for (j = 0; j <= i; j++)
                    *matrix++ = *p++;
            }
        }
    }
    return 0;
}
