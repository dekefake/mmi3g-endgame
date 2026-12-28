/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gnencode.h"

gn_error_t gnencode_bin2asc(const gn_uchar_t *data, gn_uint32_t size, gn_char_t *text, gn_uint32_t text_size)
{
    const gn_uchar_t *in = data;
    gn_char_t *out = text;
    gn_uint32_t i;

    if (in != NULL && text != NULL && text_size >= size * 2) {
        for (i = 0; i < size; i++)
            gn_sprintf(out + i * 2, "%02X", *in++);
        if (text_size > size * 2)
            text[size * 2] = 0;
    }
    return GN_SUCCESS;
}

gn_error_t gnencode_asc2bin(const gn_char_t *text, gn_uint32_t text_size, gn_uchar_t *data, gn_uint32_t size)
{
    gn_uchar_t *out = data;
    gn_char_t digits[3] = "";
    gn_uint32_t i;

    if (out != NULL && text != NULL && text_size >= size * 2) {
        for (i = 0; i < size; i++) {
            gn_strncpy(digits, text + i * 2, 2);
            *out++ = gn_strtoul(digits, NULL, 16);
        }
    }
    return GN_SUCCESS;
}
