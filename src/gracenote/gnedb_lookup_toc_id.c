#include "gracenote.h"

#define EDBERR(code) GN_ERROR(GNPKG_EDB, code)
#define EDBERR_CORRUPT 0x441
#define EDBERR_DECRYPT 0x442
#define EDBERR_UNCOMPRESS 0x444
#define EDBERR_BADFORMAT 0x445
#define IS_UPDATE_DATA(entry) (((entry)->flags & 0xffff0000) == 0x10000)

gn_error gnedb_lookup_toc_id(void *handle, gn_uint32 toc_id, void **data, gn_uint32 *size)
{
    gn_error error;
    db_record *record = NULL;
    gn_error status = DBERR(GNERR_NOTFOUND);
    db_t db = NULL;
    gn_edb *edb = NULL;
    gn_edb_cookie cookie = {0, 0, 0, 0};
    gn_uint32 index = 0;
    edb_index_entry *entry;

    error = _edb_check_status_handle(handle, &edb, 1);
    if (error)
        return error;
    if ((edb->selector & 0x1001) == 0x1001)
        index = 0;
    else if ((edb->selector & 0x1002) == 0x1002)
        index = 0;
    if (edb->dvd_db != NULL) {
        status = db_find_record(edb->dvd_db, &record, index, &toc_id, sizeof(toc_id));
        db = edb->dvd_db;
    }
    if (status == DBERR(GNERR_NOTFOUND)) {
        status = db_find_record(edb->toc_db, &record, index, &toc_id, sizeof(toc_id));
        db = edb->toc_db;
    }
    if (status == 0) {
        entry = db_record_data(record);
        if (edb->dvd_fd != GN_INVALID_FD && IS_UPDATE_DATA(entry))
            cookie.fd = edb->dvd_fd;
        else
            cookie.fd = edb->toc_fd;
        cookie.edb = edb;
        cookie.record = record;
        error = edb_load_data(&cookie, data, size);
        db_free_record(db, record);
    } else {
        error = status;
    }
    return error;
}

gn_error gnedb_data_size(gn_edb_cookie *handle, gn_uint32 *size)
{
    gn_error error;
    gn_error status;
    gn_edb_cookie *cookie;
    db_record *record;
    edb_index_entry *entry;

    error = _edb_check_status_cookie(handle, &cookie, 1);
    if (error)
        return error;
    record = cookie->record;
    status = db_validate_record(cookie->edb->toc_db, record);
    if (status == 0) {
        entry = db_record_data(record);
        *size = entry->size - sizeof(edb_data_header);
    } else {
        error = status;
    }
    return error;
}

gn_error gnedb_retrieve_data(gn_edb_cookie *handle, void *data, gn_uint32 size)
{
    gn_error error;
    gn_edb_cookie *cookie;
    db_record *record;

    error = _edb_check_status_cookie(handle, &cookie, 1);
    if (error)
        return error;
    record = cookie->record;
    error = db_validate_record(cookie->edb->toc_db, record);
    if (error)
        return error;
    return edb_load_data(cookie, &data, &size);
}

gn_error gnedb_retrieve_data_alloc(gn_edb_cookie *handle, void **data, gn_uint32 *size)
{
    gn_error error;
    gn_edb_cookie *cookie;
    db_record *record;

    error = _edb_check_status_cookie(handle, &cookie, 1);
    if (error)
        return error;
    if (data == NULL || size == NULL)
        return EDBERR(GNERR_BADARG);
    record = cookie->record;
    error = db_validate_record(cookie->edb->toc_db, record);
    if (error)
        return error;
    *data = NULL;
    *size = 0;
    return edb_load_data(cookie, data, size);
}

int gnedb_cookies_match(gn_edb_cookie *a, gn_edb_cookie *b)
{
    gn_edb_cookie *first;
    gn_edb_cookie *second;
    db_record *first_record;
    db_record *second_record;
    edb_index_entry *first_entry;
    edb_index_entry *second_entry;

    if (_edb_check_status_cookie(a, &first, 1))
        return 0;
    if (_edb_check_status_cookie(b, &second, 1))
        return 0;
    if (first->fd != second->fd)
        return 0;
    first_record = first->record;
    if (db_validate_record(first->edb->toc_db, first_record))
        return 0;
    second_record = second->record;
    if (db_validate_record(second->edb->toc_db, second_record))
        return 0;
    first_entry = db_record_data(first_record);
    second_entry = db_record_data(second_record);
    if (first_entry->offset == second_entry->offset)
        return 1;
    return 0;
}

gn_error gnedb_release_data(gn_edb_cookie *handle)
{
    gn_error error;
    gn_edb_cookie *cookie;
    db_record *record;
    gn_error status;

    status = _edb_check_status_cookie(handle, &cookie, 1);
    if (status)
        return status;
    record = cookie->record;
    error = db_validate_record(cookie->edb->toc_db, record);
    if (!error)
        error = db_free_record(cookie->edb->toc_db, record);
    _gnmem_free(handle);
    return error;
}

int edb_fetch_callback(db_t db, db_record *record, void *data)
{
    int status = 4;
    gn_edb *edb = data;
    gn_edb_cookie *cookie;
    edb_index_entry *entry;
    gn_uint32 id;
    int result;

    if (edb == NULL)
        return -1;
    if (edb->callback == NULL)
        return -1;
    cookie = _gnmem_malloc(sizeof(*cookie));
    if (cookie == NULL)
        return -1;
    cookie->record = record;
    cookie->edb = edb;
    if ((edb->selector & 0x1001) == 0x1001) {
        entry = db_record_data(record);
        if (edb->dvd_fd != GN_INVALID_FD && IS_UPDATE_DATA(entry))
            cookie->fd = edb->dvd_fd;
        else
            cookie->fd = edb->toc_fd;
        id = *(gn_uint32 *)db_record_key(record, 0);
        result = edb->callback(edb->callback_data, entry->toc, id, cookie, edb->selector);
    } else if ((edb->selector & 0x1002) == 0x1002) {
        entry = db_record_data(record);
        if (edb->dvd_fd != GN_INVALID_FD && IS_UPDATE_DATA(entry))
            cookie->fd = edb->dvd_fd;
        else
            cookie->fd = edb->toc_fd;
        id = *(gn_uint32 *)db_record_key(record, 0);
        result = edb->callback(edb->callback_data, entry->toc, id, cookie, edb->selector);
    }
    if (result == -1)
        status = result;
    else if (result == 2)
        status = 0;
    if (result != 2)
        _gnmem_free(cookie);
    return status;
}
