/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt.h"

gn_error_t gn_crypt2_encrypt(const gn_char_t *key, gn_uint32_t key_size, const void *data, gn_uint32_t size,
                             gn_char_t **out, gn_uint32_t *out_size)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t encrypted_size = 0;
    gn_uint32_t raw_size = 0;
    gn_uchar_t *raw_key;
    gn_char_t *encrypted;

    raw_key = _gnmem_malloc(key_size / 2);
    if (raw_key == NULL)
        return CRYPT_ERROR(GNERR_NoMemory);
    error = gn_crypt2_import(key, key_size, raw_key, &raw_size);
    if (error == GN_SUCCESS) {
        encrypted_size = gn_crypt2_encrypt_size(size);
        if (encrypted_size == 0) {
            _gnmem_free(raw_key);
            return CRYPT_ERROR(GNERR_InvalidArg);
        }
        if (*out == NULL || *out_size == 0) {
            encrypted = _gnmem_malloc(encrypted_size);
            if (encrypted == NULL) {
                _gnmem_free(raw_key);
                return CRYPT_ERROR(GNERR_NoMemory);
            }
        } else {
            if (*out_size < encrypted_size) {
                _gnmem_free(raw_key);
                return CRYPT_ERROR(GNERR_InsufficientInputBuffer);
            }
            encrypted = *out;
        }
        error = gn_crypt2_encrypt_prim(raw_key, raw_size, data, size, encrypted, &encrypted_size);
        if (error != GN_SUCCESS) {
            if (encrypted != *out)
                _gnmem_free(encrypted);
        } else {
            *out = encrypted;
            *out_size = encrypted_size;
        }
    }
    _gnmem_free(raw_key);
    return error;
}
