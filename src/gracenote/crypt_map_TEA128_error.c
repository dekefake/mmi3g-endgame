#include "gracenote.h"

gn_error crypt_map_TEA128_error(gn_uint16 error)
{
    switch (error) {
    case 0:
        return 0;
    case 1:
        return CRYPTERR(GNERR_BADARG);
    case 2:
        return CRYPTERR(6);
    case 3:
        return CRYPTERR(10);
    case 4:
        return CRYPTERR(11);
    }
    return CRYPTERR(9);
}

gn_error gn_crypt_online_init(void)
{
    return 0;
}
