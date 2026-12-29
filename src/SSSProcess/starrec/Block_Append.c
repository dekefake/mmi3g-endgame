/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"

int Block_Append(struct Block *rows, int count, const short *keys, const int *values)
{
    int row = rows->count;
    int width;
    int ret = 0xa982;
    short *key;
    int *value;
    int i;

    if (row < rows->cap) {
        width = rows->width;
        if (count > width)
            count = width;
        rows->sizes[row] = count;
        key = rows->keys + row * width;
        value = rows->values + row * width;
        for (i = 0; i < count; i++) {
            key[i] = keys[i];
            value[i] = values[i];
        }
        for (; i < width; i++) {
            key[i] = 0;
            value[i] = 4095;
        }
        rows->count++;
        ret = 0;
    }
    return ret;
}
