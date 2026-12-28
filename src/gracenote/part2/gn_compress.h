#ifndef GN_COMPRESS_H
#define GN_COMPRESS_H

#include "gn_abs.h"

gn_error_t gn_compress(const gn_char_t *method, const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size);
gn_error_t gn_decompress(const gn_char_t *method, const void *data, gn_uint32_t size, void **out,
                         gn_uint32_t *out_size);

#endif
