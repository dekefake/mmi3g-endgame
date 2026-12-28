/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi_index_private.h"

gn_error_t insert_record(db_t *db, gn_int32_t index_offset, db_record_t *record, gn_uint32_t hash,
                                gn_uint32_t *new_hash, gn_int32_t *new_offset, gn_uint32_t key, const void *value,
                                gn_uint32_t length)
{
    gn_error_t error;
    gn_uint32_t changed = 0;
    db_index_t *index;
    gn_uint32_t child_hash = 0;
    gn_int32_t child_offset = 0;
    gn_uint32_t entry;
    gn_int32_t child;

    *new_offset = 0;
    *new_hash = 0;
    error = _dbi_get_index(db, index_offset, &index);
    if (error != GN_SUCCESS)
        return error;
    if (index->level == 1) {
        if (index->count == 0) {
            index->count = 1;
            index->entry[0].hash = hash;
            index->entry[0].offset = record->offset;
            changed = 1;
        } else {
            entry = find_entry(index, hash);
            if (index->entry[entry].hash == hash)
                error = _dbi_hash_insert(db, record, index, index_offset, entry, key, value, length);
            else if (index->count < db->index_entries) {
                error = insert_entry(index, record->offset, hash);
                changed = 1;
            } else
                error = split_index(db, record->offset, index, index_offset, hash, new_hash, new_offset);
        }
        if (error == GN_SUCCESS && changed)
            error = _dbi_put_index(db, index_offset, index);
        _gnmem_free(index);
    } else {
        if (hash < index->entry[0].hash)
            child = index->left;
        else {
            entry = find_entry(index, hash);
            child = index->entry[entry].offset;
        }
        _gnmem_free(index);
        index = NULL;
        error = insert_record(db, child, record, hash, &child_hash, &child_offset, key, value, length);
        if (error == GN_SUCCESS && child_offset != 0) {
            _dbi_get_index(db, index_offset, &index);
            if (index->count < db->index_entries)
                insert_entry(index, child_offset, child_hash);
            else
                error = split_index(db, child_offset, index, index_offset, child_hash, new_hash, new_offset);
            if (error == GN_SUCCESS)
                error = _dbi_put_index(db, index_offset, index);
            _gnmem_free(index);
        }
    }
    return error;
}

gn_error_t insert_block(db_t *db, gn_int32_t index_offset, db_hash_block_t *block, gn_uint32_t hash,
                               gn_uint32_t *new_hash, gn_int32_t *new_offset, gn_uint32_t key)
{
    gn_error_t error;
    gn_uint32_t changed = 0;
    db_index_t *index;
    gn_uint32_t child_hash = 0;
    gn_int32_t child_offset = 0;
    gn_uint32_t entry;
    gn_int32_t child;

    *new_offset = 0;
    *new_hash = 0;
    error = _dbi_get_index(db, index_offset, &index);
    if (error != GN_SUCCESS)
        return error;
    if (index->level == 1) {
        entry = find_entry(index, hash);
        if (index->entry[entry].hash == hash) {
            error = _dbi_hash_append_block(db, block, index, index_offset, entry, key);
            changed = 1;
        } else if (index->count < db->index_entries) {
            error = insert_block_entry(db, index, block, hash, key);
            changed = 1;
        } else
            error = split_index_for_block(db, block, index, index_offset, hash, new_hash, new_offset, key);
        if (error == GN_SUCCESS && changed)
            error = _dbi_put_index(db, index_offset, index);
        _gnmem_free(index);
    } else {
        if (hash < index->entry[0].hash)
            child = index->left;
        else {
            entry = find_entry(index, hash);
            child = index->entry[entry].offset;
        }
        _gnmem_free(index);
        index = NULL;
        error = insert_block(db, child, block, hash, &child_hash, &child_offset, key);
        if (error == GN_SUCCESS && child_offset != 0) {
            _dbi_get_index(db, index_offset, &index);
            if (index->count < db->index_entries)
                insert_entry(index, child_offset, child_hash);
            else
                error = split_index(db, child_offset, index, index_offset, child_hash, new_hash, new_offset);
            if (error == GN_SUCCESS)
                error = _dbi_put_index(db, index_offset, index);
            _gnmem_free(index);
        }
    }
    return error;
}

gn_error_t delete_record(db_t *db, db_index_t *index, gn_int32_t index_offset, db_record_t *record,
                                gn_uint32_t hash, gn_uint32_t key, const void *value, gn_uint32_t length)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t entry = 0;
    db_data_t *fruit = NULL;
    gn_uint32_t size = 0;
    db_index_t *child = NULL;
    gn_uint32_t changed = 0;
    db_partial_t *partial = NULL;
    gn_int32_t offset;

    if (index->level == 1) {
        entry = find_entry(index, hash);
        if (index->entry[entry].hash != hash)
            return DBERR_NotFound;
        offset = index->entry[entry].offset;
        error = read_fruit(db, key, offset, &fruit, &size, &partial);
        if (error != GN_SUCCESS)
            return error;
        if (_dbi_is_hash_block(fruit->type)) {
            error = _dbi_hash_delete(db, record, index, entry, (db_hash_block_t *)fruit, partial, offset, key, value,
                                     length);
            if (error == GN_SUCCESS && offset != index->entry[entry].offset)
                changed = 1;
        } else if (fruit->type == FRUIT_RECORD) {
            index->count--;
            changed = 1;
            if (index->count != 0 && entry < index->count)
                gnmem_memmove(&index->entry[entry], &index->entry[entry + 1],
                              (index->count - entry) * sizeof(db_index_entry_t));
        } else
            error = DBERR_InvalidRead;
        _gnmem_free(fruit);
        if (changed)
            error = _dbi_put_index(db, index_offset, index);
    } else {
        if (hash < index->entry[0].hash)
            offset = index->left;
        else {
            entry = find_entry(index, hash);
            offset = index->entry[entry].offset;
        }
        error = _dbi_get_index(db, offset, &child);
        if (error != GN_SUCCESS)
            return error;
        error = delete_record(db, child, offset, record, hash, key, value, length);
        if (error == GN_SUCCESS) {
            if (child->count < (db->index_entries >> 1) - 1)
                error = rebalance(db, index, index_offset, entry, child, offset);
            if (error == GN_SUCCESS)
                error = _dbi_put_index(db, offset, child);
        }
        _gnmem_free(child);
    }
    return error;
}
