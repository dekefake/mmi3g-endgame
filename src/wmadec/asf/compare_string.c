/* cflags: -gcc=2.95 -qnx -O2 -fno-delayed-branch -fno-function-cse */
#include "asf.h"

int WMA_CompareWToC(const u8 *pattern, const u8 *text, u16 bytes, int *values)
{
    u16 i;
    u16 index = 0;
    int number = 0;

    for (i = 0; i < bytes / 2; i++) {
        if (number == 1 && (u8)(*text - '0') > 9) {
            number = 0;
            index++;
        }
        if (*pattern == '%') {
            number = 1;
            if (values)
                values[index] = 0;
        }
        if (number == 1 && values)
            values[index] = values[index] * 10 + *text - '0';
        if (number == 0 && *pattern != '?' && *text != *pattern)
            return -1;
        text += 2;
        pattern++;
    }
    return 0;
}

int WMA_ParseFoldDown(const u8 *text, u32 bytes, int *matrix, u16 count)
{
    u16 i;
    int negative = 0;
    u16 index = 0;
    u16 digits = 0;

    if (matrix == NULL)
        return 1;
    memset(matrix, 0, count * sizeof(*matrix));
    for (i = 0; i < bytes / 2; i++) {
        if (*text == ',') {
            if (negative == 1) {
                negative = 0;
                matrix[index] = -matrix[index];
            }
            if (index >= count - 1)
                return 1;
            index++;
            digits = 0;
        } else if (*text == '-') {
            if (digits)
                return 1;
            negative = 1;
        } else if ((u8)(*text - '0') <= 9) {
            matrix[index] = matrix[index] * 10 + *text - '0';
            digits++;
        } else if (*text == 0) {
            if (negative == 1) {
                negative = 0;
                matrix[index] = -matrix[index];
            }
        } else {
            return 1;
        }
        text += 2;
    }
    if (index != count - 1)
        return 1;
    return 0;
}
