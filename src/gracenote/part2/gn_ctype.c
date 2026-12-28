/* cflags: -gcc=2.95 -qnx -O0 -fno-delayed-branch */
#include <ctype.h>
#include "gn_abs.h"

gn_int32_t gn_isalnum(gn_int16_t c)
{
    return isalnum(c);
}

gn_int32_t gn_isalpha(gn_int16_t c)
{
    return isalpha(c);
}

gn_int32_t gn_isdigit(gn_int16_t c)
{
    return isdigit(c);
}

gn_int32_t gn_isxdigit(gn_int16_t c)
{
    return isxdigit(c);
}

gn_int32_t gn_islower(gn_int16_t c)
{
    return islower(c);
}

gn_int32_t gn_isspace(gn_int16_t c)
{
    return isspace(c);
}

gn_int32_t gn_isupper(gn_int16_t c)
{
    return isupper(c);
}

gn_int16_t gn_tolower(gn_int16_t c)
{
    return tolower(c);
}

gn_int16_t gn_toupper(gn_int16_t c)
{
    return toupper(c);
}
