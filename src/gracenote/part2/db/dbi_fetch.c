/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi_index_private.h"

gn_error_t find_fruit(db_t *db, gn_int32_t index_offset, gn_int32_t *offset, gn_uint32_t hash)
{
    gn_error_t error;
    db_index_t *index;
    gn_uint32_t entry;

    error = _dbi_get_index(db, index_offset, &index);
    if (error != GN_SUCCESS)
        return error;
    if (index->level == 1) {
        error = DBERR_NotFound;
        if (index->count != 0) {
            entry = find_entry(index, hash);
            if (index->entry[entry].hash == hash) {
                *offset = index->entry[entry].offset;
                error = GN_SUCCESS;
            }
        }
        _gnmem_free(index);
    } else {
        if (hash < index->entry[0].hash)
            index_offset = index->left;
        else {
            entry = find_entry(index, hash);
            index_offset = index->entry[entry].offset;
        }
        _gnmem_free(index);
        error = find_fruit(db, index_offset, offset, hash);
    }
    return error;
}

gn_error_t fetch_all(db_t *db, db_fetch_fn fetch, void *arg, gn_int32_t index_offset, gn_uint32_t depth,
                            gn_uint32_t key)
{
    gn_error_t error;
    db_index_t *index;
    db_data_t *fruit;
    gn_uint32_t size;
    db_partial_t *partial = NULL;
    db_record_t *record;
    gn_int32_t entry;
    gn_int32_t result;

    error = _dbi_get_index(db, index_offset, &index);
    if (error != GN_SUCCESS)
        return error;
    while (error == GN_SUCCESS) {
        if (index->entry[0].hash > db->walk->hash && index->level > 1) {
            error = fetch_all(db, fetch, arg, index->left, depth, key);
            if (error != GN_SUCCESS)
                break;
            db->walk->hash = index->entry[0].hash;
        }
        entry = find_next_entry(index, db->walk->hash);
        if (entry == -1)
            break;
        if (index->level > 1) {
            error = fetch_all(db, fetch, arg, index->entry[entry].offset, depth, key);
            if (error != GN_SUCCESS)
                break;
        } else {
            error = read_fruit(db, key, index->entry[entry].offset, &fruit, &size, &partial);
            if (error != GN_SUCCESS)
                break;
            if (fruit->type == FRUIT_RECORD) {
                error = _dbi_new_record_from_data(db, key, fruit, index->entry[entry].offset, &record);
                if (error != GN_SUCCESS)
                    break;
                result = fetch(db, record, arg);
                if (result == FETCH_ABORT) {
                    _dbi_free_record(db, record);
                    error = DBERR_Aborted;
                    break;
                }
                if (result & FETCH_WRITE) {
                    error = _dbi_write_record(db, record);
                    if (error != GN_SUCCESS)
                        break;
                }
                if (record != NULL && (result & FETCH_FREE)) {
                    _dbi_free_record(db, record);
                    record = NULL;
                }
            } else {
                if (fruit->type == HASH_BLOCK_OFFSETS)
                    error = _dbi_fetch_in_hash_block(db, fetch, arg, (db_hash_block_t *)fruit, partial,
                                                     index->entry[entry].offset, key, NULL, 0);
                else
                    error = DBERR_IOError;
                _dbi_free_hash_block(db, index->entry[entry].offset, (db_hash_block_t *)fruit, key);
            }
        }
        db->walk->hash = index->entry[entry].hash + 1;
    }
    _gnmem_free(index);
    return error;
}

