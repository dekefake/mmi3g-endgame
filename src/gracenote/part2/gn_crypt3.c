/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt.h"
#include "gn_random.h"
#include "gnencode.h"

gn_error_t gn_crypt3_decrypt(const gn_char_t *key, gn_uint32_t key_size, const gn_char_t *data, gn_char_t **out,
                             gn_uint32_t *out_size)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t decrypted_size = 0;
    gn_uint32_t raw_size;
    gn_uchar_t *raw_key;
    gn_char_t *decrypted;

    raw_size = key_size / 2;
    raw_key = _gnmem_malloc(raw_size);
    if (raw_key == NULL)
        return CRYPT_ERROR(GNERR_NoMemory);
    gnencode_asc2bin(key, key_size, raw_key, raw_size);
    decrypted_size = gn_crypt3_decrypt_size(data);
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
    error = gn_crypt3_decrypt_prim(raw_key, raw_size, data, decrypted, &decrypted_size);
    if (error != GN_SUCCESS) {
        if (decrypted != *out)
            _gnmem_free(decrypted);
    } else {
        *out = decrypted;
        *out_size = decrypted_size;
    }
    _gnmem_free(raw_key);
    return error;
}

gn_error_t gn_crypt3_decrypt_prim(const void *key, gn_uint32_t key_size, const gn_char_t *data, gn_char_t *out,
                                  gn_uint32_t *out_size)
{
    gn_uint32_t size = 0;
    const gn_char_t *body = NULL;
    gn_uchar_t session[CRYPT_SESSION_SIZE];
    gn_md5_t md5;
    gn_char_t digits[CRYPT_LENGTH_DIGITS + 1] = "";
    gn_uint32_t envelope_size;
    gn_error_t error;
    const gn_char_t *in;
    const gn_char_t *iv;
    const gn_char_t *encrypted;
    const gn_char_t *hash;

    if (key == NULL)
        return CRYPT_ERROR(GNERR_InvalidArg);
    if (key_size != CRYPT3_PRIVATE_SIZE)
        return CRYPT_ERROR(GNERR_InvalidArg);
    in = data;
    if (gnmem_memcmp(in, CRYPT_MAGIC, CRYPT_MAGIC_SIZE) != 0)
        return CRYPT_ERROR(GNERR_InvalidFormat);
    in += CRYPT_MAGIC_SIZE;
    gn_strncpy(digits, in, 4);
    if (gn_strtoul(digits, NULL, 16) != CRYPT_HEADER_SIZE)
        return CRYPT_ERROR(GNERR_InvalidFormat);
    in += 4;
    gnmem_memset(digits, 0, sizeof(digits));
    gn_strncpy(digits, in, 4);
    if (gn_strtoul(digits, NULL, 16) != CRYPT_VERSION)
        return CRYPT_ERROR(GNERR_InvalidFormat);
    in += 8;
    gnmem_memset(digits, 0, sizeof(digits));
    gn_strncpy(digits, in, 4);
    envelope_size = gn_strtoul(digits, NULL, 16);
    if (envelope_size > CRYPT3_ENVELOPE_SIZE)
        return CRYPT_ERROR(GNERR_InvalidFormat);
    in += 4;
    gnmem_memset(digits, 0, sizeof(digits));
    gn_strncpy(digits, in, 4);
    if (gn_strtoul(digits, NULL, 16) != CRYPT_IV_SIZE)
        return CRYPT_ERROR(GNERR_InvalidFormat);
    in += 4;
    gnmem_memset(digits, 0, sizeof(digits));
    gn_strncpy(digits, in, 8);
    size = gn_strtoul(digits, NULL, 16);
    in += 8;
    gnmem_memset(digits, 0, sizeof(digits));
    gn_strncpy(digits, in, 4);
    if (gn_strtoul(digits, NULL, 16) != CRYPT_HASH_SIZE)
        return CRYPT_ERROR(GNERR_InvalidFormat);
    in += 4;
    if (*out_size < size)
        return CRYPT_ERROR(GNERR_InvalidArg);
    body = in;
    error = gnmltc_decrypt_key(key, key_size, &body, envelope_size, CRYPT_SESSION_SIZE, session);
    if (error != GN_SUCCESS)
        return error;
    iv = body;
    body += CRYPT_IV_SIZE;
    encrypted = body;
    body += size;
    hash = body;
    gn_ofb_tea(session, iv, encrypted, size, out);
    gnencode_md5(MD5_INIT, &md5, NULL, 0);
    gnencode_md5(MD5_UPDATE, &md5, session, CRYPT_SESSION_SIZE);
    gnencode_md5(MD5_UPDATE, &md5, out, size);
    gnencode_md5(MD5_UPDATE, &md5, encrypted, size);
    gnencode_md5(MD5_UPDATE, &md5, session, CRYPT_SESSION_SIZE);
    gnencode_md5(MD5_FINAL, &md5, NULL, 0);
    if (gnmem_memcmp(hash, md5.digest, CRYPT_HASH_SIZE) != 0)
        return CRYPT_ERROR(GNERR_InvalidFormat);
    *out_size = size;
    return GN_SUCCESS;
}

