/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_abs.h"
#include "zip.h"

#define ZIP_HEADER_SIZE 8
#define ZIP_MAX_RATIO 100

gn_error_t zip_compress(const void *data, gn_int32_t size, void **out, gn_uint32_t *out_size)
{
    gn_char_t header[12];
    gn_char_t *packed;
    gn_uint32_t packed_size;
    gn_int32_t total;

    gn_sprintf(header, "%08x", size);
    total = size + size / 1000 + 21;
    *out = _gnmem_malloc(total);
    if (*out == NULL)
        return 1;
    gn_strncpy(*out, header, total - 1);
    ((gn_char_t *)*out)[total - 1] = 0;
    packed = (gn_char_t *)*out + ZIP_HEADER_SIZE;
    packed_size = total - ZIP_HEADER_SIZE;
    if (gnzlib_compress2(packed, &packed_size, data, size, 1) != 0) {
        _gnmem_free(*out);
        *out = NULL;
        return 2;
    }
    *out_size = packed_size + ZIP_HEADER_SIZE;
    return 0;
}

gn_error_t zip_uncompress(const void *data, gn_int32_t size, void **out, gn_uint32_t *out_size)
{
    gn_char_t header[16];
    const gn_char_t *packed;
    gn_uint32_t packed_size;
    gn_uint32_t unpacked_size;

    if (size < ZIP_HEADER_SIZE)
        return 1;
    gn_strncpy(header, data, ZIP_HEADER_SIZE);
    header[ZIP_HEADER_SIZE] = 0;
    *out_size = gn_strtol(header, NULL, 16);
    if ((gn_int32_t)*out_size / size > ZIP_MAX_RATIO)
        return 1;
    *out = _gnmem_malloc(*out_size);
    if (*out == NULL)
        return 1;
    packed = (const gn_char_t *)data + ZIP_HEADER_SIZE;
    packed_size = size - ZIP_HEADER_SIZE;
    unpacked_size = *out_size;
    if (gnzlib_uncompress(*out, &unpacked_size, packed, packed_size) != 0) {
        _gnmem_free(*out);
        *out = NULL;
        return 2;
    }
    *out_size = unpacked_size;
    return 0;
}

void zip_free(void *data)
{
    _gnmem_free(data);
}
