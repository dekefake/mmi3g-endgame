#include "gracenote.h"

#define LLUERR(code) GN_ERROR(GNPKG_LLU, code)

int match_dvd(void *handle, const void *stored, gn_uint32 id, gn_edb_cookie *cookie)
{
    int status;
    gn_result *result;

    result = alloc_result(0);
    if (result == NULL) {
        status = -1;
    } else {
        status = 2;
        result->rank = match_count;
        result->source = 1;
        result->id = id;
        result->cookie = cookie;
        matches[match_count] = result;
        match_count++;
    }
    return status;
}
