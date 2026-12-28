/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt_size.h"

gn_error_t gn_crypt4_decrypt_size(gn_uint32_t size, gn_uint32_t *out_size)
{
    if (size > 3 && out_size != NULL) {
        *out_size = size - 4;
        return GN_SUCCESS;
    }
    return CRYPT_ERROR(GNERR_InvalidArg);
}
