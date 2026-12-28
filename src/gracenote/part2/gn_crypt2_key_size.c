/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt_size.h"

gn_uint32_t gn_crypt2_private_key_size(void)
{
    return 50;
}

gn_uint32_t gn_crypt2_public_key_size(void)
{
    return 50;
}
