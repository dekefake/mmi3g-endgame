/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt_size.h"

gn_error_t gn_crypt4_encrypt_size(gn_uint32_t size, gn_uint32_t *out_size)
{
    if (out_size == NULL)
        return CRYPT_ERROR(GNERR_InvalidArg);
    *out_size = size + 4;
    return GN_SUCCESS;
}
