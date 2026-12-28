#include "gracenote.h"

#define MGRERR(code) GN_ERROR(GNPKG_LLU, code)

gn_error gnResultMgr_clear(gn_result_mgr *mgr)
{
    mgr->count = 0;
    mgr->results = NULL;
    mgr->sort_spec = default_sort_spec;
    return 0;
}

gn_error gnResultMgr_init(gn_result_mgr *mgr, gn_uint32 count)
{
    gn_size size = count * sizeof(*mgr->results);

    if (mgr == NULL)
        return MGRERR(GNERR_BADARG);
    mgr->count = 0;
    mgr->results = NULL;
    mgr->sort_spec = default_sort_spec;
    if (size == 0)
        return 0;
    mgr->results = _gnmem_malloc(size);
    if (mgr->results == NULL)
        return MGRERR(GNERR_NOMEM);
    gnmem_memset(mgr->results, 0, size);
    mgr->count = count;
    return 0;
}

gn_error gnResultMgr_free(gn_result_mgr *mgr)
{
    gn_uint32 i;

    if (mgr == NULL)
        return MGRERR(GNERR_BADARG);
    if (mgr->count == 0)
        return 0;
    for (i = 0; i < mgr->count; i++) {
        release_result(mgr->results[i]);
        mgr->results[i] = NULL;
    }
    if (mgr->results != NULL)
        _gnmem_free(mgr->results);
    mgr->results = NULL;
    mgr->count = 0;
    return 0;
}

gn_error gnResultMgr_select_result(gn_result_mgr *mgr, gn_uint32 index)
{
    gn_uint32 i;

    if (mgr == NULL || index >= mgr->count)
        return MGRERR(GNERR_BADARG);
    for (i = 0; i < index; i++) {
        release_result(mgr->results[i]);
        mgr->results[i] = NULL;
    }
    if (index != 0) {
        mgr->results[0] = mgr->results[index];
        mgr->results[index] = NULL;
    }
    for (i = index + 1; i < mgr->count; i++) {
        release_result(mgr->results[i]);
        mgr->results[i] = NULL;
    }
    mgr->count = 1;
    return 0;
}

gn_error gnResultMgr_get_result_ptr(gn_result_mgr *mgr, gn_uint32 index, gn_result **result)
{
    *result = NULL;
    if (mgr != NULL && index < mgr->count) {
        *result = mgr->results[index];
        return 0;
    }
    return MGRERR(GNERR_BADARG);
}

gn_error gnResultMgr_set_result_ptr(gn_result_mgr *mgr, gn_uint32 index, gn_result *result)
{
    if (mgr == NULL || index >= mgr->count)
        return MGRERR(GNERR_BADARG);
    if (mgr->results[index] != NULL)
        release_result(mgr->results[index]);
    mgr->results[index] = result;
    return 0;
}

gn_error gnResultMgr_set_sort_spec(gn_result_mgr *mgr, gn_uint32 spec)
{
    if (mgr != NULL && spec <= 9) {
        mgr->sort_spec = spec;
        return 0;
    }
    return MGRERR(GNERR_BADARG);
}

gn_error gnResultMgr_sort(gn_result_mgr *mgr)
{
    if (mgr == NULL)
        return MGRERR(GNERR_BADARG);
    return 0;
}
