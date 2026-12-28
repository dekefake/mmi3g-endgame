/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_lsdb.h"
#include "db/db.h"
#include "gnencode.h"

#define REVISION_SIZE 8

extern const gn_uint32_t gnls_db_key_types[] __asm__("d_08229d44");
extern const gn_uchar_t gnls_db_ex[];

gn_error_t gn_lsdb_open(const gn_char_t *name, gn_bool_t read_only, gn_handle_t *db)
{
    gn_error_t error;
    db_params_t params = {0};

    error = db_open_ex(db, name, read_only ? DB_OPEN_READ : DB_OPEN_WRITE, gnls_db_ex, NULL);
    if (error == GN_SUCCESS) {
        error = db_get_params(*db, &params);
        if (error == GN_SUCCESS && params.keys != LSDB_KEYS) {
            error = GN_ERROR(0x02, 0x0405);
            db_close(*db);
            *db = 0;
        }
    }
    return error;
}

gn_error_t gn_lsdb_create(const gn_char_t *name, gn_handle_t *db)
{
    return db_create_ex(db, name, 3, gnls_db_key_types, gnls_db_ex, NULL);
}

gn_error_t gn_lsdb_get_file_revision(gn_handle_t db, gn_uint16_t *major, gn_uint16_t *minor)
{
    gn_error_t error;
    gn_uint32_t *revision = NULL;
    gn_uint32_t size = 0;

    error = db_get_userdata(db, &revision, &size);
    if (error != GN_SUCCESS)
        return error;
    if (size != REVISION_SIZE) {
        db_free_userdata(db, revision);
        return LSDB_ERROR(GNERR_InvalidFormat);
    }
    if (major != NULL)
        *major = gnencode_endian32(revision[0], 1);
    if (minor != NULL)
        *minor = gnencode_endian32(revision[1], 1);
    db_free_userdata(db, revision);
    return error;
}

gn_error_t gn_lsdb_set_file_revision(gn_handle_t db, gn_uint16_t major, gn_uint16_t minor)
{
    gn_error_t error;
    gn_uint32_t *revision = NULL;
    gn_uint32_t created[2] = {0, 0};
    gn_uint32_t size = 0;

    error = db_get_userdata(db, &revision, &size);
    if (error == GN_SUCCESS) {
        if (size != REVISION_SIZE) {
            db_free_userdata(db, revision);
            return LSDB_ERROR(GNERR_InvalidFormat);
        }
    } else
        revision = created;
    revision[0] = gnencode_endian32(major, 1);
    revision[1] = gnencode_endian32(minor, 1);
    error = db_set_userdata(db, revision, REVISION_SIZE);
    if (revision != created)
        db_free_userdata(db, revision);
    return error;
}

gn_error_t gn_lsdb_close(gn_handle_t db)
{
    return db_close(db);
}

gn_error_t gn_lsdb_get_hdr(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, gn_lsdb_header_t *header)
{
    gn_error_t error;
    gn_handle_t record = 0;
    const gn_lsdb_header_t *stored;

    error = db_find_record(db, &record, key, &id, sizeof(id));
    if (error == GN_SUCCESS) {
        if (db_record_data_length(record) != sizeof(*header))
            error = LSDB_ERROR(GNERR_InvalidFormat);
        else {
            stored = db_record_data(record);
            header->value[0] = gnencode_endian32(stored->value[0], 1);
            header->value[1] = gnencode_endian32(stored->value[1], 1);
            header->value[2] = gnencode_endian32(stored->value[2], 1);
            gnmem_memcpy(header->data, stored->data, sizeof(header->data));
        }
        db_free_record(db, record);
    }
    return error;
}

gn_error_t gn_lsdb_set_hdr(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, const gn_lsdb_header_t *header)
{
    gn_lsdb_header_t stored;

    stored.value[0] = gnencode_endian32(header->value[0], 1);
    stored.value[1] = gnencode_endian32(header->value[1], 1);
    stored.value[2] = gnencode_endian32(header->value[2], 1);
    gnmem_memcpy(stored.data, header->data, sizeof(stored.data));
    return gn_lsdb_add_update_record(db, key, id, &stored, sizeof(stored));
}

gn_error_t gn_lsdb_add_update_record(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, const void *data,
                                     gn_uint32_t size)
{
    gn_error_t error;
    gn_handle_t record = 0;

    error = db_find_record(db, &record, key, &id, sizeof(id));
    if (error == GN_SUCCESS) {
        db_delete_record(db, record);
        db_free_record(db, record);
        record = 0;
    }
    if (size != 0) {
        error = db_create_record(db, &record, data, size, 4);
        if (error != GN_SUCCESS)
            return error;
        if (error == GN_SUCCESS)
            error = db_add_key(db, record, key, &id, sizeof(id));
        if (error == GN_SUCCESS)
            error = db_add_record(db, record);
        db_free_record(db, record);
    }
    return error;
}

