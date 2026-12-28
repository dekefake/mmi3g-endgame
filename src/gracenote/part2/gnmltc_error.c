/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_abs.h"

gn_error_t gnmltc_map_miniltc_error(gn_int32_t error)
{
    if (error)
        return 1;
    return 0;
}
