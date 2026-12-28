#ifndef GN_CRYPT_H
#define GN_CRYPT_H

#include "gn_crypt_size.h"

#define CRYPTERR_UnsupportedAlgorithm CRYPT_ERROR(0x0161)

#define CRYPT_HEADER_FORMAT "%s%04x%04x%04x%04x%04x%08x%04x"
#define CRYPT_HEADER_SIZE 36
#define CRYPT_VERSION 1

#define CRYPT_SESSION_SIZE 16
#define CRYPT_IV_SIZE 16
#define CRYPT_HASH_SIZE 16

#define CRYPT3_PUBLIC_SIZE 108
#define CRYPT3_PRIVATE_SIZE 210
#define CRYPT3_ENVELOPE_SIZE 140

#define MD5_INIT 0
#define MD5_FINAL 1
#define MD5_UPDATE 2

gn_error_t gn_encrypt(const gn_char_t *type, const gn_char_t *key, const void *data, gn_uint32_t size, gn_char_t **out,
                      gn_uint32_t *out_size);
gn_error_t gn_decrypt(const gn_char_t *type, const gn_char_t *key, const void *data, gn_uint32_t size, gn_char_t **out,
                      gn_uint32_t *out_size);

gn_error_t gn_crypt2_genkey(gn_char_t *public_key, gn_char_t *private_key, const void *opaque);
gn_error_t gn_crypt2_import(const gn_char_t *key, gn_uint32_t key_size, void *out, gn_uint32_t *out_size);
gn_error_t gn_crypt2_encrypt(const gn_char_t *key, gn_uint32_t key_size, const void *data, gn_uint32_t size,
                             gn_char_t **out, gn_uint32_t *out_size);
gn_error_t gn_crypt2_decrypt(const gn_char_t *key, gn_uint32_t key_size, const gn_char_t *data, gn_char_t **out,
                             gn_uint32_t *out_size);
gn_error_t gn_crypt2_encrypt_prim(const void *key, gn_uint32_t key_size, const void *data, gn_uint32_t size,
                                  gn_char_t *out, gn_uint32_t *out_size);
gn_error_t gn_crypt2_decrypt_prim(const void *key, gn_uint32_t key_size, const gn_char_t *data, gn_char_t *out,
                                  gn_uint32_t *out_size);

gn_error_t gn_crypt3_encrypt(const gn_char_t *key, gn_uint32_t key_size, const void *data, gn_uint32_t size,
                             gn_char_t **out, gn_uint32_t *out_size);
gn_error_t gn_crypt3_decrypt(const gn_char_t *key, gn_uint32_t key_size, const gn_char_t *data, gn_char_t **out,
                             gn_uint32_t *out_size);
gn_error_t gn_crypt3_encrypt_prim(const void *key, gn_uint32_t key_size, const void *data, gn_uint32_t size,
                                  gn_char_t *out, gn_uint32_t *out_size);
gn_error_t gn_crypt3_decrypt_prim(const void *key, gn_uint32_t key_size, const gn_char_t *data, gn_char_t *out,
                                  gn_uint32_t *out_size);

gn_error_t gn_crypt4_encrypt(const void *key, const void *data, gn_uint32_t size, gn_char_t **out,
                             gn_uint32_t *out_size);
gn_error_t gn_crypt4_decrypt(const void *key, const void *data, gn_uint32_t size, gn_char_t **out,
                             gn_uint32_t *out_size);

gn_error_t gn_ofb_tea(const void *key, const void *iv, const void *data, gn_uint32_t size, void *out);
gn_error_t gnmltc_encrypt_key(const void *public_key, gn_uint32_t public_size, const void *key, void *out,
                              gn_uint32_t *out_size, gn_uint32_t key_size);
gn_error_t gnmltc_decrypt_key(const void *private_key, gn_uint32_t private_size, const gn_char_t **data,
                              gn_uint32_t size, gn_uint32_t key_size, void *key);

#endif