gn_error_t gn_lsdb_get_elem_record(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, void **data, gn_uint32_t *size)
{
    gn_error_t error;
    gn_handle_t record = 0;

    error = db_find_record(db, &record, key, &id, sizeof(id));
    if (error != GN_SUCCESS)
        return error;
    *size = db_record_data_length(record);
    *data = _gnmem_malloc(*size);
    if (*data == NULL)
        error = LSDB_ERROR(GNERR_NoMemory);
    else
        gnmem_memcpy(*data, db_record_data(record), *size);
    db_free_record(db, record);
    return error;
}

gn_error_t gn_lsdb_delete_records(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, gn_uint32_t mask)
{
    gn_error_t error;
    gn_handle_t iterator = 0;
    gn_handle_t record = 0;
    gn_uint32_t count = 0;
    gn_uint32_t total;
    gn_uint32_t found;
    gn_uint32_t *ids;

    error = db_create_iterator(db, &iterator, key, &id, sizeof(id), 1);
    if (error != GN_SUCCESS)
        return error;
    do {
        found = 0;
        error = db_iterate_next(db, iterator, &record);
        if (error == GN_SUCCESS) {
            found = *(gn_uint32_t *)db_record_key(record, key);
            db_free_record(db, record);
        }
        if ((mask & found) != id)
            break;
        count++;
    } while (error == GN_SUCCESS);
    db_free_iterator(db, iterator);
    total = count;
    ids = _gnmem_malloc(count * sizeof(gn_uint32_t));
    if (ids == NULL)
        return LSDB_ERROR(GNERR_NoMemory);
    error = db_create_iterator(db, &iterator, key, &id, sizeof(id), 1);
    if (error != GN_SUCCESS)
        return error;
    count = 0;
    do {
        found = 0;
        error = db_iterate_next(db, iterator, &record);
        if (error == GN_SUCCESS) {
            found = *(gn_uint32_t *)db_record_key(record, key);
            db_free_record(db, record);
        }
        if ((mask & found) != id)
            break;
        ids[count++] = found;
    } while (error == GN_SUCCESS);
    db_free_iterator(db, iterator);
    for (count = 0; count < total; count++) {
        error = db_find_record(db, &record, key, &ids[count], sizeof(id));
        if (error == GN_SUCCESS) {
            db_delete_record(db, record);
            db_free_record(db, record);
        }
    }
    _gnmem_free(ids);
    return error;
}

gn_error_t gn_lsdb_create_element_iterator(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, gn_handle_t *iterator)
{
    gn_error_t error;
    gn_handle_t created = 0;
    gn_handle_t record;

    error = db_create_iterator(db, &created, key, &id, sizeof(id), 1);
    if (error != GN_SUCCESS)
        return error;
    *iterator = created;
    error = db_iterate_next(db, created, &record);
    if (error == GN_SUCCESS) {
        if (*(gn_uint32_t *)db_record_key(record, key) != id)
            error = LSDB_ERROR(GNERR_NotFound);
        db_free_record(db, record);
    }
    if (error != GN_SUCCESS) {
        db_free_iterator(db, created);
        *iterator = 0;
    }
    return error;
}

gn_error_t gn_lsdb_iterate_next_element(gn_handle_t db, gn_uint32_t key, gn_uint32_t mask, gn_uint32_t id,
                                        gn_handle_t iterator, gn_uint32_t *found, void **data, gn_uint32_t *size)
{
    gn_error_t error;
    gn_handle_t record = 0;
    gn_uint32_t record_id;

    error = db_iterate_next(db, iterator, &record);
    if (error == GN_SUCCESS) {
        record_id = *(gn_uint32_t *)db_record_key(record, key);
        if ((record_id & mask) != id)
            error = LSDB_ERROR(GNERR_NotFound);
        else {
            *size = db_record_data_length(record);
            *data = _gnmem_malloc(*size);
            if (*data == NULL)
                error = LSDB_ERROR(GNERR_NoMemory);
            else
                gnmem_memcpy(*data, db_record_data(record), *size);
            if (found != NULL)
                *found = record_id;
        }
        db_free_record(db, record);
    }
    return error;
}

gn_error_t gn_lsdb_destroy_element_iterator(gn_handle_t db, gn_uint32_t key, gn_handle_t iterator)
{
    db_free_iterator(db, iterator);
    return GN_SUCCESS;
}

gn_error_t gnls_db_xformdata(gn_int32_t key, gn_uint32_t flags, void *arg, void *data, gn_uint32_t size, void **out,
                             gn_uint32_t *out_size)
{
    if (flags & 0x100) {
        *out = data;
        *out_size = size;
    } else if (flags & 0x200) {
        gnmem_memcpy(*out, data, size);
        *out_size = size;
    } else {
        *out = _gnmem_malloc(size);
        gnmem_memcpy(*out, data, size);
        *out_size = size;
    }
    return GN_SUCCESS;
}

gn_error_t gnls_db_xformkey(void)
{
    return GN_SUCCESS;
}
