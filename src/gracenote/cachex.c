#include "gracenote.h"

#define CACHEERR(code) GN_ERROR(GNPKG_CACHE, code)
#define ERROR_CODE(error) ((error) & 0xffff)
#define CACHE_DB(cache) ((cache)->dvd_db)

gn_error cachex_close(gn_edb *cache)
{
    if (!gncachex_initialized)
        return CACHEERR(GNERR_NOTREADY);
    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    edb_im_set_update_state((gn_edbim_state *)cache, 10);
    return gnedb_close(cache);
}

gn_error gncachex_suspend(gn_edb *cache)
{
    if (!gncachex_initialized || !cd_cache_open)
        return CACHEERR(GNERR_NOTREADY);
    if (cache != gnedb_get_handle(GN_SELECTOR_CD_CACHE))
        return CACHEERR(GNERR_BADARG);
    return gncachex_close_db(cache);
}

gn_error gncachex_resume(gn_uint32 selector)
{
    if (!gncachex_initialized || !cd_cache_cfg_saved)
        return CACHEERR(GNERR_NOTREADY);
    if (cd_cache_open == 1)
        return CACHEERR(GNERR_BUSY);
    if (selector != GN_SELECTOR_CD_CACHE)
        return CACHEERR(GNERR_BADARG);
    return gncachex_open_db(selector, &cd_cache_cfg, NULL);
}

gn_error cachex_key_index(gn_edb *cache, gn_uint16 key, gn_uint32 *index)
{
    if (index == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache == NULL)
        return CACHEERR(CACHEERR_NODB);
    if (cache->selector & 1) {
        if (key == 0)
            *index = 1;
        else if (key == 1)
            *index = 0;
        else
            return CACHEERR(CACHEERR_BADKEY);
    } else if (cache->selector & 2) {
        if (key == 0)
            *index = 1;
        else if (key == 1)
            *index = 0;
        else
            return CACHEERR(CACHEERR_BADKEY);
    } else {
        return CACHEERR(CACHEERR_BADKEY);
    }
    return 0;
}

gn_error gncachex_lookup(gn_edb *cache, const gn_char *key, gn_uint32 flags, gn_uint16 *type)
{
    gn_error error = 0;
    gn_toc toc;
    db_record *record;

    memset(&toc, 0, sizeof(toc));
    record = NULL;
    if (cache == NULL || key == NULL)
        return CACHEERR(GNERR_BADARG);
    if (flags & CACHE_KEY_TOC) {
        error = convert_toc_string_to_array(key, &toc);
        if (error)
            return error;
        error = gncachex_lookup_key(cache, &toc, (toc.count + 1) * sizeof(int), &record);
    }
    if (!error && type != NULL)
        error = gncachex_type(record, type);
    return error;
}

