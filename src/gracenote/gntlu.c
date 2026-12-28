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

int match_cd(void *handle, const void *stored, gn_uint32 id, gn_edb_cookie *cookie)
{
    int status = 0;
    gn_toc_deviation deviation;
    gn_result *result;
    int rank;
    gn_uint32 i;
    gn_uint32 last;
    gn_uint32 count;

    if (convert_toc_from_storage(stored, &stored_toc))
        return 0;
    if (lookup_toc_data->count != stored_toc.count)
        return status;
    fuzzy_cmp(lookup_toc_data->offsets, stored_toc.offsets, lookup_toc_data->count, &deviation);
    if (deviation.maximum > max_track_dev)
        return status;
    if (deviation.average > avg_track_dev)
        return status;
    rank = deviation.average;
    if (match_count == 0) {
        result = alloc_result(lookup_toc_data->count);
        if (result == NULL) {
            status = -1;
        } else {
            status = 2;
            result->rank = rank;
            result->source = 1;
            result->id = id;
            result->cookie = cookie;
            store_toc(&stored_toc, result);
            matches[match_count] = result;
            match_count++;
        }
        return status;
    }
    last = match_count;
    for (i = 0; i < match_count; i++) {
        if (id == matches[i]->id || gnedb_cookies_match(cookie, matches[i]->cookie)) {
            if (rank < (int)matches[i]->rank)
                matches[i]->rank = rank;
            return status;
        }
        if (rank < (int)matches[i]->rank) {
            for (last = i + 1; last < match_count; last++) {
                if (gnedb_cookies_match(cookie, matches[last]->cookie))
                    break;
            }
            break;
        }
    }
    if (i == match_count && i == GN_MAX_RESULTS)
        return status;
    if (last < match_count) {
        result = matches[last];
        gnedb_release_data(result->cookie);
        count = last - i;
        gnmem_memmove(&matches[i + 1], &matches[i], count * sizeof(*matches));
        result->rank = rank;
        result->source = 1;
        result->id = id;
        result->cookie = cookie;
        store_toc(&stored_toc, result);
        matches[i] = result;
        return 2;
    }
    result = alloc_result(lookup_toc_data->count);
    if (result == NULL)
        return -1;
    status = 2;
    result->rank = rank;
    result->source = 1;
    result->id = id;
    result->cookie = cookie;
    store_toc(&stored_toc, result);
    if (match_count == GN_MAX_RESULTS) {
        release_result(matches[--match_count]);
    }
    if (i == match_count) {
        matches[i] = result;
        match_count = i + 1;
    } else {
        count = match_count - i;
        gnmem_memmove(&matches[i + 1], &matches[i], count * sizeof(*matches));
        matches[i] = result;
        match_count++;
    }
    return status;
}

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
