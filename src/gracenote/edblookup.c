#include "gracenote.h"

#define EDBERR(code) GN_ERROR(GNPKG_EDB, code)
#define EDBERR_CORRUPT 0x441
#define EDBERR_DECRYPT 0x442
#define EDBERR_UNCOMPRESS 0x444
#define EDBERR_BADFORMAT 0x445
#define IS_UPDATE_DATA(entry) (((entry)->flags & 0xffff0000) == 0x10000)

gn_error gnsys_check_index_crc(gn_uint32 selector)
{
    return check_index_crc_db(selector);
}

gn_error check_index_crc_db(gn_uint32 selector)
{
    return 0;
}

gn_error reset_index_crc(const gn_char *path)
{
    return 0;
}

gn_error crc32_file(const gn_char *path, gn_uint32 *crc, gn_uint32 offset)
{
    return 0;
}

void gnedb_lookup_mid(void *handle, const void *mid, void *data, gnedb_lookup_fn callback)
{
    gn_error error;
    gn_error status = DBERR(GNERR_NOTFOUND);
    gn_edb *edb = NULL;
    gn_uint32 index = 1;

    if (_edb_check_status_handle(handle, &edb, 1) != 0) {
        status = 0;
        return;
    }
    if ((edb->selector & 0x1001) == 0x1001)
        index = 1;
    else if ((edb->selector & 0x1002) == 0x1002)
        index = 1;
    edb->callback = callback;
    edb->callback_data = data;
    if (edb->dvd_db != NULL)
        status = db_fetch_records(edb->dvd_db, edb_fetch_callback, edb, index, mid, 16);
    if (status == DBERR(GNERR_NOTFOUND)) {
        if (edb->toc_db != NULL)
            status = db_fetch_records(edb->toc_db, edb_fetch_callback, edb, index, mid, 16);
    }
    edb->callback = NULL;
    edb->callback_data = NULL;
}

gn_error gnedb_lookup_fuzzy(void *handle, const gn_fuzzy_value *value, void *data, gnedb_lookup_fn callback)
{
    gn_error error;
    gn_error status = DBERR(GNERR_NOTFOUND);
    gn_fuzzy_key key;
    gn_edb *edb;

    error = _edb_check_status_handle(handle, &edb, 1);
    if (error)
        return error;
    edb->callback = callback;
    edb->callback_data = data;
    fval2fvals(value, &key);
    if (edb->dvd_db != NULL) {
        error = db_fetch_records(edb->dvd_db, edb_fetch_callback, edb, 2, &key, sizeof(key));
        status = error;
    }
    if (status == DBERR(GNERR_NOTFOUND) || status == 0) {
        if (edb->toc_db != NULL)
            error = db_fetch_records(edb->toc_db, edb_fetch_callback, edb, 2, &key, sizeof(key));
    }
    edb->callback = NULL;
    edb->callback_data = NULL;
    return error;
}

gn_error gnedb_lookup_track_id(void *handle, gn_uint32 track_id, gn_uint32 *album_id, gn_uint32 *track_number)
{
    gn_error error;
    gn_error status = DBERR(GNERR_NOTFOUND);
    gn_edb *edb;
    gn_uint32 length = 0;
    db_iterator *iterator = NULL;
    db_record *record;
    edb_track_entry *entry;
    gn_uint32 swapped;
    gn_uint32 count;
    gn_uint32 i;
    db_t db;

    if (album_id == NULL || track_number == NULL)
        return EDBERR(GNERR_BADARG);
    error = _edb_check_status_handle(handle, &edb, 1);
    if (error)
        return error;
    swapped = gnencode_endian32(track_id, 1);
    if (edb->dvd_fuzzy_db != NULL) {
        db = edb->dvd_fuzzy_db;
        status = db_create_iterator(db, &iterator, 0, &track_id, sizeof(track_id), 1);
        if (status)
            return status;
        status = db_iterate_next(edb->dvd_fuzzy_db, iterator, &record);
        db_free_iterator(edb->dvd_fuzzy_db, iterator);
        if (status && status != DBERR(GNERR_NOTFOUND))
            return status;
    }
    if (status == DBERR(GNERR_NOTFOUND)) {
        db = edb->toc_fuzzy_db;
        status = db_create_iterator(db, &iterator, 0, &track_id, sizeof(track_id), 1);
        if (status)
            return status;
        status = db_iterate_next(edb->toc_fuzzy_db, iterator, &record);
        db_free_iterator(edb->toc_fuzzy_db, iterator);
        if (status)
            return status;
    }
    if (status == 0) {
        if (db_record_data_length(record) >= 4) {
            entry = db_record_data(record);
            entry->type = gnencode_endian32(entry->type, 1);
            if (entry->type == 0) {
                count = gnencode_endian32(entry->count, 1);
                for (i = 0; i < count; i++) {
                    if (swapped == entry->tracks[i]) {
                        *track_number = i + 1;
                        *album_id = gnencode_endian32(entry->album_id, 1);
                        break;
                    }
                }
            } else if (entry->type == 1) {
                length = db_record_key_length(record, 0);
                if (length == 4 && track_id == *(gn_uint32 *)db_record_key(record, 0)) {
                    *track_number = gnencode_endian32(entry->count, 1);
                    *album_id = gnencode_endian32(entry->album_id, 1);
                }
            } else {
                error = EDBERR(EDBERR_CORRUPT);
            }
        } else {
            error = EDBERR(EDBERR_CORRUPT);
        }
        if (*track_number == 0 && error == 0)
            error = EDBERR(GNERR_NOTFOUND);
        db_free_record(db, record);
    } else {
        error = status;
    }
    return error;
}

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

