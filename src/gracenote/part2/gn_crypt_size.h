#ifndef GN_CRYPT_SIZE_H
#define GN_CRYPT_SIZE_H

#include "gn_abs.h"

#define CRYPT_ERROR(code) GN_ERROR(0x07, code)
#define CRYPT_MAGIC "XGNC"
#define CRYPT_MAGIC_SIZE 4
#define CRYPT_LENGTH_OFFSET 24
#define CRYPT_LENGTH_DIGITS 8

gn_uint32_t gn_crypt2_decrypt_size(const gn_char_t *data);
gn_uint32_t gn_crypt2_encrypt_size(gn_uint32_t size);
gn_uint32_t gn_crypt2_private_key_size(void);
gn_uint32_t gn_crypt2_public_key_size(void);
gn_uint32_t gn_crypt3_decrypt_size(const gn_char_t *data);
gn_uint32_t gn_crypt3_encrypt_size(gn_uint32_t size);
gn_uint32_t gn_crypt3_private_key_size(void);
gn_uint32_t gn_crypt3_public_key_size(void);
gn_error_t gn_crypt4_decrypt_size(gn_uint32_t size, gn_uint32_t *out_size);
gn_error_t gn_crypt4_encrypt_size(gn_uint32_t size, gn_uint32_t *out_size);

#endif
