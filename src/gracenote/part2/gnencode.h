#ifndef GNENCODE_H
#define GNENCODE_H

#include "gn_abs.h"

typedef struct gn_md5 {
    gn_uchar_t state[88];
    gn_uchar_t digest[16];
} gn_md5_t;

void gnencode_md5(gn_int32_t mode, gn_md5_t *md5, const void *data, gn_uint32_t size);

gn_int32_t gnencode_write_UTF8(gn_uint32_t code, gn_uchar_t *out);
gn_error_t gnencode_bin2asc(const gn_uchar_t *data, gn_uint32_t size, gn_char_t *text, gn_uint32_t text_size);
gn_error_t gnencode_asc2bin(const gn_char_t *text, gn_uint32_t text_size, gn_uchar_t *data, gn_uint32_t size);
gn_error_t gnencode_base64_decode_size(gn_uint32_t size, gn_uint32_t *decoded_size, gn_bool_t terminate);
gn_error_t gnencode_base64_decode(const gn_uchar_t *text, gn_uint32_t size, void **out, gn_uint32_t *out_size,
                                  gn_bool_t terminate);
gn_error_t gnencode_base64_encode_size(gn_uint32_t size, gn_uint32_t *encoded_size, gn_bool_t terminate);
gn_error_t gnencode_base64_encode(const gn_uchar_t *data, gn_uint32_t size, gn_char_t **out, gn_uint32_t *out_size,
                                  gn_bool_t terminate);

gn_uint16_t gnencode_endian16(gn_uint16_t value, gn_int32_t order);
gn_uint16_t gnencode_endian16_at(const gn_uchar_t *data, gn_int32_t order);
gn_uint32_t gnencode_endian32(gn_uint32_t value, gn_int32_t order);
gn_uint32_t gnencode_endian32_at(const gn_uchar_t *data, gn_int32_t order);

#endif