gn_uint32_t gn_crypt3_decrypt_size(const gn_char_t *data)
{
    gn_char_t digits[CRYPT_LENGTH_DIGITS + 1] = "";

    if (data != NULL && gnmem_memcmp(data, CRYPT_MAGIC, CRYPT_MAGIC_SIZE) == 0) {
        gnmem_memcpy(digits, data + CRYPT_LENGTH_OFFSET, CRYPT_LENGTH_DIGITS);
        digits[CRYPT_LENGTH_DIGITS] = 0;
        return gn_strtoul(digits, NULL, 16);
    }
    return 0;
}

gn_error_t gn_crypt3_encrypt(const gn_char_t *key, gn_uint32_t key_size, const void *data, gn_uint32_t size,
                             gn_char_t **out, gn_uint32_t *out_size)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t encrypted_size = 0;
    gn_uint32_t raw_size;
    gn_uchar_t *raw_key;
    gn_char_t *encrypted;

    raw_size = key_size / 2;
    raw_key = _gnmem_malloc(raw_size);
    if (raw_key == NULL)
        return CRYPT_ERROR(GNERR_NoMemory);
    gnencode_asc2bin(key, key_size, raw_key, raw_size);
    encrypted_size = gn_crypt3_encrypt_size(size);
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
    error = gn_crypt3_encrypt_prim(raw_key, raw_size, data, size, encrypted, &encrypted_size);
    if (error != GN_SUCCESS) {
        if (encrypted != *out)
            _gnmem_free(encrypted);
    } else {
        *out = encrypted;
        *out_size = encrypted_size;
    }
    _gnmem_free(raw_key);
    return error;
}

gn_error_t gn_crypt3_encrypt_prim(const void *key, gn_uint32_t key_size, const void *data, gn_uint32_t size,
                                  gn_char_t *out, gn_uint32_t *out_size)
{
    gn_error_t error = GN_SUCCESS;
    gn_uchar_t session[CRYPT_SESSION_SIZE] = "";
    gn_uint32_t envelope_size = 0;
    gn_uchar_t envelope[CRYPT3_ENVELOPE_SIZE] = "";
    gn_md5_t md5;
    gn_char_t *next;
    gn_char_t *iv;
    gn_char_t *encrypted;
    gn_char_t *hash;

    if (key == NULL || key_size != CRYPT3_PUBLIC_SIZE || *out_size < gn_crypt3_encrypt_size(size))
        return CRYPT_ERROR(GNERR_InvalidArg);
    error = gn_random_get_random_bin(session, CRYPT_SESSION_SIZE);
    if (error != GN_SUCCESS)
        return error;
    envelope_size = CRYPT3_ENVELOPE_SIZE;
    error = gnmltc_encrypt_key(key, key_size, session, envelope, &envelope_size, CRYPT_SESSION_SIZE);
    if (error != GN_SUCCESS)
        return error;
    iv = out + gn_sprintf(out, CRYPT_HEADER_FORMAT, CRYPT_MAGIC, CRYPT_HEADER_SIZE, CRYPT_VERSION, 0, envelope_size,
                          CRYPT_IV_SIZE, size, CRYPT_HASH_SIZE);
    gnmem_memcpy(iv, envelope, envelope_size);
    next = iv + envelope_size;
    iv = next;
    next += CRYPT_IV_SIZE;
    encrypted = next;
    next += size;
    hash = next;
    next += CRYPT_HASH_SIZE;
    error = gn_random_get_random_bin(iv, CRYPT_IV_SIZE);
    if (error != GN_SUCCESS)
        return error;
    gn_ofb_tea(session, iv, data, size, encrypted);
    gnencode_md5(MD5_INIT, &md5, NULL, 0);
    gnencode_md5(MD5_UPDATE, &md5, session, CRYPT_SESSION_SIZE);
    gnencode_md5(MD5_UPDATE, &md5, data, size);
    gnencode_md5(MD5_UPDATE, &md5, encrypted, size);
    gnencode_md5(MD5_UPDATE, &md5, session, CRYPT_SESSION_SIZE);
    gnencode_md5(MD5_FINAL, &md5, NULL, 0);
    gnmem_memcpy(hash, md5.digest, CRYPT_HASH_SIZE);
    *out_size = next - out;
    return GN_SUCCESS;
}

gn_uint32_t gn_crypt3_encrypt_size(gn_uint32_t size)
{
    return size + 208;
}