gn_error cachex_find(void *handle, gn_uint16 key_type, const void *key, gn_uint32 size, db_record **result)
{
    gn_error error = 0;
    gn_uint32 index;
    db_record *record = NULL;
    gn_edb *cache;
    cachex_entry *entry;

    index = 0;
    cache = handle;
    if (key == NULL || result == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache == NULL || CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    if (cache->last_record != NULL) {
        gncachex_release_data(cache->last_record);
        cache->last_record = NULL;
    }
    error = cachex_key_index(cache, key_type, &index);
    if (error)
        return error;
    error = db_find_record(CACHE_DB(cache), &record, index, key, size);
    if (!error) {
        *result = record;
        entry = db_record_data(record);
        entry->cache = handle;
        cache->last_record = record;
    }
    return cachex_db_error(error);
}

gn_error cachex_fetch(void *handle, gn_uint16 key_type, const void *key, gn_uint32 size, cachex_fetch_fn callback)
{
    gn_error error = 0;
    gn_uint32 index = 0;
    gn_edb *cache = handle;

    if (callback == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache == NULL || CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    error = cachex_key_index(cache, key_type, &index);
    if (error)
        return error;
    fetch_callback = callback;
    fetch_cache = handle;
    error = db_fetch_records(CACHE_DB(cache), cachex_fetch_callback, NULL, index, key, size);
    fetch_callback = NULL;
    fetch_cache = NULL;
    return cachex_db_error(error);
}

gn_error cachex_field(db_record *record, gn_uint16 field, void *out, gn_uint32 *size)
{
    gn_error error = 0;
    gn_uint32 index = 0;
    cachex_entry *entry;

    if (record == NULL || out == NULL)
        return CACHEERR(GNERR_BADARG);
    entry = db_record_data(record);
    if (entry == NULL)
        return CACHEERR(CACHEERR_NODATA);
    switch (field) {
    case 0:
        *(void **)out = &entry->type;
        break;
    case 1:
        error = cachex_key_index(entry->cache, 1, &index);
        if (error)
            return error;
        *(void **)out = db_record_key(record, index);
        break;
    case 2:
        *(void **)out = &entry->size;
        break;
    case 3:
        if (entry->size == 0)
            return CACHEERR(CACHEERR_NODATA);
        if (size == NULL || *size < entry->size) {
            *size = entry->size;
            return CACHEERR(CACHEERR_TOOSMALL);
        }
        *size = entry->size;
    case 6:
        *(void **)out = entry->data;
        break;
    case 4:
        error = cachex_key_index(entry->cache, 0, &index);
        if (error)
            return error;
        if (size != NULL) {
            if (*size < db_record_key_length(record, index))
                return CACHEERR(CACHEERR_TOOSMALL);
            *size = db_record_key_length(record, index);
        }
        *(void **)out = db_record_key(record, index);
        break;
    case 5:
        *(void **)out = entry->cache;
        break;
    default:
        error = CACHEERR(GNERR_BADARG);
        break;
    }
    return error;
}

gn_error gncachex_lookup_key(void *handle, const void *toc, gn_uint32 toc_size, db_record **result)
{
    gn_edb *cache = handle;
    const void *key = toc;
    gn_uint32 size = toc_size;

    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache->selector & 1) {
    } else if (cache->selector & 2) {
        key = toc;
        size = 16;
    }
    return cachex_find(handle, 0, key, size, result);
}

gn_error gncachex_lookup_keys(void *handle, const void *toc, gn_uint32 toc_size, cachex_fetch_fn callback)
{
    gn_edb *cache = handle;
    const void *key = toc;
    gn_uint32 size = toc_size;

    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache->selector & 1) {
    } else if (cache->selector & 2) {
        if (toc != NULL) {
            key = toc;
            size = 16;
        }
    }
    return cachex_fetch(handle, 0, key, size, callback);
}

gn_error gncachex_lookup_gnid(void *handle, gn_uint32 gnid, db_record **result)
{
    const void *key = &gnid;
    gn_uint32 size = sizeof(gnid);
    return cachex_find(handle, 1, key, size, result);
}

gn_error gncachex_lookup_gnids(void *handle, const gn_uint32 *gnid, cachex_fetch_fn callback)
{
    gn_uint32 size = gnid != NULL ? sizeof(*gnid) : 0;
    return cachex_fetch(handle, 1, gnid, size, callback);
}

gn_error gncachex_lookup_xid(void *handle, gn_uint32 xid, db_record **result)
{
    const void *key = &xid;
    gn_uint32 size = sizeof(xid);

    return cachex_find(handle, 2, key, size, result);
}

gn_error gncachex_lookup_xids(void *handle, const gn_uint32 *xid, cachex_fetch_fn callback)
{
    gn_uint32 size = xid != NULL ? sizeof(*xid) : 0;

    return cachex_fetch(handle, 2, xid, size, callback);
}

