/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_random.h"
#include "gnencode.h"

#define MD5_INIT 0
#define MD5_FINAL 1
#define MD5_UPDATE 2

extern gn_uchar_t random_seed[RANDOM_SEED_SIZE] __asm__("d_08229e8c");
extern gn_bool_t seed_locked __asm__("d_08229e9c");

gn_error_t gn_random_set_random_seed_bin(const void *data, gn_uint32_t size)
{
    gn_md5_t md5 = {{0}};
    gn_uint32_t count = sizeof(random_seed);

    if (seed_locked == GN_TRUE)
        return GN_SUCCESS;
    if (data == NULL || size == 0)
        return RANDOM_ERROR(GNERR_InvalidArg);
    gnmem_memset(&md5, 0, sizeof(md5));
    gnencode_md5(MD5_INIT, &md5, NULL, 0);
    gnencode_md5(MD5_UPDATE, &md5, data, size);
    gnencode_md5(MD5_FINAL, &md5, NULL, 0);
    gnmem_memset(random_seed, 0, sizeof(random_seed));
    if (count > sizeof(md5.digest))
        count = sizeof(md5.digest);
    gnmem_memcpy(random_seed, md5.digest, count);
    return GN_SUCCESS;
}

gn_error_t gn_random_set_and_lock_random_seed_bin(const void *seed, gn_uint32_t size)
{
    gn_uint32_t count = sizeof(random_seed);

    if (seed == NULL || size == 0)
        return RANDOM_ERROR(GNERR_InvalidArg);
    seed_locked = GN_TRUE;
    gnmem_memset(random_seed, 0, sizeof(random_seed));
    if (count > size)
        count = size;
    gnmem_memcpy(random_seed, seed, count);
    return GN_SUCCESS;
}

gn_error_t gn_random_unlock_random_seed(void)
{
    seed_locked = GN_FALSE;
    return GN_SUCCESS;
}

gn_error_t gn_random_get_random_bin(void *out, gn_uint32_t size)
{
    gn_error_t error = GN_SUCCESS;
    gn_md5_t md5 = {{0}};
    gn_uint32_t left = size;
    gn_uint32_t count;
    gn_uchar_t *next;

    if (out == NULL || size == 0)
        return RANDOM_ERROR(GNERR_InvalidArg);
    if (size >= 16)
        count = 16;
    else
        count = size;
    if (gn_strlen((gn_char_t *)random_seed) == 0) {
        error = _gn_random_set_random_seed_uint32(gn_rand());
        if (error != GN_SUCCESS)
            return error;
    }
    next = out;
    while (left != 0) {
        gnencode_md5(MD5_INIT, &md5, NULL, 0);
        gnencode_md5(MD5_UPDATE, &md5, random_seed, sizeof(random_seed));
        gnencode_md5(MD5_FINAL, &md5, NULL, 0);
        gnmem_memcpy(next, md5.digest, count);
        error = gn_random_set_random_seed_bin(next, count);
        if (error != GN_SUCCESS)
            break;
        next += sizeof(md5.digest);
        left -= count;
        if (left >= 16)
            count = 16;
        else
            count = left;
    }
    if (error != GN_SUCCESS)
        gnmem_memset(out, 0, size);
    return error;
}

gn_error_t gn_random_get_random_uint32(gn_uint32_t *value)
{
    gn_error_t error;
    gn_char_t data[4] = "";

    if (value == NULL)
        return RANDOM_ERROR(GNERR_InvalidArg);
    error = gn_random_get_random_bin(data, sizeof(data));
    if (error == GN_SUCCESS)
        error = _be_array_to_uint32(data, value);
    return error;
}

gn_error_t _gn_random_set_random_seed_uint32(gn_uint32_t value)
{
    gn_error_t error;
    gn_uchar_t data[4] = "";

    error = _uint32_to_be_array(value, data);
    if (error == GN_SUCCESS)
        error = gn_random_set_random_seed_bin(data, sizeof(data));
    return error;
}

gn_error_t _uint32_to_be_array(gn_uint32_t value, gn_uchar_t *out)
{
    gn_error_t error;

    if (out != NULL) {
        out[0] = value >> 24;
        out[1] = value >> 16;
        out[2] = value >> 8;
        out[3] = value;
        error = GN_SUCCESS;
    } else
        error = RANDOM_ERROR(GNERR_InvalidArg);
    return error;
}

gn_error_t _be_array_to_uint32(const gn_char_t *data, gn_uint32_t *value)
{
    if (data == NULL || value == NULL)
        return GN_ERROR(0x20, GNERR_InvalidArg);
    *value = (data[0] << 24) | ((gn_uchar_t)data[1] << 16) | ((gn_uchar_t)data[2] << 8) | (gn_uchar_t)data[3];
    return GN_SUCCESS;
}
