/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt_size.h"

gn_uint32_t gn_crypt3_private_key_size(void)
{
    return 420;
}

gn_uint32_t gn_crypt3_public_key_size(void)
{
    return 216;
}
