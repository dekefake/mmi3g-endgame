/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gnencode.h"

gn_uint16_t gnencode_endian16(gn_uint16_t value, gn_int32_t order)
{
    return gnencode_endian16_at((const gn_uchar_t *)&value, order);
}

gn_uint16_t gnencode_endian16_at(const gn_uchar_t *data, gn_int32_t order)
{
    gn_uint16_t value = 0;

    if (order == 0) {
        value |= data[0];
        value |= data[1] << 8;
    } else if (order == 1) {
        value |= data[1];
        value |= data[0] << 8;
    }
    return value;
}

gn_uint32_t gnencode_endian32(gn_uint32_t value, gn_int32_t order)
{
    return gnencode_endian32_at((const gn_uchar_t *)&value, order);
}

gn_uint32_t gnencode_endian32_at(const gn_uchar_t *data, gn_int32_t order)
{
    gn_uint32_t value = 0;

    if (order == 0) {
        value |= data[0];
        value |= data[1] << 8;
        value |= data[2] << 16;
        value |= data[3] << 24;
    } else if (order == 1) {
        value |= data[3];
        value |= data[2] << 8;
        value |= data[1] << 16;
        value |= data[0] << 24;
    }
    return value;
}
