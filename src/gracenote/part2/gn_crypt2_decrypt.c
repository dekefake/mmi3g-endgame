/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt.h"

gn_error_t gn_crypt2_decrypt(const gn_char_t *key, gn_uint32_t key_size, const gn_char_t *data, gn_char_t **out,
                             gn_uint32_t *out_size)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t decrypted_size = 0;
    gn_uint32_t raw_size = 0;
    gn_uchar_t *raw_key;
    gn_char_t *decrypted;

    raw_key = _gnmem_malloc(key_size / 2);
    if (raw_key == NULL)
        return CRYPT_ERROR(GNERR_NoMemory);
    error = gn_crypt2_import(key, key_size, raw_key, &raw_size);
    if (error == GN_SUCCESS) {
        decrypted_size = gn_crypt2_decrypt_size(data);
        if (decrypted_size == 0) {
            _gnmem_free(raw_key);
            return CRYPT_ERROR(GNERR_InvalidArg);
        }
        if (*out == NULL || *out_size == 0) {
            decrypted = _gnmem_malloc(decrypted_size);
            if (decrypted == NULL) {
                _gnmem_free(raw_key);
                return CRYPT_ERROR(GNERR_NoMemory);
            }
        } else {
            if (*out_size < decrypted_size) {
                _gnmem_free(raw_key);
                return CRYPT_ERROR(GNERR_InsufficientInputBuffer);
            }
            decrypted = *out;
        }
        error = gn_crypt2_decrypt_prim(raw_key, raw_size, data, decrypted, &decrypted_size);
        if (error != GN_SUCCESS) {
            if (decrypted != *out)
                _gnmem_free(decrypted);
        } else {
            *out = decrypted;
            *out_size = decrypted_size;
        }
    }
    _gnmem_free(raw_key);
    return error;
}