gn_error edb_load_data(gn_edb_cookie *cookie, void **out, gn_uint32 *out_size)
{
    gn_error error = 0;
    void *data = NULL;
    gn_uint32 size = 0;
    edb_data_header header;
    void *raw = NULL;
    void *plain = NULL;
    gn_uint32 plain_size = 0;
    void *unpacked = NULL;
    gn_uint32 unpacked_size;
    edb_index_entry *entry;
    void **owner;
    int count;
    int length;
    gn_uint32 needed;

    entry = db_record_data(cookie->record);
    if ((entry->flags & 0xff) != 0 || entry->id == -1) {
        error = EDBERR(EDBERR_CORRUPT);
        goto done;
    }
    count = _gnfs_read_at(cookie->fd, entry->offset, &header, sizeof(header));
    if (count != sizeof(header)) {
        if (count == -1)
            return gnfs_get_error();
        return EDBERR(GNERR_FAILED);
    }
    needed = header.size;
    if (*out_size != 0 && *out_size < needed)
        return EDBERR(GNERR_BADARG);
    length = entry->size - count;
    raw = _gnmem_malloc(length);
    if (raw == NULL)
        return EDBERR(GNERR_NOMEM);
    gnmem_memset(raw, 0, length);
    length = _gnfs_read(cookie->fd, raw, length);
    if (length != entry->size - count) {
        _gnmem_free(raw);
        error = EDBERR(EDBERR_CORRUPT);
    } else if (entry->crc != gnencode_crc32_buf(raw, length)) {
        error = EDBERR(EDBERR_CORRUPT);
    }
    if (!error) {
        data = raw;
        owner = &raw;
        size = length;
        if (header.flags == 0) {
            raw = NULL;
        } else {
            if (header.flags & 0xff00) {
                plain = _gnmem_malloc(size);
                plain_size = size;
                if (crypt_decrypt_record(data, size, plain, &plain_size) == 0) {
                    _gnmem_free(data);
                    *owner = NULL;
                    data = plain;
                    plain = NULL;
                    owner = &plain;
                    size = plain_size;
                } else {
                    error = EDBERR(EDBERR_DECRYPT);
                }
            }
            if (!error) {
                switch (header.flags & 0xff) {
                case 0:
                    break;
                case 1:
                    if (zip_uncompress(data, size, &unpacked, &unpacked_size) == 0) {
                        _gnmem_free(data);
                        *owner = NULL;
                        data = unpacked;
                        unpacked = NULL;
                        size = unpacked_size;
                    } else {
                        error = EDBERR(EDBERR_UNCOMPRESS);
                    }
                    break;
                default:
                    error = EDBERR(EDBERR_BADFORMAT);
                    break;
                }
            }
        }
    }
    if (!error) {
        if (*out != NULL) {
            if (*out_size < size) {
                error = EDBERR(GNERR_BADARG);
                goto done;
            }
            gnmem_memcpy(*out, data, size);
            *out_size = size;
        } else {
            *out = data;
            data = NULL;
            *out_size = size;
        }
    }
done:
    if (data != NULL)
        _gnmem_free(data);
    if (raw != NULL)
        _gnmem_free(raw);
    if (unpacked != NULL)
        _gnmem_free(unpacked);
    if (plain != NULL)
        _gnmem_free(plain);
    return error;
}