gn_error gncachex_create_iterator(gn_edb *cache, db_iterator **iterator, const void *key, gn_uint32 size)
{
    if (iterator == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache == NULL || CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    *iterator = NULL;
    return db_create_iterator(CACHE_DB(cache), iterator, 0, key, size, 0);
}

gn_error gncachex_iterate_next(void *handle, db_iterator *iterator, gn_bool *found, db_record **result)
{
    gn_error error = 0;
    gn_edb *cache = handle;
    db_record *record = NULL;
    cachex_entry *entry;

    if (cache == NULL || iterator == NULL || found == NULL || result == NULL)
        return CACHEERR(GNERR_BADARG);
    if (CACHE_DB(cache) == NULL)
        return CACHEERR(GNERR_NOTREADY);
    *result = NULL;
    *found = 0;
    error = db_iterate_next(CACHE_DB(cache), iterator, &record);
    if (!error) {
        *result = record;
        entry = db_record_data(record);
        entry->cache = handle;
        *found = 1;
    } else if (error == DBERR(GNERR_NOTFOUND)) {
        error = 0;
    }
    return error;
}

gn_error gncachex_destroy_iterator(gn_edb *cache, db_iterator *iterator)
{
    if (cache != NULL && iterator != NULL)
        return db_free_iterator(CACHE_DB(cache), iterator);
    return CACHEERR(GNERR_BADARG);
}

gn_error gncachex_convert_album_data(gn_edb *cache, gn_album **album)
{
    gn_error error = 0;
    gn_uint32 *size;
    gn_char *data = NULL;
    xml_tag *xml;
    xml_tag *element;

    size = NULL;
    xml = NULL;
    element = NULL;
    if (cache == NULL || album == NULL)
        return GN_ERROR(GNPKG_LLU, GNERR_BADARG);
    error = cachex_field(cache->last_record, 2, &size, NULL);
    if (!error)
        error = cachex_field(cache->last_record, 6, &data, NULL);
    if (!error)
        error = ParseBufToXMLTag(data, *size, &xml);
    if (!error) {
        element = GetXMLSubTagFromStr(xml, "ALBUM");
        if (element == NULL)
            error = CACHEERR(GNERR_NOTFOUND);
    }
    if (!error)
        error = gn_album_data_convert_album(1, element, album);
    if (!error) {
        element = GetXMLSubTagFromStr(xml, "POPULARITY");
        if (element != NULL)
            error = gn_album_data_convert_extend_album(1, element, *album);
    }
    if (!error) {
        element = GetXMLSubTagFromStr(xml, "ALBUM_CONTENT");
        if (element != NULL)
            error = gn_album_data_convert_extend_album(1, element, *album);
    }
    SmartDisposeXMLTag(&xml);
    return error;
}

gn_error gncachex_type(db_record *record, gn_uint16 *type)
{
    gn_error error;
    gn_uint16 *value = NULL;

    error = cachex_field(record, 0, &value, NULL);
    if (!error)
        *type = *value;
    return error;
}

gn_error gncachex_data_handle(db_record *record, gn_uint32 *handle)
{
    gn_error error;
    gn_uint32 *value = NULL;

    error = cachex_field(record, 5, &value, NULL);
    if (!error)
        *handle = *value;
    return error;
}

gn_error gncachex_data_size(db_record *record, gn_uint32 *size)
{
    gn_error error;
    gn_uint32 *value = NULL;

    error = cachex_field(record, 2, &value, NULL);
    if (!error)
        *size = *value;
    return error;
}

gn_error gncachex_data(db_record *record, void *buffer, gn_uint32 size)
{
    gn_error error;
    void **data = NULL;
    gn_uint32 got = size;

    error = cachex_field(record, 3, data, &got);
    if (!error)
        gnmem_memcpy(buffer, *data, size);
    return error;
}

gn_error gncachex_data_alloc(db_record *record, void **buffer, gn_uint32 *result_size)
{
    gn_error error = 0;
    gn_uint32 *size = NULL;
    void *data = NULL;

    if (buffer == NULL || result_size == NULL)
        return CACHEERR(GNERR_BADARG);
    error = cachex_field(record, 2, &size, NULL);
    if (error)
        return error;
    if (size == NULL)
        return CACHEERR(CACHEERR_NODATA);
    if (*size == 0)
        return CACHEERR(GNERR_NOTFOUND);
    *buffer = _gnmem_malloc(*size);
    if (*buffer == NULL)
        return CACHEERR(GNERR_NOMEM);
    error = cachex_field(record, 3, &data, size);
    if (!error) {
        gnmem_memcpy(*buffer, data, *size);
        *result_size = *size;
    }
    return error;
}

gn_error gncachex_data_gn_id(db_record *record, gn_uint32 *gnid)
{
    return cachex_field(record, 1, &gnid, NULL);
}

gn_error gncachex_data_key_ptr(db_record *record, void **key)
{
    gn_error error;
    void *value = NULL;

    error = cachex_field(record, 4, &value, NULL);
    if (!error)
        *key = value;
    return error;
}

gn_error gncachex_data_key(db_record *record, void *buffer, gn_uint32 size)
{
    gn_error error;
    void *key = NULL;
    gn_uint32 got = size;

    error = cachex_field(record, 4, &key, &got);
    if (!error)
        gnmem_memcpy(buffer, key, got);
    return error;
}

gn_error gncachex_release_data(db_record *record)
{
    cachex_entry *entry;
    gn_edb *cache;

    if (record == NULL)
        return CACHEERR(GNERR_BADARG);
    entry = db_record_data(record);
    if (entry == NULL)
        return CACHEERR(CACHEERR_NODATA);
    cache = entry->cache;
    if (cache == NULL || CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    db_free_record(CACHE_DB(cache), record);
    return 0;
}

gn_error cachex_open_for_update(void *handle)
{
    gn_error error;
    gn_edb *cache = handle;

    if (handle == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache->selector & 1)
        gn_edbim_set_create_call(cache->im, 0x911, cachex_create_cd_db);
    else if (cache->selector & 2)
        gn_edbim_set_create_call(cache->im, 0x911, cachex_create_dvd_db);
    error = gnedb_open(2, handle);
    if (error == GN_ERROR(GNPKG_EDB, 0x446)) {
        gnedb_close(handle);
        edb_im_set_update_state(handle, 8);
        error = gnedb_open(2, handle);
        if (error)
            return error;
    } else if (error == GN_ERROR(GNPKG_EDB, GNERR_BUSY)) {
        return 0;
    }
    edb_im_set_update_state(handle, 9);
    return error;
}

gn_error gncachex_add_last_lookup(gn_edb *cache, gn_uint32 selector, gn_uint32 flags, const gn_char *key_string)
{
    xml_tag *response = NULL;
    xml_tag *created = NULL;
    gn_error error = 0;
    gn_toc toc;
    xml_tag *xml;
    db_record *record;
    void *key;
    gn_uint32 key_size;
    gn_char *text;
    gn_uint32 text_size;
    struct gnolu_handle *online;
    gn_edb *local;
    xml_tag *copy;

    memset(&toc, 0, sizeof(toc));
    key = NULL;
    key_size = 0;
    text = NULL;
    text_size = 0;
    xml = NULL;
    record = NULL;
    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if ((selector & 0xff000) == GN_PACKAGE_ONLINE) {
        online = gnolu_get_handle(selector);
        if (online == NULL)
            error = CACHEERR(GNERR_BADARG);
        if (!error && (selector & 0xfff) == 1) {
            created = CreateXMLTagFromStr("RESPONSE", NULL);
            response = created;
            if (response == NULL)
                error = GN_ERROR(GNPKG_OLU, GNERR_NOMEM);
            if (!error) {
                error = gnolu_get_album_data(online, &xml);
                if (!error) {
                    copy = CloneXMLTag(xml, 1);
                    if (copy != NULL)
                        AddXMLSubTag(response, copy);
                }
            }
            if (!error) {
                error = gnolu_get_pop_data(online, &xml);
                if (!error) {
                    copy = CloneXMLTag(xml, 1);
                    if (copy != NULL)
                        AddXMLSubTag(response, copy);
                } else {
                    error = 0;
                }
            }
            if (!error) {
                error = gnolu_get_link_data(online, &xml);
                if (!error) {
                    copy = CloneXMLTag(xml, 1);
                    if (copy != NULL)
                        AddXMLSubTag(response, copy);
                } else {
                    error = 0;
                }
            }
        }
    } else if ((selector & 0xff000) == GN_PACKAGE_LOCAL) {
        local = gnedb_get_handle(selector);
        if (local == NULL)
            error = CACHEERR(GNERR_BADARG);
        if (!error && (selector & 0xfff) == 1)
            error = gnllu_get_album_data(local, &response);
    }
    if (!error && (flags & CACHE_KEY_TOC)) {
        error = convert_toc_string_to_array(key_string, &toc);
        if (error)
            return error;
        key = &toc;
        key_size = (toc.count + 1) * sizeof(int);
    }
    if (!error) {
        error = gncachex_lookup_key(cache, key, key_size, &record);
        if (!error)
            return CACHEERR(CACHEERR_EXISTS);
        error = 0;
    }
    if (!error) {
        text = RenderXMLTagToStrEx(response, 0, 0, 0);
        if (text == NULL)
            error = CACHEERR(GNERR_NOMEM);
        else
            text_size = gn_strlen(text) + 1;
        SmartDisposeXMLTag(&created);
    }
    if (!error)
        error = gncachex_add_entry_data(cache, 0, 0, key, key_size, text, text_size);
    if (text != NULL)
        _gnmem_free(text);
    return error;
}

gn_error gncachex_add(gn_edb *cache, const gn_char *key_string, const void *data, gn_uint32 size, gn_uint32 flags)
{
    gn_error error = 0;
    gn_toc toc;
    db_record *record;
    void *key;
    gn_uint32 key_size;

    memset(&toc, 0, sizeof(toc));
    record = NULL;
    if (flags & CACHE_KEY_TOC) {
        error = convert_toc_string_to_array(key_string, &toc);
        if (error)
            return error;
        key = &toc;
        key_size = (toc.count + 1) * sizeof(int);
        error = gncachex_lookup_key(cache, key, key_size, &record);
        if (!error)
            return CACHEERR(CACHEERR_EXISTS);
        error = gncachex_add_entry_data(cache, 0, 0, key, key_size, data, size);
    }
    return error;
}

gn_error gncachex_add_entry(gn_edb *cache, gn_uint32 gnid, gn_uint32 xid, const void *key, gn_uint32 key_size)
{
    return gncachex_add_entry_data(cache, gnid, xid, key, key_size, NULL, 0);
}

gn_error gncachex_add_entry_data(void *handle, gn_uint32 gnid, gn_uint32 xid, const void *toc, gn_uint32 toc_size,
                                 const void *data, gn_uint32 data_size)
{
    gn_error error = 0;
    db_record *record = NULL;
    gn_edb *cache = handle;
    const void *key = toc;
    gn_uint32 size = toc_size;

    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache->selector & 1) {
    } else if (cache->selector & 2) {
        key = toc;
        size = 16;
    }
    error = cachex_new_record(&record, handle, gnid, xid, key, size, data, data_size);
    if (error)
        return error;
    error = db_add_record(CACHE_DB(cache), record);
    if (!error)
        db_commit(CACHE_DB(cache));
    db_free_record(CACHE_DB(cache), record);
    return error;
}

gn_error cachex_new_record(db_record **record, void *handle, gn_uint32 gnid, gn_uint32 xid, const void *key, gn_uint32 key_size,
                           const void *data, gn_uint32 data_size)
{
    gn_error error;
    cachex_entry header = {0, 0, 0, 0};
    cachex_entry *entry = &header;
    gn_edb *cache = handle;
    gn_uint32 size = sizeof(cachex_entry);
    gn_uint32 total;

    if (record == NULL)
        return CACHEERR(GNERR_BADARG);
    if (handle == NULL)
        return CACHEERR(GNERR_BADARG);
    if (key == NULL || key_size == 0)
        return CACHEERR(GNERR_BADARG);
    error = cachex_open_for_update(handle);
    if (error)
        return error;
    if (cache == NULL || CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    if (data == NULL) {
        gnmem_memset(entry, 0, sizeof(*entry));
        if (gnid == 0 && xid == 0)
            entry->type = 1;
        else if (gnid == 0)
            entry->type = 4;
        else if (xid == 0)
            entry->type = 2;
        else
            entry->type = 5;
    } else {
        size = data_size + sizeof(*entry);
        entry = _gnmem_malloc(size);
        if (entry == NULL)
            return CACHEERR(GNERR_NOMEM);
        gnmem_memset(entry, 0, sizeof(*entry));
        entry->size = data_size;
        entry->type = 3;
        gnmem_memcpy(entry->data, data, data_size);
    }
    total = key_size + 8;
    error = db_create_record(CACHE_DB(cache), record, entry, size, total);
    if (data != NULL)
        _gnmem_free(entry);
    if (!error) {
        error = db_add_key(CACHE_DB(cache), *record, 0, &gnid, sizeof(gnid));
        if (!error)
            error = db_add_key(CACHE_DB(cache), *record, 1, key, key_size);
        if (!error)
            error = db_add_key(CACHE_DB(cache), *record, 2, &xid, sizeof(xid));
        if (error)
            db_free_record(CACHE_DB(cache), *record);
    }
    return error;
}

gn_error gncachex_update_entry(db_record *record, gn_uint32 gnid, gn_uint32 xid)
{
    return gncachex_update(record, gnid, xid, NULL, 0);
}

gn_error gncachex_update_entry_data(db_record *record, const void *data, gn_uint32 size)
{
    return gncachex_update(record, 0, 0, data, size);
}

gn_error gncachex_update(void *handle, gn_uint32 gnid, gn_uint32 xid, const void *data, gn_uint32 size)
{
    gn_error error = 0;
    gn_uint32 key_size;
    db_record *updated = NULL;
    db_record *record;
    void *key;
    gn_uint32 *value;
    cachex_entry *entry;
    gn_edb *cache;

    if (handle == NULL)
        return CACHEERR(GNERR_BADARG);
    record = handle;
    key = db_record_key(record, 1);
    if (key == NULL)
        return CACHEERR(CACHEERR_NODATA);
    key_size = db_record_key_length(record, 1);
    if (key_size == 0)
        return CACHEERR(CACHEERR_NODATA);
    if (gnid == 0) {
        value = db_record_key(record, 0);
        if (value == NULL)
            return CACHEERR(CACHEERR_NODATA);
        gnid = *value;
    }
    if (xid == 0) {
        value = db_record_key(record, 2);
        if (value == NULL)
            return CACHEERR(CACHEERR_NODATA);
        xid = *value;
    }
    entry = db_record_data(handle);
    error = cachex_new_record(&updated, entry->cache, gnid, xid, key, key_size, data, size);
    if (error)
        return error;
    cache = entry->cache;
    if (CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    error = db_delete_record(CACHE_DB(cache), record);
    if (!error)
        error = db_add_record(CACHE_DB(cache), updated);
    if (!error)
        db_commit(CACHE_DB(cache));
    db_free_record(CACHE_DB(cache), updated);
    return error;
}

gn_error gncachex_delete(gn_edb *cache, const gn_char *key_string, gn_uint32 flags)
{
    gn_error error = 0;
    gn_toc toc;
    gn_uint32 size;
    void *key;

    memset(&toc, 0, sizeof(toc));
    if (cache == NULL || key_string == NULL)
        return CACHEERR(GNERR_BADARG);
    if (flags & CACHE_KEY_TOC) {
        error = convert_toc_string_to_array(key_string, &toc);
        if (error)
            return error;
        size = (toc.count + 1) * sizeof(int);
        error = gncachex_delete_record(cache, NULL, 0, 0, &toc, size);
    }
    return error;
}

gn_error gncachex_delete_record(void *handle, db_record *known, gn_uint32 gnid, gn_uint32 xid, const void *toc, gn_uint32 toc_size)
{
    gn_error error = 0;
    db_record *record = NULL;
    gn_edb *cache = handle;
    const void *key = toc;
    gn_uint32 size = toc_size;

    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if (CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    if (toc == NULL)
        return CACHEERR(GNERR_BADARG);
    if (cache->selector & 1) {
    } else if (cache->selector & 2) {
        key = toc;
        size = 16;
    }
    if (known != NULL)
        record = known;
    else if (toc != NULL && toc_size != 0)
        error = db_find_record(CACHE_DB(cache), &record, 1, key, size);
    else if (gnid != 0)
        error = db_find_record(CACHE_DB(cache), &record, 0, &gnid, sizeof(gnid));
    else if (xid != 0)
        error = db_find_record(CACHE_DB(cache), &record, 2, &xid, sizeof(xid));
    else
        return CACHEERR(GNERR_BADARG);
    if (!error) {
        error = cachex_open_for_update(handle);
        if (error)
            return error;
        db_delete_record(CACHE_DB(cache), record);
        if (known == NULL)
            db_free_record(CACHE_DB(cache), record);
    }
    return error;
}

gn_error gncachex_flush(gn_edb *cache)
{
    if (cache == NULL)
        return CACHEERR(GNERR_BADARG);
    if (CACHE_DB(cache) == NULL)
        return CACHEERR(CACHEERR_NODB);
    return db_commit(CACHE_DB(cache));
}
