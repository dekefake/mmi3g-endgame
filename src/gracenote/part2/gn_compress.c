/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_compress.h"
#include "zip.h"

#define COMPRESS_ERROR(code) GN_ERROR(0x16, code)
#define COMPRESSERR_UnknownMethod COMPRESS_ERROR(0x05c1)

gn_error_t gn_compress(const gn_char_t *method, const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size)
{
    if (data == NULL || size == 0 || out == NULL || out_size == NULL || method == NULL)
        return COMPRESS_ERROR(GNERR_InvalidArg);
    if (gn_stricmp(method, "gn-zip") == 0)
        return zip_compress(data, size, out, out_size);
    return COMPRESSERR_UnknownMethod;
}

gn_error_t gn_decompress(const gn_char_t *method, const void *data, gn_uint32_t size, void **out,
                         gn_uint32_t *out_size)
{
    if (data == NULL || size == 0 || out == NULL || out_size == NULL)
        return COMPRESS_ERROR(GNERR_InvalidArg);
    if (gn_stricmp(method, "gn-zip") == 0)
        return zip_uncompress(data, size, out, out_size);
    return COMPRESSERR_UnknownMethod;
}
