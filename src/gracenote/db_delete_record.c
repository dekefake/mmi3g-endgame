#include "gracenote.h"

gn_error db_delete_record(db_t db, db_record *record)
{
    gn_error error = 0;
    int count = db->header->index_count;
    db_key *key;
    gn_uint32 offset;
    int i;

    if (db == NULL || record == NULL)
        return DBERR(GNERR_BADARG);
    if (record->offset == 0)
        return DBERR(GNERR_NOTFOUND);
    key = &record->block->keys[count - 1];
    for (i = count - 1; i >= 0; i--) {
        if (key->size != 0) {
            error = _dbi_delete_record_from_index(db, record, i);
            if (error)
                break;
        }
        key--;
    }
    if (!error) {
        offset = record->offset;
        if (offset != 0) {
            error = _dbi_free_block(db, offset, _dbi_adjust_size(db, record->size));
            record->offset = 0;
        }
    }
    return error;
}

gn_error db_free_record(db_t db, db_record *record)
{
    if (record == NULL)
        return DBERR(GNERR_BADARG);
    _dbi_free_record(db, record);
    return 0;
}

gn_error db_update_record(db_t handle, db_record *record_handle, const void *data, gn_uint32 size)
{
    struct db_s *db = handle;
    db_record *record = record_handle;
    if (db == NULL || record == NULL)
        return DBERR(GNERR_BADARG);
    if (db->flags & DB_LOCKED)
        return DBERR(DBERR_LOCKED);
    if (size != 0 && size != db_record_data_length(record))
        return DBERR(GNERR_BADARG);
    if (size != 0)
        gnmem_memcpy(db_record_data(record), data, size);
    return _dbi_write_record(db, record);
}

gn_error db_update_record_key(db_t handle, db_record *record_handle, gn_uint32 index, const void *key, gn_uint32 size)
{
    struct db_s *db = handle;
    db_record *record = record_handle;
    gn_error error;

    if (db == NULL || record == NULL || key == NULL || size == 0)
        return DBERR(GNERR_BADARG);
    if (db->flags & DB_LOCKED)
        return DBERR(DBERR_LOCKED);
    if (index >= db->header->index_count || db_record_key_length(record, index) != size)
        return DBERR(GNERR_BADARG);
    error = _dbi_delete_record_from_index(db, record, index);
    if (error)
        return error;
    gnmem_memcpy(db_record_key(record, index), key, size);
    error = _dbi_add_record_to_index(db, record, index);
    if (error)
        return error;
    return _dbi_write_record(db, record);
}

gn_error db_update_n_record_keys(db_t handle, db_record *record_handle, gn_uint32 count, const gn_uint32 *indices, const void **keys, const gn_uint32 *sizes)
{
    struct db_s *db = handle;
    db_record *record = record_handle;
    gn_error error = 0;
    gn_uint32 changed = 0;
    gn_uint32 i;

    if (db == NULL || record == NULL || count == 0 || keys == NULL || sizes == NULL )
        return DBERR(GNERR_BADARG);
    if (count > db->header->index_count)
        return DBERR(GNERR_BADARG);
    for (i = 0; i < count; i++) {
        if (indices[i] >= db->header->index_count)
            return DBERR(GNERR_BADARG);
        if (db_record_key_length(record, indices[i]) != sizes[i])
            return DBERR(GNERR_BADARG);
    }
    if (db->flags & DB_LOCKED)
        return DBERR(DBERR_LOCKED);
    for (i = 0; i < count; i++) {
        if (gnmem_memcmp(db_record_key(record, indices[i]), keys[i], sizes[i])) {
            error = _dbi_delete_record_from_index(db, record, indices[i]);
            if (error)
                return error;
            changed |= 1 << i;
        }
    }
    for (i = 0; i < count; i++) {
        if (changed & (1 << i))
            gnmem_memcpy(db_record_key(record, indices[i]), keys[i], sizes[i]);
    }
    for (i = 0; !error && i < count; i++) {
        if (changed & (1 << i))
            error = _dbi_add_record_to_index(db, record, indices[i]);
    }
    if (!error)
        error = _dbi_write_record(db, record);
    return error;
}

gn_error db_validate_record(void)
{
    return 0;
}

gn_error db_compare_records(db_t a_db, db_record *a, db_t b_db, db_record *b)
{
    if (a_db == NULL || a == NULL || b_db == NULL || b == NULL)
        return DBERR(GNERR_BADARG);
    return 0;
}

gn_error db_add_block_to_index(db_t db, db_record *record, gn_uint32 index, const void *block)
{
    if (db != NULL && record != NULL && block != NULL && index < db->header->index_count)
        return _dbi_add_block_to_index(db, record, index, block);
    return DBERR(GNERR_BADARG);
}

