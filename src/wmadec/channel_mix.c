/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "decoder.h"

void prvSetChDnMix(float **matrix, int count, int outputs, const int *channels, const float *weights)
{
    float sum = 0.0f;
    int next;
    int i;
    int j;

    for (i = 0; i < count; i++)
        sum += weights[i];
    next = 0;
    for (i = 0; i < outputs; i++) {
        for (j = 0; j < count; j++) {
            matrix[i][channels[next]] = weights[j];
            matrix[i][channels[next]] /= sum;
            next++;
        }
    }
}
