/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gnencode.h"

gn_int32_t gnencode_write_UTF8(gn_uint32_t code, gn_uchar_t *out)
{
    gn_uchar_t *start;
    gn_int32_t count;

    if (out != NULL) {
        start = out;
        if (code < 0x80) {
            *out = code;
            return 1;
        }
        if (code < 0x800) {
            *out++ = (code >> 6) | 0xc0;
            count = 1;
        } else if (code < 0x10000) {
            *out++ = (code >> 12) | 0xe0;
            count = 2;
        } else if (code < 0x200000) {
            *out++ = (code >> 18) | 0xf0;
            count = 3;
        } else if (code < 0x4000000) {
            *out++ = (code >> 24) | 0xf8;
            count = 4;
        } else if (code < 0x80000000) {
            *out++ = (code >> 30) | 0xfc;
            count = 5;
        } else
            return 0;
        while (--count >= 0)
            *out++ = ((code >> (count * 6)) & 0x3f) | 0x80;
        return out - start;
    }
    if (code < 0x80)
        return 1;
    if (code < 0x800)
        return 2;
    if (code < 0x10000)
        return 3;
    if (code < 0x200000)
        return 4;
    if (code < 0x4000000)
        return 5;
    if (code < 0x80000000)
        return 6;
    return 0;
}
