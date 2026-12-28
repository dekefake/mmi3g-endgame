/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt_size.h"

gn_uint32_t gn_crypt3_encrypt_size(gn_uint32_t size)
{
    return size + 208;
}
