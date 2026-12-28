/* cflags: -gcc=2.95 -qnx -O0 -fno-delayed-branch */
#include "gn_abs.h"

#define GNLOG_NOT_SUPPORTED 0xf

gn_error_t gnlog_query_availability(void *info)
{
    return GNLOG_NOT_SUPPORTED;
}

gn_error_t gnlog_init(const gn_char_t *name)
{
    return GNLOG_NOT_SUPPORTED;
}

void gnlog_shutdown(void)
{
}

gn_error_t gnlog_enable(gn_uint16_t package, gn_uint32_t mask)
{
    return GNLOG_NOT_SUPPORTED;
}

gn_error_t gnlog_disable(gn_uint16_t package, gn_uint32_t mask)
{
    return GNLOG_NOT_SUPPORTED;
}

gn_bool_t gnlog_filter(gn_uint16_t package, gn_uint32_t mask)
{
    return GN_FALSE;
}

void gnlog_header(gn_uint16_t package, gn_uint32_t mask, int line, const gn_char_t *file)
{
}

void gnlog_write(const gn_char_t *text)
{
}

gn_char_t *gnlog_logf(const gn_char_t *format, ...)
{
    return NULL;
}

gn_bool_t gnlog_is_verbose(gn_uint16_t package, gn_uint32_t mask)
{
    return GN_FALSE;
}

gn_uint32_t gnlog_get_pkg_mask(gn_uint32_t package, gn_uint32_t kind)
{
    return 0;
}

const gn_char_t *gnlog_stripf(const gn_char_t *file)
{
    return file;
}
