/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_dataencode.h"
#include "gn_compress.h"
#include "gnencode.h"

#define HASH_SIZE 4
#define HEADER_SIZE 12

#define MD5_INIT 0
#define MD5_FINAL 1
#define MD5_UPDATE 2

static gn_error_t hash_data(const void *data, gn_uint32_t size, const void *key, gn_uint32_t key_size, void *hash,
                            gn_uint32_t hash_size) __asm__("FUN_08146660");
static gn_error_t get_flags(const gn_char_t *header, gn_bool_t *encrypted, gn_bool_t *compressed)
    __asm__("FUN_08146720");
static gn_error_t make_flags(gn_uchar_t flags, gn_uchar_t *value) __asm__("FUN_081467a0");

gn_error_t gn_dataencode_encode(const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size,
                                gn_uchar_t flags, void *key)
{
    gn_error_t error = GN_SUCCESS;
    gn_uchar_t unused[16] = "";
    gn_uchar_t encoded_hash[HASH_SIZE] = "";
    gn_uchar_t data_hash[HASH_SIZE] = "";
    gn_uchar_t value[1] = "";
    gn_uint32_t compress = (flags >> 1) & 1;
    gn_uint32_t encrypt = flags & 1;
    void *packed = NULL;
    gn_uint32_t packed_size = 0;
    void *encrypted = NULL;
    gn_uint32_t encrypted_size = 0;
    gn_uchar_t *magic;
    gn_uchar_t *flag;
    gn_uchar_t *hash;
    gn_uchar_t *plain_hash;
    gn_uchar_t *body;
    gn_uint32_t body_size;

    if (encrypt == 1 && key == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    if (data == NULL || out == NULL || out_size == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    if (compress == 1) {
        error = gn_compress("gn-zip", data, size, &packed, &packed_size);
        if (error != GN_SUCCESS)
            return error;
    } else {
        packed = (void *)data;
        packed_size = size;
    }
    while (1) {
        if (encrypt == 1) {
            error = gn_crypt4_encrypt_size(packed_size, &encrypted_size);
            if (error != GN_SUCCESS)
                break;
            *out_size = encrypted_size + HEADER_SIZE;
            *out = _gnmem_malloc(*out_size);
            if (*out == NULL) {
                error = DATAENCODE_ERROR(GNERR_NoMemory);
                break;
            }
            gnmem_memset(*out, 0, *out_size);
            encrypted = (gn_uchar_t *)*out + HEADER_SIZE;
            error = gn_crypt4_encrypt(key, packed, packed_size, &encrypted, &encrypted_size);
            if (error != GN_SUCCESS)
                break;
        } else {
            *out_size = packed_size + HEADER_SIZE;
            *out = _gnmem_malloc(*out_size);
            if (*out == NULL) {
                error = DATAENCODE_ERROR(GNERR_NoMemory);
                break;
            }
            gnmem_memcpy((gn_uchar_t *)*out + HEADER_SIZE, packed, packed_size);
        }
        if (packed != data && packed != NULL) {
            _gnmem_free(packed);
            packed = NULL;
        }
        magic = *out;
        flag = magic + 3;
        hash = magic + 4;
        plain_hash = magic + 8;
        body = magic + HEADER_SIZE;
        body_size = *out_size - HEADER_SIZE;
        gnmem_memcpy(magic, "XG1", 3);
        error = make_flags(flags, value);
        if (error != GN_SUCCESS)
            break;
        gnmem_memcpy(flag, value, 1);
        error = hash_data(body, body_size, GN_DATA_ENCODE_HASH_KEY, 16, encoded_hash, HASH_SIZE);
        if (error != GN_SUCCESS)
            break;
        gnmem_memcpy(hash, encoded_hash, HASH_SIZE);
        error = hash_data(data, size, GN_DATA_ENCODE_HASH_KEY, 16, data_hash, HASH_SIZE);
        if (error != GN_SUCCESS)
            break;
        gnmem_memcpy(plain_hash, data_hash, HASH_SIZE);
        break;
    }
    if (error != GN_SUCCESS) {
        if (packed != data && packed != NULL) {
            _gnmem_free(packed);
            packed = NULL;
        }
        if (out != NULL && *out != NULL) {
            _gnmem_free(*out);
            *out = NULL;
        }
        *out_size = 0;
    }
    return error;
}

gn_error_t gn_dataencode_decode(const void *data, gn_uint32_t size, void **out, gn_uint32_t *out_size, void *key)
{
    gn_error_t error = GN_SUCCESS;
    gn_uchar_t encoded_hash[HASH_SIZE] = "";
    gn_uchar_t data_hash[HASH_SIZE] = "";
    gn_bool_t encrypted = 0;
    gn_bool_t compressed = 0;
    void *plain = NULL;
    gn_uint32_t plain_size = 0;
    void *unpacked = NULL;
    gn_uint32_t unpacked_size = 0;
    const gn_uchar_t *hash;
    const gn_uchar_t *plain_hash;
    const gn_uchar_t *body;
    gn_uint32_t body_size;

    if (data == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    if (gnmem_memcmp(data, "XG1", 3) != 0)
        return DATAENCODE_ERROR(GNERR_InvalidFormat);
    if (out == NULL || out_size == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    error = get_flags(data, &encrypted, &compressed);
    if (error != GN_SUCCESS)
        return error;
    if (encrypted == 1 && key == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    hash = (const gn_uchar_t *)data + 4;
    plain_hash = (const gn_uchar_t *)data + 8;
    body = (const gn_uchar_t *)data + HEADER_SIZE;
    body_size = size - HEADER_SIZE;
    error = hash_data(body, body_size, GN_DATA_ENCODE_HASH_KEY, 16, encoded_hash, HASH_SIZE);
    if (error == GN_SUCCESS && gnmem_memcmp(hash, encoded_hash, HASH_SIZE) != 0)
        return DATAENCODE_ERROR(GNERR_InvalidFormat);
    if (encrypted == 1) {
        error = gn_crypt4_decrypt_size(body_size, &plain_size);
        if (error != GN_SUCCESS)
            return error;
        plain = _gnmem_malloc(plain_size);
        if (plain == NULL)
            return DATAENCODE_ERROR(GNERR_NoMemory);
        gnmem_memset(plain, 0, plain_size);
        error = gn_crypt4_decrypt(key, body, body_size, &plain, &plain_size);
        if (error != GN_SUCCESS)
            return error;
    } else {
        plain = (void *)body;
        plain_size = body_size;
    }
    if (compressed == 1) {
        error = gn_decompress("gn-zip", plain, plain_size, &unpacked, &unpacked_size);
        if (error != GN_SUCCESS) {
            if (plain != body && plain != NULL) {
                _gnmem_free(plain);
                plain = NULL;
            }
            return error;
        }
    } else {
        unpacked = plain;
        unpacked_size = plain_size;
    }
    if (plain != body && plain != unpacked && plain != NULL) {
        _gnmem_free(plain);
        plain = NULL;
    }
    *out_size = unpacked_size;
    if (unpacked != body)
        *out = unpacked;
    else {
        *out = _gnmem_malloc(*out_size);
        if (*out == NULL)
            return DATAENCODE_ERROR(GNERR_NoMemory);
        gnmem_memcpy(*out, unpacked, *out_size);
    }
    error = hash_data(*out, *out_size, GN_DATA_ENCODE_HASH_KEY, 16, data_hash, HASH_SIZE);
    if (error == GN_SUCCESS && gnmem_memcmp(plain_hash, data_hash, HASH_SIZE) != 0)
        error = DATAENCODE_ERROR(GNERR_InvalidFormat);
    if (error != GN_SUCCESS) {
        if (out != NULL && *out != NULL) {
            _gnmem_free(*out);
            *out = NULL;
        }
        *out_size = 0;
    }
    return error;
}

static gn_error_t hash_data(const void *data, gn_uint32_t size, const void *key, gn_uint32_t key_size, void *hash,
                            gn_uint32_t hash_size)
{
    gn_md5_t md5;
    gn_uint32_t count = hash_size;

    if (data == NULL || hash == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    gnencode_md5(MD5_INIT, &md5, NULL, 0);
    gnencode_md5(MD5_UPDATE, &md5, data, size);
    gnencode_md5(MD5_UPDATE, &md5, key, key_size);
    gnencode_md5(MD5_FINAL, &md5, NULL, 0);
    gnmem_memset(hash, 0, hash_size);
    if (hash_size > sizeof(md5.digest))
        count = sizeof(md5.digest);
    else
        count = hash_size;
    gnmem_memcpy(hash, md5.digest, count);
    return GN_SUCCESS;
}

static gn_error_t get_flags(const gn_char_t *header, gn_bool_t *encrypted, gn_bool_t *compressed)
{
    if (header == NULL || encrypted == NULL || compressed == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    if (gnmem_memcmp(header, "XG1", 3) != 0)
        return DATAENCODE_ERROR(GNERR_InvalidFormat);
    *encrypted = header[3] & 1;
    *compressed = (header[3] >> 1) & 1;
    return GN_SUCCESS;
}

static gn_error_t make_flags(gn_uchar_t flags, gn_uchar_t *value)
{
    if (value == NULL)
        return DATAENCODE_ERROR(GNERR_InvalidArg);
    *value = flags;
    return GN_SUCCESS;
}
