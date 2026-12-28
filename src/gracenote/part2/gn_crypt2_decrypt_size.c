/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt_size.h"

gn_uint32_t gn_crypt2_decrypt_size(const gn_char_t *data)
{
    gn_char_t digits[32] = "";

    if (gnmem_memcmp(data, CRYPT_MAGIC, CRYPT_MAGIC_SIZE) != 0)
        return 0;
    gn_strncpy(digits, data + CRYPT_LENGTH_OFFSET, CRYPT_LENGTH_DIGITS);
    return gn_strtoul(digits, NULL, 16);
}

__asm__(".global s_081fc894\n\t.set s_081fc894, .LC0");