gn_error_t find_next_record(db_t *db, gn_int32_t index_offset, db_record_t **record, db_iterator_t *iterator)
{
    gn_error_t error;
    db_index_t *index;
    db_data_t *fruit;
    gn_uint32_t size;
    db_data_t *data = NULL;
    db_partial_t *partial = NULL;
    db_hash_block_t *block;
    gn_uint32_t retry;
    gn_uint32_t entry;

    error = _dbi_get_index(db, index_offset, &index);
    if (error != GN_SUCCESS)
        return error;
    if (index->entry[0].hash > iterator->hash && index->level > 1) {
        error = find_next_record(db, index->left, record, iterator);
        if (error != DBERR_NotFound) {
            if (error == GN_SUCCESS && *record != NULL) {
                _gnmem_free(index);
                return GN_SUCCESS;
            }
            _gnmem_free(index);
            return error;
        }
    }
    entry = find_next_entry(index, iterator->hash);
    if (index->level == 1 && entry == -1) {
        _gnmem_free(index);
        return DBERR_NotFound;
    }
    if (index->level > 1) {
        retry = 0;
        if (entry == -1) {
            retry = 1;
            entry = index->count - 1;
        } else if (entry != 0 && entry < index->count && index->entry[entry].hash > iterator->hash) {
            retry = 1;
            entry--;
        }
        while (1) {
            error = find_next_record(db, index->entry[entry].offset, record, iterator);
            if (error == DBERR_NotFound && retry && entry < index->count - 1) {
                entry++;
                retry = 0;
                continue;
            }
            break;
        }
        _gnmem_free(index);
        if (error != GN_SUCCESS)
            return error;
        if (*record != NULL)
            return GN_SUCCESS;
        return GN_SUCCESS;
    }
    while (1) {
        error = read_fruit(db, iterator->key, index->entry[entry].offset, &fruit, &size, &partial);
        if (error != GN_SUCCESS) {
            _gnmem_free(index);
            return error;
        }
        if (fruit->type == FRUIT_RECORD) {
            error = _dbi_new_record_from_data(db, iterator->key, fruit, index->entry[entry].offset, record);
            if (error != GN_SUCCESS) {
                _gnmem_free(fruit);
                _gnmem_free(index);
                return error;
            }
            iterator->hash = index->entry[entry].hash + 1;
            _gnmem_free(index);
            break;
        } else if (_dbi_is_hash_block(fruit->type)) {
            block = (db_hash_block_t *)fruit;
            if (_dbi_get_hash_block_valid(block) <= iterator->position) {
                iterator->block = 0;
                iterator->position = 0;
                iterator->hash = index->entry[entry].hash + 1;
                _dbi_free_hash_block(db, index->entry[entry].offset, block, iterator->key);
                if (entry < index->count - 1) {
                    entry++;
                    continue;
                }
                _gnmem_free(index);
                return DBERR_NotFound;
            }
            iterator->block = index->entry[entry].offset;
            error = _dbi_get_record_from_hash_block(db, iterator->key, record, block, partial,
                                                    index->entry[entry].offset, iterator->position++);
            _dbi_free_hash_block(db, index->entry[entry].offset, block, iterator->key);
            _gnmem_free(index);
            if (error == GN_SUCCESS)
                return GN_SUCCESS;
            if (data != NULL)
                _gnmem_free(data);
            if (*record != NULL) {
                _gnmem_free(*record);
                *record = NULL;
            }
            return error;
        } else {
            _gnmem_free(index);
            _gnmem_free(fruit);
            return DBERR_InvalidRead;
        }
    }
    return error;
}

gn_int32_t find_next_entry(db_index_t *index, gn_uint32_t hash)
{
    gn_int32_t i;

    for (i = 0; i < (gn_int32_t)index->count; i++) {
        if (index->entry[i].hash >= hash)
            return i;
    }
    return -1;
}

