/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void internStarRec_PAL_free(void *p);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int size);
int Matrix_Solve(const int *packed, int *out, const int *in, int factored, int n, int *matrix, int *diag)
    __asm__("FUN_080cc468");

#define SHIFT_RIGHT(value, shift) ((shift) >= 0 ? (value) >> (shift) : (value) << -(shift))

int ScoreBlock_Reset(struct ScoreBlock *block, const struct Voice *voice)
{
    int same;
    struct Voices *voices = block->voices;
    int nvectors = voices->count;
    int size = voices->width;
    int k;
    int *order = voices->order;
    int *counts = block->counts;
    int *mean = 0;
    int weight = 512;
    int *matrix;
    int *diag;
    int matrixShift = voices->matrixShift;
    int vectorShift = voices->vectorShift;
    int previous;
    int no;
    int *packed;
    int *vector;
    int *sums;
    int err;
    int i;

    if (voices->offsets != 0 && voice == 0) {
        for (i = 0; i < size * nvectors; i++)
        {
            int value = voices->offsets[i] * weight;
            int *out = block->sums;
            int half = (1 << voices->offsetShift) / 2;
            int shift = voices->offsetShift;

            out[i] = (value + half) >> shift;
        }
        for (i = 0; i < nvectors; i++)
            counts[i] = weight;
        return 0;
    }
    matrix = internStarRec_PAL_calloc(size * size, 4);
    if (matrix == 0)
        return 0xaa10;
    diag = internStarRec_PAL_calloc(size, 4);
    if (diag == 0) {
        internStarRec_PAL_free(matrix);
        return 0xaa10;
    }
    packed = internStarRec_PAL_calloc(size * (size + 1) / 2, 4);
    if (packed == 0) {
        internStarRec_PAL_free(matrix);
        internStarRec_PAL_free(diag);
        return 0xaa10;
    }
    vector = internStarRec_PAL_calloc(size, 4);
    if (vector == 0) {
        internStarRec_PAL_free(matrix);
        internStarRec_PAL_free(diag);
        internStarRec_PAL_free(packed);
        return 0xaa10;
    }
    if (voice != 0) {
        mean = voice->vectors;
        StarRec_PAL_memcpy(counts, voice->counts, nvectors * 4);
    }
    previous = -1;
    for (k = 0; k < nvectors; k++) {
        if (order == 0)
            no = k;
        else
            no = order[k];
        Matrix_Load(voices, no, previous, &same, vector, packed);
        for (i = 0; i < size; i++)
            vector[i] = SHIFT_RIGHT(vector[i], vectorShift - 19);
        if (same == 0) {
            for (i = 0; i < size * (size + 1) / 2; i++)
                packed[i] = SHIFT_RIGHT(packed[i], matrixShift - 12);
        }
        if (mean != 0) {
            weight = counts[no];
            mean = voice->vectors + no * size;
            for (i = 0; i < size; i++)
                vector[i] += SHIFT_RIGHT(mean[i], vectorShift - 19);
        } else {
            counts[no] = weight;
        }
        sums = block->sums + no * size;
        err = Matrix_Solve(packed, vector, sums, same, size, matrix, diag);
        if (err != 0) {
            internStarRec_PAL_free(vector);
            internStarRec_PAL_free(packed);
            internStarRec_PAL_free(diag);
            internStarRec_PAL_free(matrix);
            return err;
        }
        for (i = 0; i < size; i++)
            *sums++ *= weight >= 0 ? (weight + 64) / 128 : (weight - 64) / 128;
        previous = no;
    }
    internStarRec_PAL_free(vector);
    internStarRec_PAL_free(packed);
    internStarRec_PAL_free(matrix);
    internStarRec_PAL_free(diag);
    return 0;
}
