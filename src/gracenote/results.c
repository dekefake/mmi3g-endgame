#include "gracenote.h"

#define LLUERR(code) GN_ERROR(GNPKG_LLU, code)

gn_error gnllu_release(gn_result **results, gn_uint32 count)
{
    gn_uint32 i;

    for (i = 0; i < count; i++)
        release_result(*results++);
    match_count = 0;
    return 0;
}

gn_uint32 gnllu_result_rank(gn_result *result)
{
    return result->rank;
}

int gnllu_result_source(gn_result *result)
{
    return result->source;
}

gn_recog_info *gnllu_result_recog_info(gn_result *result)
{
    return result->recog;
}

gn_uint32 gnllu_result_recog_id(gn_result *result)
{
    return result->id;
}

gn_uint32 gnllu_result_info_size(gn_result *result)
{
    if (result->info == NULL)
        gnedb_data_size(result->cookie, &result->info_size);
    return result->info_size;
}

gn_error gnllu_result_info(gn_result *result, void *buffer, gn_uint32 size)
{
    if (result->info == NULL)
        return gnedb_retrieve_data(result->cookie, buffer, size);
    if (size > result->info_size)
        size = result->info_size;
    gnmem_memcpy(buffer, result->info, size);
    return 0;
}

gn_error gnllu_result_info_alloc(gn_result *result, void **buffer, gn_uint32 *size)
{
    if (result->info == NULL)
        return gnedb_retrieve_data_alloc(result->cookie, buffer, size);
    *buffer = _gnmem_malloc(result->info_size);
    if (*buffer == NULL)
        return LLUERR(GNERR_NOMEM);
    *size = result->info_size;
    gnmem_memcpy(*buffer, result->info, *size);
    return 0;
}

gn_error lookup_fuzzy(void *handle)
{
    gn_error error;
    int i = 0;
    int count = 0;
    gn_fuzzy_value values[8];

    memset(values, 0, sizeof(values));
    if (lookup_toc_data == NULL)
        return 0;
    fuzzy_val(lookup_toc_data->offsets, lookup_toc_data->count, 1, values, &count);
    for (i = 0; i < count; i++) {
        error = gnedb_lookup_fuzzy(handle, &values[i], NULL, OurCallBackFunc);
        if (error && error != GN_ERROR(GNPKG_EDB, GNERR_NOTFOUND) && error != DBERR(GNERR_NOTFOUND))
            return error;
    }
    if (match_count == 0)
        return 0;
    return 0;
}

gn_result *alloc_result(int count)
{
    gn_uint32 result_size = sizeof(gn_result);
    gn_uint32 recog_size = count * sizeof(int) + sizeof(gn_recog_info);
    gn_result *result;
    gn_recog_info *recog;

    result = _gnmem_malloc(result_size);
    if (result != NULL) {
        gnmem_memset(result, 0, result_size);
        recog = _gnmem_malloc(recog_size);
        if (recog != NULL) {
            gnmem_memset(recog, 0, recog_size);
            recog->offsets = (int *)(recog + 1);
            result->recog = recog;
        }
    }
    return result;
}

void release_result(gn_result *result)
{
    if (result != NULL) {
        if (result->cookie != NULL) {
            gnedb_release_data(result->cookie);
            result->cookie = NULL;
        }
        if (result->info != NULL) {
            _gnmem_free(result->info);
            result->info = NULL;
        }
        if (result->recog != NULL) {
            _gnmem_free(result->recog);
            result->recog = NULL;
        }
        if (result->xml != NULL)
            SmartDisposeXMLTag((xml_tag **)&result->xml);
        if (result->dvd_data != NULL)
            gn_dvd_video_data_release_dvd(&result->dvd_data);
        _gnmem_free(result);
    }
}

gn_error gnllu_clone_result(gn_result *result, gn_result **clone, gn_edb *edb)
{
    gn_result *copy = NULL;
    gn_recog_info *recog;

    if (result == NULL || clone == NULL || edb == NULL)
        return LLUERR(GNERR_BADARG);
    recog = result->recog;
    if (edb->selector & 1) {
        if (recog == NULL)
            copy = alloc_result(1);
        else
            copy = alloc_result(recog->count);
    } else if (edb->selector & 2) {
        copy = alloc_result(0);
    }
    if (copy == NULL)
        return LLUERR(GNERR_NOMEM);
    copy->rank = result->rank;
    copy->source = result->source;
    if (recog != NULL)
        gnmem_memcpy(copy->recog->offsets, &recog->offsets, recog->count * sizeof(int));
    else
        copy->recog = NULL;
    copy->id = result->id;
    if (result->info != NULL) {
        copy->info = _gnmem_malloc(result->info_size);
        if (copy->info == NULL)
            return LLUERR(GNERR_NOMEM);
        gnmem_memcpy(copy->info, result->info, result->info_size);
    } else {
        copy->info = NULL;
    }
    copy->info_size = result->info_size;
    copy->cookie = NULL;
    if (result->cookie != NULL) {
        copy->cookie = result->cookie;
        result->cookie = NULL;
    }
    copy->track_number = result->track_number;
    copy->distance = result->distance;
    *clone = copy;
    return 0;
}

gn_error gnllu_reset_results(gn_result **results, gn_uint32 count)
{
    gn_uint32 i;

    if (match_count != 0)
        gnllu_release(matches, match_count);
    match_count = count;
    for (i = 0; i < count; i++)
        matches[i] = results[i];
    return 0;
}

gn_error gnllu_release_static_results(void)
{
    if (match_count != 0)
        gnllu_release(matches, match_count);
    gnmem_memset(matches, 0, sizeof(matches));
    match_count = 0;
    return 0;
}
