#include "value_text.h"

char *int_print_hex_string(char *out, unsigned int value, int is_signed)
{
    char digits[12];
    char *p = out;

    if (value == 0)
        *p++ = '0';
    else {
        int n = 0;

        if (is_signed && (int)value < 0) {
            value = -value;
            *p++ = '-';
        }
        while (value != 0) {
            const unsigned int q = value / 10;

            digits[n++] = g_hex_digits[value - q * 10];
            value = q;
        }
        while (n-- > 0)
            *p++ = digits[n];
    }
    *p = 0;
    return out;
}

char *byte_to_hex(char *out, unsigned char value)
{
    char *p = out;

    *p++ = g_hex_digits[value >> 4];
    *p++ = g_hex_digits[value & 15];
    *p = 0;
    return out;
}
