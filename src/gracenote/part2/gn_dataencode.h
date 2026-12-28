#ifndef GN_DATAENCODE_H
#define GN_DATAENCODE_H

#include "gn_abs.h"

#define DATAENCODE_ERROR(code) GN_ERROR(0x20, code)

#define DATAENCODE_ENCRYPT 1
#define DATAENCODE_COMPRESS 2

extern const gn_uchar_t GN_DATA_ENCODE_HASH_KEY[];

gn_error_t gn_dataencode_encode(const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size,
                                gn_uchar_t flags, void *key);
gn_error_t gn_dataencode_decode(const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size, void *key);

gn_error_t gn_crypt4_encrypt_size(gn_uint32_t size, gn_uint32_t *encrypted_size);
gn_error_t gn_crypt4_decrypt_size(gn_uint32_t size, gn_uint32_t *plain_size);
gn_error_t gn_crypt4_encrypt(void *key, const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size);
gn_error_t gn_crypt4_decrypt(void *key, const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size);

#endif
