/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt_size.h"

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
