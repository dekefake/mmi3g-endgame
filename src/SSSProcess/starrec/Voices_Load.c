/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"
#include "voices.h"

int IntLog2(int value) __asm__("FUN_0810e410");

int Voices_Load(struct VoicesData *data, struct Voices *voices)
{
    int nvoices = voices->count;
    int size = nvoices * voices->width;
    int count = data->nbasis / size;
    int n;
    int i;
    signed char **rows;

    if (data->nbasis != count * size)
        return 10371;
    if (data->nsquares != count * (count + 1) / 2 * nvoices)
        return 10371;
    if (data->noffsets != (n = data->noffsets / size) * size || n != 2)
        return 10371;
    if (data->nlinear != (count + 1) * nvoices)
        return 10371;
    rows = internStarRec_PAL_realloc(voices->basis, count * sizeof(signed char *));
    if (rows == 0)
        return 43024;
    voices->nvalues = count;
    voices->basisData = data->basis;
    voices->basis = rows;
    voices->squares = data->squares;
    voices->offsets = data->offsets;
    voices->means = data->offsets + size;
    voices->linear = data->linear;
    for (i = 0; i < count; i++)
        rows[i] = voices->basisData + i * size;
    voices->basisShift = IntLog2(data->scales[0]);
    voices->squareShift = IntLog2(data->scales[1]);
    voices->offsetShift = IntLog2(data->scales[2]);
    voices->linearShift = IntLog2(data->scales[3]);
    return 0;
}