gn_error_t read_fruit(db_t *db, gn_uint32_t key, gn_int32_t offset, db_data_t **data, gn_uint32_t *size,
                             db_partial_t **partial)
{
    gn_error_t error = GN_SUCCESS;
    gn_int32_t cached;
    gn_uchar_t *buffer;
    db_hash_block_t *block = NULL;
    gn_uint32_t count;
    db_data_t *native = NULL;
    gn_uint32_t native_size;
    gn_uint32_t rest;
    gn_uint32_t total;
    gn_uchar_t *whole;
    db_data_t *found = NULL;
    gn_uint32_t swapped = db->swapped != 0;

    buffer = _gnmem_malloc(DB_READ_SIZE);
    if (buffer == NULL)
        return DBERR_NoMemory;
    cached = _dbi_check_hash_blocks(db, offset);
    if (cached != -1) {
        error = _dbi_get_hash_block(db, offset, &block, partial, cached, NULL, 0);
        if (error == GN_SUCCESS) {
            *data = (db_data_t *)block;
            *size = _dbi_get_hash_block_total_size(block);
            _gnmem_free(buffer);
            return GN_SUCCESS;
        }
    }
    error = _dbi_read(db, offset, buffer, DB_READ_SIZE, &count);
    if (error != GN_SUCCESS) {
        _gnmem_free(buffer);
        return error;
    }
    if (swapped) {
        error = _dbi_xform_fruit(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, buffer, count, &native,
                                 &native_size, 0);
        if (error != GN_SUCCESS)
            return error;
    } else {
        native = (db_data_t *)buffer;
        native_size = count;
    }
    if (native->type == FRUIT_RECORD) {
        found = native;
        total = found->keys_size + found->data_size;
    } else {
        if (!_dbi_is_hash_block(native->type))
            return DBERR_InvalidRead;
        block = (db_hash_block_t *)native;
        total = _dbi_get_hash_block_valid_size(block);
    }
    if ((gn_uchar_t *)native == buffer) {
        if (swapped) {
            error = _dbi_xform_fruit(db, db->endianness | XFORM_IN_PLACE | XFORM_WRITE, buffer, count, &native,
                                     &native_size, 0);
            if (error != GN_SUCCESS) {
                _gnmem_free(buffer);
                return error;
            }
        }
    } else {
        _gnmem_free(native);
        native = NULL;
    }
    if (block != NULL) {
        error = _dbi_get_hash_block(db, offset, &block, partial, key, buffer, count);
        if (error == GN_SUCCESS) {
            *data = (db_data_t *)block;
            *size = _dbi_get_hash_block_total_size(block);
            _gnmem_free(buffer);
        }
        return error;
    }
    whole = _gnmem_malloc(total);
    if (whole == NULL) {
        _gnmem_free(buffer);
        return DBERR_NoMemory;
    }
    if (total <= count)
        gnmem_memcpy(whole, buffer, total);
    else {
        gnmem_memcpy(whole, buffer, count);
        error = _dbi_read(db, offset + count, whole + count, total - count, &rest);
        if (error != GN_SUCCESS || rest != total - count) {
            _gnmem_free(whole);
            _gnmem_free(buffer);
            return error ? error : DBERR_IOError;
        }
    }
    if (swapped) {
        *data = NULL;
        error = _dbi_xform_data(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, whole, total, data, size, 0);
        if (whole != (gn_uchar_t *)*data)
            _gnmem_free(whole);
    } else {
        *data = (db_data_t *)whole;
        *size = total;
    }
    _gnmem_free(buffer);
    return error;
}

gn_error_t _dbi_new_record_from_data(db_t *db, gn_uint32_t key, db_data_t *data, gn_int32_t offset,
                                     db_record_t **record)
{
    gn_error_t error = GN_SUCCESS;
    db_data_t *fruit = NULL;
    gn_uint32_t size = 0;
    db_partial_t *partial = NULL;
    db_record_t *created;

    if (data == NULL) {
        error = read_fruit(db, key, offset, &fruit, &size, &partial);
        if (error != GN_SUCCESS)
            return error;
        if (fruit->type != FRUIT_RECORD) {
            if (fruit != NULL)
                _gnmem_free(fruit);
            return DBERR_InvalidRead;
        }
    }
    created = _gnmem_malloc(sizeof(*created));
    if (created == NULL) {
        if (fruit != NULL)
            _gnmem_free(fruit);
        return DBERR_NoMemory;
    }
    if (data == NULL)
        data = fruit;
    created->data = data;
    created->length = data->keys_size + data->data_size;
    created->offset = offset;
    created->size = sizeof(*created);
    *record = created;
    return error;
}

gn_error_t _dbi_free_record(db_t *db, db_record_t *record)
{
    _gnmem_free(record->data);
    _gnmem_free(record);
    return GN_SUCCESS;
}