void fuzzy_val(const int *offsets, int track_count, int expand, gn_fuzzy_value *out, int *out_count)
{
    int i = 0;
    int adjustments[3] = {0, 0, 0};
    int current[3] = {0, 0, 0};
    int lengths[99] = {0};
    gn_fuzzy_value value = {0, {0, 0, 0}};
    int step = 2;
    int total;
    int count;
    int j;
    int k;
    int other;
    int difference;

    if (track_count <= 1 || avg_track_dev == 0 || avg_track_diff_dev == 0)
        return;
    value.count = track_count - 1;
    for (; i < value.count; i++)
        lengths[i] = offsets[i + 1] - offsets[i];
    total = offsets[value.count] - offsets[0];
    adjustments[step] = fuzzy_adjustment(value.count, total, avg_track_dev);
    total = total / (value.count * avg_track_dev * 2);
    value.values[step] = total;
    for (i = 0; i < step; i++) {
        total = 0;
        count = 0;
        for (j = 1; j < 3; j++) {
            for (k = i; k < value.count; k += 2) {
                other = step * j + k;
                if (other >= value.count) {
                    other = (other - value.count) / step * 3 + i;
                    if (other >= k)
                        break;
                }
                difference = lengths[k] - lengths[other];
                if (difference < 0)
                    difference = -difference;
                total += difference;
                count++;
            }
        }
        if (count > 0) {
            adjustments[i] = fuzzy_adjustment(count, total, avg_track_diff_dev);
            total = total / (count * avg_track_diff_dev * 2);
        } else {
            adjustments[i] = 0;
        }
        value.values[i] = total;
    }
    if (!expand) {
        *out = value;
        *out_count = 1;
    } else {
        for (i = 0; i < 3; i++)
            current[i] = -1;
        *out_count = 0;
        fuzzy_expand(0, &value, adjustments, current, out, out_count);
    }
}

void fuzzy_expand(int level, gn_fuzzy_value *value, int *adjustments, int *current, gn_fuzzy_value *out, int *count)
{
    int i;
    int n;
    gn_fuzzy_value *entry;

    if (level < 3) {
        current[level] = 0;
        fuzzy_expand(level + 1, value, adjustments, current, out, count);
        if (adjustments[level] != 0) {
            current[level] = adjustments[level];
            fuzzy_expand(level + 1, value, adjustments, current, out, count);
        }
    } else {
        entry = &out[*count];
        entry->count = value->count;
        n = *count;
        for (i = 0; i < 3; i++)
            entry[0].values[i] = value->values[i] + current[i];
        (*count)++;
    }
}

int fuzzy_adjustment(int count, int total, int deviation)
{
    int divisor;
    int quotient;

    if (count == 0 || deviation == 0)
        return 0;
    divisor = count * deviation * 2;
    quotient = total / divisor;
    if (total - quotient * divisor > divisor / 2)
        return 1;
    return quotient > 0 ? -1 : 0;
}

int fuzzy_cmp(const int *a, const int *b, int count, gn_toc_deviation *deviation)
{
    int i;
    int difference;

    count--;
    deviation->maximum = 0;
    deviation->average = 0;
    for (i = 0; i < count; i++) {
        difference = (a[i + 1] - a[i]) - (b[i + 1] - b[i]);
        if (difference < 0)
            difference = -difference;
        deviation->average += difference;
        if (difference > deviation->maximum)
            deviation->maximum = difference;
    }
    deviation->average /= count;
}

void fval2asc(const gn_fuzzy_value *value, gn_char *text)
{
    gn_char buf[36];

    gn_sprintf(buf, "%08X%08X%08X%08X", value->count, value->values[0], value->values[1], value->values[2]);
    gn_strncpy(text, buf, 32);
}

void asc2fval(const gn_char *text, gn_fuzzy_value *value)
{
    gn_char part[9] = "";

    if (text != NULL && *text != '\0') {
        gn_strncpy(part, text, 8);
        value->count = gn_strtoul(part, NULL, 16);
        text += 8;
        if (text != NULL && *text != '\0') {
            gn_strncpy(part, text, 8);
            value->values[0] = gn_strtoul(part, NULL, 16);
            text += 8;
            if (text != NULL && *text != '\0') {
                gn_strncpy(part, text, 8);
                value->values[1] = gn_strtoul(part, NULL, 16);
                text += 8;
                if (text != NULL && *text != '\0') {
                    gn_strncpy(part, text, 8);
                    value->values[2] = gn_strtoul(part, NULL, 16);
                }
            }
        }
    }
}

void fvals2fval(const gn_fuzzy_key *key, gn_fuzzy_value *value)
{
    int i;

    value->count = key->count;
    for (i = 0; i < 3; i++)
        value->values[i] = key->values[i];
}

void fval2fvals(const gn_fuzzy_value *value, gn_fuzzy_key *key)
{
    int i;

    key->count = value->count;
    for (i = 0; i < 3; i++)
        key->values[i] = value->values[i];
}

void asc2fvals(const gn_char *text, gn_fuzzy_key *key)
{
    gn_fuzzy_value value;
    int i;

    asc2fval(text, &value);
    key->count = value.count;
    for (i = 0; i < 3; i++)
        key->values[i] = value.values[i];
}
