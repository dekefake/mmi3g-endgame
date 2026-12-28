#include "gracenote.h"

#define LLUERR(code) GN_ERROR(GNPKG_LLU, code)

gn_error gntlu_initialize(void)
{
    if (gntlu_initialized)
        return LLUERR(GNERR_BUSY);
    gnmem_memset(matches, 0, sizeof(matches));
    match_count = 0;
    gntlu_initialized = 1;
    return 0;
}

gn_error gntlu_shutdown(void)
{
    if (!gntlu_initialized)
        return LLUERR(GNERR_NOTREADY);
    if (match_count != 0)
        gnllu_release(matches, match_count);
    gntlu_initialized = 0;
    return 0;
}

int OurCallBackFunc(void *handle, const void *stored, gn_uint32 id, gn_edb_cookie *cookie, gn_uint32 selector)
{
    if ((selector & GN_MODE_CD) == GN_MODE_CD)
        return match_cd(handle, stored, id, cookie);
    if ((selector & GN_MODE_DVD) == GN_MODE_DVD)
        return match_dvd(handle, stored, id, cookie);
    return 0;
}
