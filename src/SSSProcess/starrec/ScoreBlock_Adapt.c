/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "scoreblock.h"

void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
void internStarRec_PAL_free(void *p);
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int size);
int Matrix_Cholesky(int *matrix, int *diag, int n) __asm__("FUN_080cc228");
int Matrix_Substitute(int *matrix, int *diag, int *out, const int *in, int n) __asm__("FUN_080cc328");

#define SHIFT_RIGHT(value, shift) ((shift) >= 0 ? (value) >> (shift) : (value) << -(shift))
#define ROUND_SHIFT(value, shift) (((value) + (1 << (shift)) / 2) >> (shift))

int ScoreBlock_Adapt(struct ScoreBlock *block, struct Voice *voice)
{
    struct Voices *voices = block->voices;
    int count = voices->count;
    int width = voices->width;
    int *counts = block->counts;
    int *vector;
    int *mean;
    int *out;
    int *voiceConstants = voice->constants;
    int *vectors = voice->vectors;
    int *diag;
    int *right;
    int *matrix;
    int *values = block->values;
    signed char *squares = voices->squares;
    short *linear = voices->linear;
    int total;
    int sum;
    int nvalues = voices->nvalues;
    int squareShift = voices->squareShift;
    int basisShift = voices->basisShift;
    int offsetShift = voices->offsetShift;
    int linearShift = voices->linearShift;
    int constantShift = voices->constantShift;
    int ret = 0xaa10;
    int index;
    int k;
    int n;
    int *sums;
    int j;
    int l;
    short *offset;
    int excess;
    int i;
    int term;
    short *line;
    int a;
    short *means;
    signed char *basis;
    int row;
    int score;
    int shift;

    diag = internStarRec_PAL_calloc(nvalues, 4);
    right = internStarRec_PAL_calloc(nvalues, 4);
    matrix = internStarRec_PAL_calloc(nvalues * nvalues, 4);
    vector = internStarRec_PAL_calloc(width, 4);
    if (diag == 0 || right == 0 || matrix == 0 || vector == 0)
        goto done;
    StarRec_PAL_memcpy(voice->counts, counts, count * 4);
    for (a = 0; a < nvalues; a++)
        values[a] = 0;
    total = 0;
    for (i = 0; i < count; i++)
        total += counts[i];
    total -= count * 512;
    if (total > 3200) {
        for (i = 0; i < count; i++) {
            n = counts[i];
            excess = n - 512;
            sums = block->sums + i * width;
            offset = voices->offsets + i * width;
            if (excess > 0) {
                signed char *square = squares + i * nvalues * (nvalues + 1) / 2;

                for (index = 0, j = 0; j < nvalues; j++) {
                    int *entry = matrix + j * nvalues;

                    for (l = 0; l <= j; l++) {
                        entry[l] += excess * square[index];
                        index++;
                    }
                }
            }
            for (k = 0; k < width; k++)
                vector[k] = sums[k] - ROUND_SHIFT(n * offset[k], offsetShift);
            shift = basisShift - linearShift;
            line = linear + i * (nvalues + 1) + 1;
            for (j = 0; j < nvalues; j++) {
                right[j] -= excess * line[j] << shift;
                basis = voices->basis[j] + i * width;
                for (k = 0; k < width; k++)
                    right[j] += vector[k] * basis[k];
            }
        }
        for (row = 0; row < nvalues; row++) {
            for (l = 0; l <= row; l++) {
                matrix[row * nvalues + l] = (matrix[row * nvalues + l] + 64) >> 7;
                matrix[l * nvalues + row] = matrix[row * nvalues + l];
            }
        }
        ret = Matrix_Cholesky(matrix, diag, nvalues);
        if (ret != 0)
            goto done;
        ret = Matrix_Substitute(matrix, diag, values, right, nvalues);
        if (ret != 0)
            goto done;
        shift = basisShift - squareShift + 3;
        for (j = 0; j < nvalues; j++)
            values[j] = SHIFT_RIGHT(values[j], shift);
    }
    sum = total;
    sum += block->f20;
    if (sum > 3200) {
        for (j = 0; j < nvalues; j++) {
            term = total * values[j] + block->f20 * block->old[j];
            values[j] = (term >= 0 ? term + sum / 2 : term - sum / 2) / sum;
        }
    }
    if (sum > 6400) {
        mean = vector;
        for (i = 0; i < count; i++) {
            means = voices->means + i * width;
            out = vectors + i * width;
            offset = voices->offsets + i * width;
            for (k = 0; k < width; k++)
                mean[k] = means[k];
            shift = basisShift - offsetShift + 4;
            for (row = 0; row < nvalues; row++) {
                int value = values[row];

                basis = voices->basis[row] + i * width;
                for (k = 0; k < width; k++)
                    mean[k] += ROUND_SHIFT(value * basis[k], shift);
            }
            score = 0;
            shift = squareShift - constantShift + 8;
            index = i * nvalues * (nvalues + 1) / 2;
            for (a = 0; a < nvalues; a++) {
                int value = values[a];

                for (l = 0; l < a; l++) {
                    term = value * values[l] * squares[index];
                    score += ROUND_SHIFT(term, shift);
                    index++;
                }
                j = value * value * squares[index] / 2;
                j = ROUND_SHIFT(j, shift);
                score += j;
                index++;
            }
            line = linear + i * (nvalues + 1);
            score += (line[0] << (constantShift - linearShift)) / 2;
            shift = constantShift - linearShift - 4;
            for (j = 0; j < nvalues; j++) {
                term = values[j] * line[j + 1];
                score += term << shift;
            }
            shift = constantShift - offsetShift * 2;
            for (k = 0; k < width; k++) {
                term = offset[k] * mean[k];
                score += term << shift;
            }
            StarRec_PAL_memcpy(out, mean, width * 4);
            voiceConstants[i] = -score;
        }
    } else {
        for (k = 0; k < width * count; k++)
            vectors[k] = 0;
        for (i = 0; i < count; i++)
            voiceConstants[i] = 0;
    }
    block->f20 = (block->f20 * 7 + 4) >> 3;
    block->f24 = (sum * 7 + 4) >> 3;
    ret = 0;
    for (i = 0; i < count; i++) {
        term = counts[i] * 7 + 512;
        counts[i] = (term + 4) >> 3;
        sums = block->sums + i * width;
        offset = voices->offsets + i * width;
        for (k = 0; k < width; k++) {
            l = ROUND_SHIFT(offset[k] * 512, offsetShift);
            sums[k] = (sums[k] * 7 + l + 4) >> 3;
        }
    }
done:
    internStarRec_PAL_free(diag);
    internStarRec_PAL_free(right);
    internStarRec_PAL_free(matrix);
    internStarRec_PAL_free(vector);
    return ret;
}