gn_error db_find_record(db_t db, db_record **record, gn_uint32 index, const void *key, gn_uint32 size)
{
    if (db == NULL || record == NULL || index >= db->header->index_count)
        return DBERR(GNERR_BADARG);
    if (db->flags & DB_LOCKED)
        return DBERR(DBERR_LOCKED);
    if (!db->header->indices[index].root)
        return DBERR(GNERR_NOTFOUND);
    *record = NULL;
    return _dbi_find_record_in_index(db, record, index, key, size);
}

gn_error db_fetch_records(db_t handle, db_fetch_fn callback, void *cookie, gn_uint32 index, const void *key, gn_uint32 size)
{
    struct db_s *db = handle;
    gn_error error;

    if (db == NULL || index >= db->header->index_count)
        return DBERR(GNERR_BADARG);
    if (db->flags & DB_LOCKED)
        return DBERR(DBERR_LOCKED);
    if (!db->header->indices[index].root)
        return DBERR(GNERR_NOTFOUND);
    db->fetch = _gnmem_malloc(sizeof(*db->fetch));
    if (db->fetch == NULL)
        return DBERR(GNERR_NOMEM);
    gnmem_memset(db->fetch, 0, sizeof(*db->fetch));
    db->flags |= DB_LOCKED;
    error = _dbi_fetch_records_in_index(db, callback, cookie, index, key, size);
    db->flags &= ~DB_LOCKED;
    _gnmem_free(db->fetch);
    db->fetch = NULL;
    return error;
}

gn_error db_create_iterator(db_t handle, db_iterator **iterator, gn_uint32 index, const void *key, gn_uint32 size, gn_uint8 flags)
{
    struct db_s *db = handle;
    db_iterator *created;

    if (db == NULL || iterator == NULL || index >= db->header->index_count)
        return DBERR(GNERR_BADARG);
    if (db->flags & DB_LOCKED)
        return DBERR(DBERR_LOCKED);
    if (!db->header->indices[index].root)
        return DBERR(GNERR_NOTFOUND);
    created = _gnmem_malloc(sizeof(*created) + size);
    if (created == NULL)
        return DBERR(GNERR_NOMEM);
    gnmem_memset(created, 0, sizeof(*created));
    if (size != 0) {
        gnmem_memcpy(created + 1, key, size);
        created->key = created + 1;
        created->key_size = size;
        created->flags = flags;
    }
    created->index = index;
    db->flags |= DB_ITERATING;
    created->next = db->iterators;
    db->iterators = created;
    *iterator = created;
    return 0;
}

gn_error db_iterate_next(db_t db, db_iterator *iterator_handle, db_record **record)
{
    db_iterator *iterator = iterator_handle;
    db_iterator *it;

    if (db == NULL || iterator == NULL || record == NULL)
        return DBERR(GNERR_BADARG);
    it = db->iterators;
    if (it != iterator) {
        while (it->next != NULL && it->next != iterator)
            it = it->next;
        if (it->next == NULL)
            return DBERR(GNERR_BADARG);
    }
    if (!db->header->indices[iterator->index].root)
        return DBERR(GNERR_NOTFOUND);
    return _dbi_iterate_records_in_index(db, record, iterator);
}

gn_error db_free_iterator(db_t db, db_iterator *iterator)
{
    db_iterator *it;

    if (db == NULL || iterator == NULL)
        return DBERR(GNERR_BADARG);
    if (db->iterators == NULL)
        return DBERR(DBERR_NOITERATOR);
    if (db->iterators == iterator) {
        db->iterators = iterator->next;
    } else {
        it = db->iterators;
        while (it->next != NULL && it->next != iterator)
            it = it->next;
        if (it->next == NULL)
            return DBERR(GNERR_BADARG);
        it->next = iterator->next;
    }
    _gnmem_free(iterator);
    if (db->iterators == NULL)
        db->flags &= ~DB_ITERATING;
    return 0;
}

gn_uint32 db_record_data_length(db_record *record)
{
    return record->block->data_size;
}

void *db_record_data(db_record *record)
{
    return (gn_char *)record->block + record->block->data_offset;
}

gn_uint32 db_record_key_length(db_record *record, gn_uint32 index)
{
    return record->block->keys[index].size;
}

void *db_record_key(db_record *record, gn_uint32 index)
{
    return (gn_char *)record->block + record->block->keys[index].offset;
}

gn_uint32 db_swap32(gn_uint32 value)
{
    return (value << 24) | (((value >> 8) & 0xff) << 16) | ((value & 0xff0000) >> 8) | (value >> 24);
}

gn_uint16 db_swap16(gn_uint16 half)
{
    gn_uint32 value = half;

    return (value << 8) | (value >> 8);
}

void db_set_path(db_t db, const gn_char *path)
{
    db->path = _gnmem_malloc((gn_uint16)(gn_strlen(path) + 1));
    if (db->path != NULL)
        gn_strcpy(db->path, path);
}
