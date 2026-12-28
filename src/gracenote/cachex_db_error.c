#include "gracenote.h"

#define CACHEERR(code) GN_ERROR(GNPKG_CACHE, code)
#define ERROR_CODE(error) ((error) & 0xffff)
#define CACHE_DB(cache) ((cache)->dvd_db)

gn_error cachex_db_error(gn_error error)
{
    if ((gn_uint16)error == GNERR_NOTFOUND)
        return CACHEERR(GNERR_NOTFOUND);
    if ((gn_uint16)error == GNERR_NOFILE)
        return CACHEERR(CACHEERR_NODB);
    return error;
}

int cachex_fetch_callback(db_t db, db_record *record, void *cookie)
{
    int status = 4;
    cachex_entry *entry;
    int result;

    if (fetch_callback == NULL)
        return -1;
    entry = db_record_data(record);
    entry->cache = fetch_cache;
    result = fetch_callback(record);
    if (result == -1)
        status = result;
    else if (result == 2)
        status = 0;
    return status;
}

gn_error gncachex_query_availability(gn_uint32 *features)
{
    if (features != NULL)
        *features |= 1;
    if (gncachex_initialized == 1)
        return CACHEERR(GNERR_BUSY);
    return CACHEERR(GNERR_NOTREADY);
}

gn_error gncachex_initialize(void)
{
    gn_error error;

    if (gncachex_initialized == 1)
        return CACHEERR(GNERR_BUSY);
    error = gnedb_initialize();
    if (error && ERROR_CODE(error) != GNERR_BUSY)
        return CACHEERR(ERROR_CODE(error));
    gncachex_initialized = 1;
    return 0;
}

gn_error gncachex_shutdown(void)
{
    gn_error error = 0;
    gn_edb *cache;

    gncachex_initialized = 0;
    while ((cache = _edb_search_open_dbs(GN_PACKAGE_CACHE)) != NULL) {
        cachex_close(cache);
        error = cachex_destroy(cache);
    }
    return error;
}

gn_error gnsys_recover_cache(gn_uint32 selector, gn_edb_cfg *cfg)
{
    return gnsys_manipulate_cache(selector, cfg, 1);
}

gn_error gnsys_reset_cache(gn_uint32 selector, gn_edb_cfg *cfg)
{
    return gnsys_manipulate_cache(selector, cfg, 2);
}

gn_error gnsys_revert_cache(gn_uint32 selector, gn_edb_cfg *cfg)
{
    return gnsys_manipulate_cache(selector, cfg, 3);
}

gn_error gnsys_backup_cache(gn_uint32 selector, gn_edb_cfg *cfg)
{
    return gnsys_manipulate_cache(selector, cfg, 4);
}

gn_error gnsys_manipulate_cache(gn_uint32 selector, gn_edb_cfg *cfg, gn_uint16 action)
{
    gn_error error = 0;
    gn_edb *cache = NULL;

    if (!gncachex_initialized)
        return CACHEERR(GNERR_NOTREADY);
    error = cachex_create(selector, cfg, &cache);
    if (!error) {
        switch (action) {
        case 1:
            error = gnedb_open(0x22, cache);
            if (error)
                error = edb_im_recover(cache->im);
            break;
        case 2:
            error = edb_im_reset_db(cache->im);
            break;
        case 3:
            error = edb_im_revert_db(cache->im);
            break;
        case 4:
            error = edb_im_backup_db(cache->im);
            break;
        }
    }
    cachex_destroy(cache);
    return error;
}

gn_error gncachex_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    gn_error error;
    gn_edb *cache = NULL;

    error = cachex_create(selector, cfg, &cache);
    if (error) {
        error = CACHEERR(ERROR_CODE(error));
        return error;
    }
    error = cachex_open(cache, 2);
    if (error) {
        error = CACHEERR(ERROR_CODE(error));
        return error;
    }
    if (handle != NULL)
        *handle = cache;
    if (selector & 1) {
        cd_cache_open = 1;
        if (!cd_cache_cfg_saved) {
            cd_cache_cfg = *cfg;
            cd_cache_cfg_saved = 1;
        }
    }
    return error;
}

gn_error gncachex_close_db(gn_edb *cache)
{
    gn_error error;
    gn_bool32 is_cd = cache == gnedb_get_handle(GN_SELECTOR_CD_CACHE);

    if (cache != NULL)
        gncachex_release_data(cache->last_record);
    error = cachex_close(cache);
    if (error)
        return error;
    error = cachex_destroy(cache);
    if (is_cd == 1)
        cd_cache_open = 0;
    return error;
}

gn_error cachex_create(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    gn_error error;
    int kind;

    if (!gncachex_initialized)
        return CACHEERR(GNERR_NOTREADY);
    if ((selector & 0xff000) != GN_PACKAGE_CACHE || handle == NULL)
        return CACHEERR(GNERR_BADARG);
    *handle = NULL;
    if (selector & 1) {
        error = gnedb_create(selector, cfg, handle);
        if (error)
            return error;
    } else {
        error = gnedb_create(selector, cfg, handle);
        if (error)
            return error;
    }
    return 0;
    if (error)
        return error;
    return 0;
}

gn_error cachex_destroy(gn_edb *cache)
{
    gn_error error;

    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    error = gnedb_destroy(cache);
    if (error)
        return error;
    return 0;
}

gn_error cachex_open(gn_edb *cache, int access)
{
    gn_error error;
    gn_uint32 mode = 0;

    if (!gncachex_initialized)
        return CACHEERR(GNERR_NOTREADY);
    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if (access == 1)
        mode = 1;
    else if (access == 2)
        mode = 0x22;
    error = gnedb_open(mode, cache);
    if (error == GN_ERROR(GNPKG_EDB, GNERR_NOTFOUND))
        error = 0;
    return error;
}

gn_error cachex_create_cd_db(db_t *db, const gn_char *path)
{
    return cachex_create_db(db, path, &cd_cache_index);
}

gn_error cachex_create_dvd_db(db_t *db, const gn_char *path)
{
    return cachex_create_db(db, path, &dvd_cache_index);
}
