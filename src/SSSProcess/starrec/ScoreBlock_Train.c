/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void internStarRec_PAL_free(void *p);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int size);
int Matrix_Solve(const int *packed, int *out, const int *in, int factored, int n, int *matrix, int *diag)
    __asm__("FUN_080cc468");

#define SHIFT_RIGHT(value, shift) ((shift) >= 0 ? (value) >> (shift) : (value) << -(shift))

int ScoreBlock_Train(struct ScoreBlock *block, struct Voice *voice)
{
    int same;
    struct Voices *voices = block->voices;
    int nvectors = voices->count;
    int size = voices->width;
    int k;
    int no;
    int *order = voices->order;
    int *counts = block->counts;
    int *mean;
    int *offset;
    int *constants = voices->constants;
    int *voiceConstants = voice->constants;
    int *vectors = voice->vectors;
    int *diag;
    int matrixShift = voices->matrixShift;
    int vectorShift = voices->vectorShift;
    int previous;
    int *vector;
    int *matrix;
    int *packed;
    int i;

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
    offset = internStarRec_PAL_calloc(size, 4);
    if (offset == 0) {
        internStarRec_PAL_free(matrix);
        internStarRec_PAL_free(diag);
        internStarRec_PAL_free(packed);
        return 0xaa10;
    }
    StarRec_PAL_memcpy(voice->counts, counts, nvectors * 4);
    previous = -1;
    for (k = 0; k < nvectors; k++) {
        if (order == 0)
            no = k;
        else
            no = order[k];
        mean = block->sums + no * size;
        vector = vectors + no * size;
        voiceConstants[no] = constants[no];
        Matrix_Load(voices, no, previous, &same, vector, packed);
        for (i = 0; i < size; i++)
            mean[i] = (mean[i] << 7) / counts[no];
        for (i = 0; i < size; i++)
            vector[i] = SHIFT_RIGHT(vector[i], vectorShift - 19);
        if (same == 0) {
            for (i = 0; i < size * (size + 1) / 2; i++)
                packed[i] = SHIFT_RIGHT(packed[i], matrixShift - 12);
        }
        if (Matrix_Solve(packed, vector, offset, same, size, matrix, diag) != 0) {
            internStarRec_PAL_free(offset);
            internStarRec_PAL_free(packed);
            internStarRec_PAL_free(diag);
            internStarRec_PAL_free(matrix);
            return 0;
        }
        for (i = 0; i < size; i++)
            vector[i] >>= 12;
        if (same == 0) {
            for (i = 0; i < size * (size + 1) / 2; i++)
                packed[i] >>= 5;
        }
        Matrix_Distance(voices, voiceConstants + no, vector, packed, offset, mean, size);
        previous = no;
    }
    internStarRec_PAL_free(offset);
    internStarRec_PAL_free(packed);
    internStarRec_PAL_free(diag);
    internStarRec_PAL_free(matrix);
    return 0;
}
