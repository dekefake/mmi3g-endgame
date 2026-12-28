/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt.h"

gn_error_t gn_encrypt(const gn_char_t *type, const gn_char_t *key, const void *data, gn_uint32_t size, gn_char_t **out,
                      gn_uint32_t *out_size)
{
    gn_error_t error;

    if (key == NULL || data == NULL || size == 0 || out == NULL || out_size == NULL)
        return CRYPT_ERROR(GNERR_InvalidArg);
    if (gn_stricmp(type, "gn-crypt-1") == 0)
        return CRYPTERR_UnsupportedAlgorithm;
    if (gn_stricmp(type, "gn-crypt-2") == 0) {
        *out_size = gn_crypt2_encrypt_size(size);
        *out = _gnmem_malloc(*out_size);
        if (*out == NULL)
            return GN_ERROR(0x16, GNERR_NoMemory);
        gnmem_memset(*out, 0, *out_size);
        error = gn_crypt2_encrypt(key, gn_crypt2_public_key_size(), data, size, out, out_size);
    } else if (gn_stricmp(type, "gn-crypt-3") == 0) {
        *out_size = gn_crypt3_encrypt_size(size);
        *out = _gnmem_malloc(*out_size);
        if (*out == NULL)
            return GN_ERROR(0x16, GNERR_NoMemory);
        gnmem_memset(*out, 0, *out_size);
        error = gn_crypt3_encrypt(key, gn_crypt3_public_key_size(), data, size, out, out_size);
    } else if (gn_stricmp(type, "gn-crypt-4") == 0) {
        error = gn_crypt4_encrypt_size(size, out_size);
        if (error != GN_SUCCESS)
            return error;
        *out = _gnmem_malloc(*out_size);
        if (*out == NULL)
            return CRYPT_ERROR(GNERR_NoMemory);
        gnmem_memset(*out, 0, *out_size);
        error = gn_crypt4_encrypt(key, data, size, out, out_size);
    } else {
        return CRYPTERR_UnsupportedAlgorithm;
    }
    if (error != GN_SUCCESS) {
        if (out != NULL && *out != NULL) {
            _gnmem_free(*out);
            *out = NULL;
        }
        *out_size = 0;
    }
    return error;
}

gn_error_t gn_decrypt(const gn_char_t *type, const gn_char_t *key, const void *data, gn_uint32_t size, gn_char_t **out,
                      gn_uint32_t *out_size)
{
    gn_error_t error;

    if (key == NULL || data == NULL || size == 0 || out == NULL || out_size == NULL)
        return CRYPT_ERROR(GNERR_InvalidArg);
    if (gn_stricmp(type, "gn-crypt-1") == 0)
        return CRYPTERR_UnsupportedAlgorithm;
    if (gn_stricmp(type, "gn-crypt-2") == 0) {
        *out_size = gn_crypt2_decrypt_size(data);
        *out = _gnmem_malloc(*out_size + 1);
        if (*out == NULL)
            return GN_ERROR(0x16, GNERR_NoMemory);
        gnmem_memset(*out, 0, *out_size);
        error = gn_crypt2_decrypt(key, gn_crypt2_private_key_size(), data, out, out_size);
    } else if (gn_stricmp(type, "gn-crypt-3") == 0) {
        *out_size = gn_crypt3_decrypt_size(data);
        *out = _gnmem_malloc(*out_size + 1);
        if (*out == NULL)
            return GN_ERROR(0x16, GNERR_NoMemory);
        gnmem_memset(*out, 0, *out_size);
        error = gn_crypt3_decrypt(key, gn_crypt3_private_key_size(), data, out, out_size);
    } else if (gn_stricmp(type, "gn-crypt-4") == 0) {
        error = gn_crypt4_decrypt_size(size, out_size);
        if (error != GN_SUCCESS)
            return error;
        *out = _gnmem_malloc(*out_size + 1);
        if (*out == NULL)
            return CRYPT_ERROR(GNERR_NoMemory);
        gnmem_memset(*out, 0, *out_size);
        error = gn_crypt4_decrypt(key, data, size, out, out_size);
    } else {
        return CRYPTERR_UnsupportedAlgorithm;
    }
    if (error != GN_SUCCESS) {
        if (out != NULL && *out != NULL) {
            _gnmem_free(*out);
            *out = NULL;
        }
        *out_size = 0;
    }
    return error;
}

