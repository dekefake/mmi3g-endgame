#include "gracenote.h"

#define OLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define ERROR_CODE(error) ((error) & 0xffff)
#define OLUERR_TOOSMALL 10
#define OLUERR_NOLINK 0x242
#define FREE(p)          \
    if ((p) != NULL) {   \
        _gnmem_free(p);  \
        (p) = NULL;      \
    }

gn_error gnolu_query_availability(int unused)
{
    if (!gnolu_initialized)
        return OLUERR(GNERR_NOTREADY);
    return OLUERR(GNERR_BUSY);
}

gn_error gnolu_initialize(void)
{
    if (gnolu_initialized)
        return OLUERR(GNERR_BUSY);
    gnolu_initialized = 1;
    override_set = 0;
    override_unstored = 0;
    override_client_id = NULL;
    override_client_tag = NULL;
    override_user_id = NULL;
    override_user_tag = NULL;
    override_version = NULL;
    return 0;
}
