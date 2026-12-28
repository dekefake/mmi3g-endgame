#include "gracenote.h"

#define CACHEERR(code) GN_ERROR(GNPKG_CACHE, code)
#define TOC_SIZE(toc) (((toc)->count + 1) * sizeof(int))

gn_error gn_cd_cache_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    if ((selector & 0xfffff) != GN_SELECTOR_CD_CACHE)
        return CACHEERR(GNERR_BADARG);
    return gncachex_open_db(selector, cfg, handle);
}

gn_error gn_cd_cache_close_db(gn_edb *cache)
{
    return gncachex_close_db(cache);
}

gn_error gn_cd_cache_lookup_toc(void *cache, const gn_toc *toc, db_record **record)
{
    gn_uint32 size = 0;

    if (toc != NULL)
        size = TOC_SIZE(toc);
    return gncachex_lookup_key(cache, toc, size, record);
}

gn_error gn_cd_cache_lookup_tocs(void *cache, const gn_toc *toc, cachex_fetch_fn callback)
{
    gn_uint32 size = 0;

    if (toc != NULL)
        size = TOC_SIZE(toc);
    return gncachex_lookup_keys(cache, toc, size, callback);
}

gn_error gn_cd_cache_lookup_toc_id(void *cache, gn_uint32 toc_id, db_record **record)
{
    return gncachex_lookup_gnid(cache, toc_id, record);
}

gn_error gn_cd_cache_lookup_toc_ids(void *cache, const gn_uint32 *toc_id, cachex_fetch_fn callback)
{
    return gncachex_lookup_gnids(cache, toc_id, callback);
}

gn_error gn_cd_cache_data_type(db_record *record, gn_uint16 *type)
{
    return gncachex_type(record, type);
}

gn_error gn_cd_cache_data_size(db_record *record, gn_uint32 *size)
{
    return gncachex_data_size(record, size);
}

gn_error gn_cd_cache_data_toc(db_record *record, gn_toc **toc)
{
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    return gncachex_data_key_ptr(record, (void **)toc);
}

gn_error gn_cd_cache_data_toc_full(db_record *record, gn_toc *toc)
{
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    return gncachex_data_key(record, toc, sizeof(*toc));
}

gn_error gn_cd_cache_data_toc_id(db_record *record, gn_uint32 *toc_id)
{
    return gncachex_data_gn_id(record, toc_id);
}

gn_error gn_cd_cache_retrieve_data(db_record *record, void *buffer, gn_uint32 size)
{
    return gncachex_data(record, buffer, size);
}

gn_error gn_cd_cache_retrieve_data_alloc(db_record *record, void **buffer, gn_uint32 *size)
{
    return gncachex_data_alloc(record, buffer, size);
}

gn_error gn_cd_cache_release_data(db_record *record)
{
    return gncachex_release_data(record);
}

gn_error gn_cd_cache_add_toc_data(void *cache, const gn_toc *toc, gn_uint32 toc_id, const void *data, gn_uint32 size)
{
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    return gncachex_add_entry_data(cache, toc_id, 0, toc, TOC_SIZE(toc), data, size);
}

gn_error gn_cd_cache_update_toc_data(db_record *record, gn_uint32 toc_id, const void *data, gn_uint32 size)
{
    return gncachex_update(record, toc_id, 0, data, size);
}

gn_error gn_cd_cache_add_toc_id(gn_edb *cache, const gn_toc *toc, gn_uint32 toc_id)
{
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    return gncachex_add_entry(cache, toc_id, 0, toc, TOC_SIZE(toc));
}

gn_error gn_cd_cache_update_toc_id(db_record *record, gn_uint32 toc_id)
{
    return gncachex_update_entry(record, toc_id, 0);
}

gn_error gn_cd_cache_delete_toc(void *cache, db_record *record, const gn_toc *toc)
{
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    return gncachex_delete_record(cache, record, 0, 0, toc, TOC_SIZE(toc));
}

gn_error gn_cd_cache_flush(gn_edb *cache)
{
    return gncachex_flush(cache);
}
