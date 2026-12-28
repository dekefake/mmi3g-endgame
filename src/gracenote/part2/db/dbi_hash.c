/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi.h"

static gn_error_t insert_with_record(db_t *db, db_record_t *record, db_index_t *index, gn_uint32_t entry,
                                     gn_uint32_t key, const void *value, gn_uint32_t length, void *data,
                                     gn_uint32_t size) __asm__("FUN_08155e60");
static gn_error_t insert_in_block(db_t *db, db_record_t *record, db_index_t *index, gn_uint32_t entry, gn_uint32_t key,
                                  const void *value, gn_uint32_t length, void *data, gn_uint32_t size)
    __asm__("FUN_08156200");
static gn_error_t compare_record(db_t *db, gn_int32_t offset, void *data, gn_uint32_t size, gn_uint32_t key,
                                 const void *value, gn_uint32_t length, gn_int32_t *order, gn_char_t **found,
                                 gn_uint32_t *found_length) __asm__("FUN_08156ae0");
static gn_int32_t compare_key(db_data_t *data, gn_uint32_t type, gn_uint32_t key, const void *value, gn_uint32_t length)
    __asm__("FUN_08156e20");
static gn_uint32_t get_entry_count(gn_uint32_t type, gn_uint32_t size) __asm__("FUN_08156f40");
static gn_uint32_t get_block_size(db_t *db, db_hash_block_t *block) __asm__("FUN_08156f80");
static gn_uint32_t get_offset_block_size(db_t *db, gn_uint32_t count) __asm__("FUN_08156fc0");
static gn_uint32_t get_key_block_size(db_t *db, gn_uint32_t count) __asm__("FUN_08157020");

gn_error_t _dbi_find_key_in_hash_block(db_t *db, db_record_t **record, db_hash_block_t *block, db_partial_t *partial,
                                       gn_int32_t offset, gn_uint32_t *position, gn_int32_t *order, gn_uint32_t key,
                                       const void *value, gn_uint32_t length)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t low;
    gn_uint32_t high;
    gn_uint32_t middle;
    gn_int32_t previous;

    if (record != NULL)
        *record = NULL;
    if (block->type == HASH_BLOCK_CUSTOM) {
        db_hash_helper_t *helper = NULL;
        db_hash_block_t *custom = block;
        gn_uint32_t found = 0;

        _dbi_get_hash_info(db, key, &helper);
        if (helper == NULL || helper->find == NULL)
            return DBERR_Unsupported;
        return helper->find(&db->helpers, db, custom, partial, offset, position, order, key, value, length, record,
                            &found);
    }
    while (1) {
        low = 0;
        high = block->valid - 1;
        error = compare_record(db, _dbi_get_hash_entry_offset(block, *position), NULL, 0, key, value, length, order, NULL,
                               NULL);
        if (error != GN_SUCCESS)
            return error;
        if (*position == 0) {
            if (*order <= 0)
                break;
            *position = high;
        } else if (*position == high) {
            if (*order >= 0)
                break;
            *position = low;
        }
        error = compare_record(db, _dbi_get_hash_entry_offset(block, *position), NULL, 0, key, value, length, order, NULL,
                               NULL);
        if (error != GN_SUCCESS)
            return error;
        if (*position == 0) {
            if (*order <= 0)
                break;
        } else if (*position == high) {
            if (*order == 0) {
                previous = 0;
                while (previous == 0 && *position != 0) {
                    (*position)--;
                    error = compare_record(db, _dbi_get_hash_entry_offset(block, *position), NULL, 0, key, value, length,
                                           &previous, NULL, NULL);
                    if (error != GN_SUCCESS)
                        return error;
                }
                (*position)++;
            }
            if (*order >= 0)
                break;
        }
        while (1) {
            middle = (low + high) >> 1;
            error = compare_record(db, _dbi_get_hash_entry_offset(block, middle), NULL, 0, key, value, length, order, NULL,
                                   NULL);
            if (error == GN_SUCCESS && *order == 0) {
                *position = middle;
                previous = 0;
                while (previous == 0 && *position != 0) {
                    (*position)--;
                    error = compare_record(db, _dbi_get_hash_entry_offset(block, *position), NULL, 0, key, value, length,
                                           &previous, NULL, NULL);
                    if (error != GN_SUCCESS)
                        return error;
                }
                (*position)++;
                break;
            }
            if (high - low == 1) {
                error = compare_record(db, _dbi_get_hash_entry_offset(block, high), NULL, 0, key, value, length, order,
                                       NULL, NULL);
                if (error == GN_SUCCESS && *order <= 0)
                    *position = high;
                else
                    *position = low;
                break;
            }
            if (*order < 0)
                high = middle;
            else
                low = middle;
        }
        break;
    }
    if (error == GN_SUCCESS && record != NULL)
        error = _dbi_new_record_from_data(db, key, NULL, _dbi_get_hash_entry_offset(block, *position), record);
    return error;
}

gn_error_t _dbi_hash_insert(db_t *db, db_record_t *record, db_index_t *index, gn_int32_t index_offset,
                            gn_uint32_t entry, gn_uint32_t key, const void *value, gn_uint32_t length)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t buffer[DB_READ_SIZE / 4];
    gn_uint32_t count = 0;
    gn_uint32_t *native;
    gn_uint32_t native_size;
    gn_int32_t offset = index->entry[entry].offset;
    gn_uint32_t type;

    if (offset == db->cache[key].block.offset)
        type = _dbi_get_hash_block_type(db, key);
    else {
        error = _dbi_read(db, offset, buffer, sizeof(buffer), &count);
        if (error != GN_SUCCESS)
            return error;
        if (db->swapped) {
            error = _dbi_xform_fruit(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, buffer, count, &native,
                                     &native_size, 0);
            if (error != GN_SUCCESS)
                return error;
            type = *native;
            if (native != buffer)
                _gnmem_free(native);
            else
                _dbi_xform_fruit(db, db->endianness | XFORM_IN_PLACE | XFORM_WRITE, buffer, count, &native,
                                 &native_size, 0);
        } else
            type = buffer[0];
    }
    if (type == FRUIT_RECORD)
        error = insert_with_record(db, record, index, entry, key, value, length, buffer, count);
    else
        error = insert_in_block(db, record, index, entry, key, value, length, buffer, count);
    if (error == GN_SUCCESS && index->entry[entry].offset != offset)
        error = _dbi_put_index(db, index_offset, index);
    return error;
}

gn_error_t _dbi_hash_append_block(db_t *db, db_hash_block_t *block, db_index_t *index, gn_int32_t index_offset,
                                  gn_uint32_t entry, gn_uint32_t key)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t buffer[DB_READ_SIZE / 4];
    db_hash_helper_t *helper = NULL;
    gn_uint32_t count = 0;
    db_hash_block_t *old = NULL;
    db_hash_block_t *new_block = NULL;
    gn_uint32_t new_size = 0;
    gn_int32_t new_offset = 0;
    db_record_t *record = NULL;
    db_partial_t *partial = NULL;
    gn_uint32_t *native;
    gn_uint32_t native_size;
    gn_int32_t offset;
    gn_uint32_t type;

    if (_dbi_get_hash_info(db, key, &helper) == HASH_BLOCK_CUSTOM && block->type == HASH_BLOCK_CUSTOM) {
        offset = index->entry[entry].offset;
        if (offset == db->cache[key].block.offset) {
            if (_dbi_get_hash_block_type(db, key) != HASH_BLOCK_CUSTOM)
                return DBERR_Unsupported;
            error = _dbi_get_hash_block(db, offset, &old, &partial, key, NULL, 0);
            if (error != GN_SUCCESS)
                return error;
        } else {
            error = _dbi_read(db, offset, buffer, sizeof(buffer), &count);
            if (error != GN_SUCCESS)
                return error;
            if (db->swapped) {
                error = _dbi_xform_fruit(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, buffer, count,
                                         &native, &native_size, 0);
                if (error != GN_SUCCESS)
                    return error;
                type = *native;
                if (native != buffer)
                    _gnmem_free(native);
                else
                    _dbi_xform_fruit(db, db->endianness | XFORM_IN_PLACE | XFORM_WRITE, buffer, count, &native,
                                     &native_size, 0);
            } else
                type = buffer[0];
            if (type == FRUIT_RECORD)
                error = _dbi_new_record_from_data(db, key, NULL, offset, &record);
            else if (type == HASH_BLOCK_CUSTOM)
                error = _dbi_get_hash_block(db, offset, &old, &partial, key, buffer, count);
            else
                error = DBERR_Unsupported;
            if (error != GN_SUCCESS)
                return error;
        }
        if (helper != NULL && helper->append != NULL) {
            error = helper->append(&db->helpers, db, key, block, record, old, partial, offset, &new_block,
                                   &new_size, &new_offset);
            if (record != NULL) {
                db_free_record(db, record);
                record = NULL;
            }
            if (old != NULL && new_block != NULL && new_offset != offset) {
                _dbi_dump_hash_block(db, offset, key);
                _gnmem_free(old);
            }
            if (error == GN_SUCCESS) {
                if (new_offset != 0 && new_offset != offset)
                    index->entry[entry].offset = new_offset;
                if (new_block != NULL)
                    error = _dbi_put_hash_block(db, new_offset, new_block, key);
                else
                    error = _dbi_put_hash_block(db, offset, old, key);
            }
            if (new_block != NULL)
                _gnmem_free(new_block);
        } else
            error = DBERR_Unsupported;
    } else
        error = DBERR_Unsupported;
    return error;
}

gn_error_t _dbi_hash_get_space(db_t *db, gn_uint32_t key, db_hash_block_t *block, gn_int32_t *offset)
{
    gn_error_t error = GN_SUCCESS;
    db_hash_helper_t *helper = NULL;
    gn_uint32_t size = 0;

    if (_dbi_get_hash_info(db, key, &helper) == HASH_BLOCK_CUSTOM && block->type == HASH_BLOCK_CUSTOM) {
        if (helper != NULL && helper->get_space != NULL)
            error = helper->get_space(&db->helpers, db, key, block, &size, offset);
        else
            error = DBERR_Unsupported;
    } else
        error = DBERR_Unsupported;
    return error;
}

gn_error_t _dbi_hash_delete(db_t *db, db_record_t *record, db_index_t *index, gn_uint32_t entry, db_hash_block_t *block,
                            db_partial_t *partial, gn_int32_t block_offset, gn_uint32_t key, const void *value,
                            gn_uint32_t length)
{
    gn_error_t error = GN_SUCCESS;
    gn_int32_t remaining = 0;
    gn_int32_t offset;
    gn_uint32_t size;
    gn_uint32_t i;

    if (block->type == HASH_BLOCK_CUSTOM) {
        error = DBERR_Unsupported;
        return error;
    }
    if (block->valid == 2) {
        offset = index->entry[entry].offset;
        if (block->type == HASH_BLOCK_KEYS) {
            if (block->u.key[0].offset == record->offset)
                remaining = block->u.key[1].offset;
            else if (block->u.key[1].offset == record->offset)
                remaining = block->u.key[0].offset;
        } else if (block->type == HASH_BLOCK_OFFSETS) {
            if (block->u.offset[0] == record->offset)
                remaining = block->u.offset[1];
            else if (block->u.offset[1] == record->offset)
                remaining = block->u.offset[0];
        }
        if (remaining == 0)
            return DBERR_NotFound;
        size = get_block_size(db, block);
        index->entry[entry].offset = remaining;
        _dbi_dump_hash_block(db, offset, key);
        _dbi_free_block(db, offset, size);
        return error;
    }
    i = 0;
    if (block->type == HASH_BLOCK_KEYS) {
        while (block->u.key[i].offset != record->offset && i < block->valid)
            i++;
    } else {
        while (block->u.offset[i] != record->offset && i < block->valid)
            i++;
    }
    if (i == block->valid)
        return DBERR_NotFound;
    block->valid--;
    if (i < block->valid) {
        if (block->type == HASH_BLOCK_KEYS)
            gnmem_memmove(&block->u.key[i], &block->u.key[i + 1], (block->valid - i) * sizeof(db_hash_key_t));
        else
            gnmem_memmove(&block->u.offset[i], &block->u.offset[i + 1], (block->valid - i) * sizeof(gn_int32_t));
    }
    _dbi_put_hash_block(db, index->entry[entry].offset, block, key);
    return error;
}

static gn_error_t insert_with_record(db_t *db, db_record_t *record, db_index_t *index, gn_uint32_t entry,
                                     gn_uint32_t key, const void *value, gn_uint32_t length, void *data,
                                     gn_uint32_t size)
{
    gn_error_t error = GN_SUCCESS;
    db_hash_helper_t *helper = NULL;
    gn_int32_t offset = 0;
    gn_int32_t order;
    gn_uint32_t block_size = db->header->hash_size;
    db_hash_block_t *block;
    gn_uint32_t type;

    type = _dbi_get_hash_info(db, key, &helper);
    if (type == HASH_BLOCK_OFFSETS) {
        block = _gnmem_malloc(db->header->hash_size);
        if (block == NULL)
            return DBERR_NoMemory;
        error = _dbi_get_free_block(db, &offset, block_size);
        if (error != GN_SUCCESS) {
            _gnmem_free(block);
            return error;
        }
        block->type = HASH_BLOCK_OFFSETS;
        block->total = get_entry_count(HASH_BLOCK_OFFSETS, block_size);
        block->valid = 2;
        compare_record(db, index->entry[entry].offset, data, size, key, value, length, &order, NULL, NULL);
        if (order >= 0) {
            block->u.offset[0] = index->entry[entry].offset;
            block->u.offset[1] = record->offset;
        } else {
            block->u.offset[1] = index->entry[entry].offset;
            block->u.offset[0] = record->offset;
        }
        error = _dbi_put_hash_block(db, offset, block, key);
        _gnmem_free(block);
    } else if (type == HASH_BLOCK_KEYS) {
        gn_char_t *found = NULL;
        gn_uint32_t found_length = 0;

        block_size *= 4;
        block = _gnmem_malloc(block_size);
        if (block == NULL)
            return DBERR_NoMemory;
        error = _dbi_get_free_block(db, &offset, block_size);
        if (error != GN_SUCCESS) {
            _gnmem_free(block);
            return error;
        }
        block->type = HASH_BLOCK_KEYS;
        block->total = get_entry_count(HASH_BLOCK_KEYS, block_size);
        block->valid = 2;
        compare_record(db, index->entry[entry].offset, data, size, key, value, length, &order, &found, &found_length);
        if (order >= 0) {
            block->u.key[0].offset = index->entry[entry].offset;
            if (found != NULL)
                gn_strncpy(block->u.key[0].prefix, found, HASH_KEY_PREFIX);
            block->u.key[1].offset = record->offset;
            gn_strncpy(block->u.key[1].prefix, value, HASH_KEY_PREFIX);
        } else {
            block->u.key[1].offset = index->entry[entry].offset;
            if (found != NULL)
                gn_strncpy(block->u.key[1].prefix, found, HASH_KEY_PREFIX);
            block->u.key[0].offset = record->offset;
            gn_strncpy(block->u.key[0].prefix, value, HASH_KEY_PREFIX);
        }
        if (found != NULL)
            _gnmem_free(found);
        error = _dbi_put_hash_block(db, offset, block, key);
        _gnmem_free(block);
    } else if (type == HASH_BLOCK_CUSTOM) {
        if (helper != NULL && helper->create != NULL) {
            db_hash_block_t *created;

            error = helper->create(&db->helpers, db, index->entry[entry].offset, index->entry[entry].hash, key,
                                   &created, &block_size, &offset);
            if (error == GN_SUCCESS) {
                gn_int32_t new_offset = 0;
                gn_uint32_t new_size = 0;
                db_hash_block_t *new_block = NULL;

                error = helper->insert(&db->helpers, db, key, record, created, NULL, offset, &new_block, &new_size,
                                       &new_offset);
                if (error == GN_SUCCESS) {
                    if (new_block != NULL && new_offset != 0) {
                        _gnmem_free(created);
                        created = new_block;
                        offset = new_offset;
                    }
                    error = _dbi_put_hash_block(db, offset, created, key);
                }
                _gnmem_free(created);
            }
        } else
            error = DBERR_InvalidArg;
    } else
        error = DBERR_InvalidRead;
    if (error == GN_SUCCESS)
        index->entry[entry].offset = offset;
    return error;
}

static gn_error_t insert_in_block(db_t *db, db_record_t *record, db_index_t *index, gn_uint32_t entry, gn_uint32_t key,
                                  const void *value, gn_uint32_t length, void *data, gn_uint32_t size)
{
    gn_error_t error;
    gn_int32_t offset = index->entry[entry].offset;
    db_hash_block_t *block;
    db_hash_block_t *larger;
    gn_uint32_t old_size = 0;
    db_partial_t *partial = NULL;
    gn_uint32_t new_size;
    gn_uint32_t position;
    gn_int32_t order;

    error = _dbi_get_hash_block(db, offset, &block, &partial, key, data, size);
    if (error != GN_SUCCESS)
        return error;
    if (block->type == HASH_BLOCK_CUSTOM) {
        db_hash_helper_t *helper = NULL;
        db_hash_block_t *custom = block;
        gn_int32_t new_offset = 0;
        gn_uint32_t new_block_size = 0;
        db_hash_block_t *new_block = NULL;

        _dbi_get_hash_info(db, key, &helper);
        if (helper == NULL || helper->insert == NULL)
            return DBERR_Unsupported;
        old_size = custom->u.size.total;
        error = helper->insert(&db->helpers, db, key, record, custom, partial, offset, &new_block, &new_block_size,
                               &new_offset);
        if (error == GN_SUCCESS) {
            if (new_block != NULL && new_offset != 0) {
                _dbi_dump_hash_block(db, index->entry[entry].offset, key);
                _gnmem_free(custom);
                custom = new_block;
                offset = new_offset;
            }
            error = _dbi_put_hash_block(db, offset, custom, key);
        }
        _gnmem_free(custom);
    } else {
        if (block->valid == block->total) {
            old_size = get_block_size(db, block);
            if (block->total >= 100)
                new_size = old_size * 2;
            else if (block->type == HASH_BLOCK_OFFSETS)
                new_size = old_size + db->header->hash_size;
            else
                new_size = old_size + db->header->hash_size * 4;
            error = _dbi_get_free_block(db, &offset, new_size);
            if (error != GN_SUCCESS) {
                _gnmem_free(block);
                return error;
            }
            larger = _gnmem_malloc(new_size);
            if (larger == NULL) {
                _gnmem_free(block);
                _dbi_free_block(db, offset, new_size);
                return DBERR_NoMemory;
            }
            _dbi_dump_hash_block(db, index->entry[entry].offset, key);
            gnmem_memcpy(larger, block, old_size);
            larger->total = get_entry_count(larger->type, new_size);
            _gnmem_free(block);
            block = larger;
        }
        position = block->valid - 1;
        error = _dbi_find_key_in_hash_block(db, NULL, block, partial, offset, &position, &order, key, value, length);
        if (error == GN_SUCCESS) {
            if (position == block->valid - 1 && order >= 0) {
                if (block->type == HASH_BLOCK_KEYS) {
                    block->u.key[block->valid].offset = record->offset;
                    gn_strncpy(block->u.key[block->valid].prefix, value, HASH_KEY_PREFIX);
                } else
                    block->u.offset[block->valid] = record->offset;
            } else {
                if (block->type == HASH_BLOCK_KEYS) {
                    gnmem_memmove(&block->u.key[position + 1], &block->u.key[position],
                                  (block->valid - position) * sizeof(db_hash_key_t));
                    block->u.key[position].offset = record->offset;
                    gn_strncpy(block->u.key[position].prefix, value, HASH_KEY_PREFIX);
                } else {
                    gnmem_memmove(&block->u.offset[position + 1], &block->u.offset[position],
                                  (block->valid - position) * sizeof(gn_int32_t));
                    block->u.offset[position] = record->offset;
                }
            }
            block->valid++;
            error = _dbi_put_hash_block(db, offset, block, key);
        }
        _gnmem_free(block);
    }
    if (error == GN_SUCCESS && index->entry[entry].offset != offset) {
        _dbi_free_block(db, index->entry[entry].offset, old_size);
        index->entry[entry].offset = offset;
    }
    return error;
}

gn_error_t _dbi_fetch_in_hash_block(db_t *db, db_fetch_fn fetch, void *arg, db_hash_block_t *block,
                                    db_partial_t *partial, gn_int32_t offset, gn_uint32_t key, const void *value,
                                    gn_uint32_t length)
{
    gn_error_t error;
    gn_uint32_t position;
    gn_int32_t order;
    db_record_t *record;
    gn_int32_t result;

    if (block->type == HASH_BLOCK_CUSTOM)
        error = DBERR_Unsupported;
    else {
        if (length != 0) {
            position = 0;
            error = _dbi_find_key_in_hash_block(db, NULL, block, NULL, offset, &position, &order, key, value, length);
            if (error != GN_SUCCESS)
                return error;
            if (order != 0)
                return DBERR_NotFound;
            while (1) {
                error = _dbi_new_record_from_data(db, key, NULL, _dbi_get_hash_entry_offset(block, position), &record);
                if (error != GN_SUCCESS)
                    return error;
                result = fetch(db, record, arg);
                if (result == FETCH_ABORT) {
                    db_free_record(db, record);
                    error = DBERR_Aborted;
                    break;
                }
                if (result & FETCH_WRITE) {
                    error = _dbi_write_record(db, record);
                    if (error != GN_SUCCESS)
                        break;
                }
                if (record != NULL && (result & FETCH_FREE)) {
                    db_free_record(db, record);
                    record = NULL;
                }
                position++;
                if (position >= block->valid)
                    break;
                error = compare_record(db, _dbi_get_hash_entry_offset(block, position), NULL, 0, key, value, length,
                                       &order, NULL, NULL);
                if (order != 0 || error != GN_SUCCESS)
                    break;
            }
        } else {
            position = 0;
            while (1) {
                error = _dbi_new_record_from_data(db, key, NULL, _dbi_get_hash_entry_offset(block, position), &record);
                if (error != GN_SUCCESS)
                    return error;
                result = fetch(db, record, arg);
                if (result == FETCH_ABORT) {
                    db_free_record(db, record);
                    error = DBERR_Aborted;
                    break;
                }
                if (record != NULL && (result & FETCH_FREE)) {
                    db_free_record(db, record);
                    record = NULL;
                }
                position++;
                if (position >= block->valid || error != GN_SUCCESS)
                    break;
            }
        }
    }
    return error;
}

gn_error_t _dbi_get_record_from_hash_block(db_t *db, gn_uint32_t key, db_record_t **record, db_hash_block_t *block,
                                           db_partial_t *partial, gn_int32_t offset, gn_uint32_t position)
{
    gn_error_t error = GN_SUCCESS;

    if (block->type == HASH_BLOCK_CUSTOM) {
        db_hash_helper_t *helper = NULL;
        db_hash_block_t *custom = block;

        _dbi_get_hash_info(db, key, &helper);
        if (helper == NULL || helper->get_record == NULL)
            return DBERR_Unsupported;
        error = helper->get_record(&db->helpers, db, custom, partial, offset, position, record);
        return error;
    }
    if (position > block->valid)
        return DBERR_NotFound;
    else
        error = _dbi_new_record_from_data(db, key, NULL, _dbi_get_hash_entry_offset(block, position), record);
    return error;
}

gn_uint32_t _dbi_get_hash_block_valid_size(db_hash_block_t *block)
{
    if (block->type == HASH_BLOCK_OFFSETS)
        return block->valid * sizeof(gn_int32_t) + 12;
    if (block->type == HASH_BLOCK_KEYS)
        return (block->valid - 1) * sizeof(db_hash_key_t) + 24;
    if (block->type == HASH_BLOCK_CUSTOM)
        return block->u.size.valid;
    return 0;
}

gn_uint32_t _dbi_get_hash_block_total_size(db_hash_block_t *block)
{
    if (block->type == HASH_BLOCK_OFFSETS)
        return block->total * sizeof(gn_int32_t) + 12;
    if (block->type == HASH_BLOCK_KEYS)
        return (block->total - 1) * sizeof(db_hash_key_t) + 24;
    if (block->type == HASH_BLOCK_CUSTOM)
        return block->u.size.total;
    return 0;
}

gn_uint32_t _dbi_get_hash_block_valid(db_hash_block_t *block)
{
    return block->valid;
}

gn_uint32_t _dbi_is_hash_block(gn_uint32_t type)
{
    if (type == HASH_BLOCK_OFFSETS || type == HASH_BLOCK_KEYS || type == HASH_BLOCK_CUSTOM)
        return 1;
    return 0;
}

gn_int32_t _dbi_get_hash_entry_offset(db_hash_block_t *block, gn_uint32_t position)
{
    if (block->type == HASH_BLOCK_OFFSETS)
        return block->u.offset[position];
    if (block->type == HASH_BLOCK_KEYS)
        return block->u.key[position].offset;
    return 0;
}

gn_uint32_t _dbi_get_hash_info(db_t *db, gn_uint32_t key, db_hash_helper_t **helper)
{
    db_key_info_t *info = &db->header->key[key];
    gn_uint32_t type = HASH_BLOCK_OFFSETS;
    db_hash_helper_t *current;
    gn_uint32_t i;

    *helper = NULL;
    if (info->hash & KEY_CUSTOM_BLOCK) {
        if (!db->helpers.ready)
            _dbi_init_hash_helpers(db);
        type = HASH_BLOCK_CUSTOM;
        for (i = 0, current = db->hash_helper; i < db->hash_helper_count; i++, current++) {
            if (current == NULL || current->key == key)
                break;
        }
        if (i < db->hash_helper_count)
            *helper = current;
    } else if (info->hash >= 14 && info->hash <= 17)
        type = HASH_BLOCK_KEYS;
    return type;
}

static gn_error_t compare_record(db_t *db, gn_int32_t offset, void *data, gn_uint32_t size, gn_uint32_t key,
                                 const void *value, gn_uint32_t length, gn_int32_t *order, gn_char_t **found,
                                 gn_uint32_t *found_length)
{
    gn_error_t error = GN_SUCCESS;
    gn_uchar_t buffer[DB_READ_SIZE];
    gn_uint32_t count;
    db_data_t *record = data;
    void *whole = NULL;
    db_data_t *native = NULL;
    gn_uint32_t native_size;
    gn_uint32_t needed;

    *order = 0;
    if (found != NULL && found_length != NULL) {
        *found = NULL;
        *found_length = 0;
    }
    if (record == NULL) {
        error = _dbi_read(db, offset, buffer, sizeof(buffer), &count);
        if (error != GN_SUCCESS)
            return error;
        record = (db_data_t *)buffer;
        size = count;
    }
    if (db->swapped) {
        error = _dbi_xform_data_keys(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, key, record, size,
                                     &native, &native_size, 0);
        if (error == GN_SUCCESS || error == DBERR_BufferTooSmall)
            needed = native->key[key].offset + native->key[key].size;
        else
            return error;
        if (native != record) {
            _gnmem_free(native);
            native = NULL;
        }
    } else
        needed = record->key[key].offset + record->key[key].size;
    if (needed > size) {
        size = needed;
        whole = _gnmem_malloc(size);
        if (whole == NULL)
            return DBERR_NoMemory;
        _dbi_read(db, offset, whole, size, &count);
        error = _dbi_read(db, offset, whole, size, &count);
        if (error != GN_SUCCESS || count != size) {
            _gnmem_free(whole);
            return error ? error : DBERR_IOError;
        }
        if (db->swapped) {
            error = _dbi_xform_data_keys(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, key, whole, size,
                                         &native, &native_size, 0);
            if (error != GN_SUCCESS) {
                _gnmem_free(whole);
                return error;
            }
            record = native;
        } else
            record = whole;
    }
    *order = compare_key(record, db->header->key[key].type, key, value, length);
    if (found != NULL && found_length != NULL) {
        *found = _gnmem_malloc(record->key[key].size);
        if (*found != NULL) {
            *found_length = record->key[key].size;
            gnmem_memcpy(*found, (gn_uchar_t *)record + record->key[key].offset, *found_length);
        }
    }
    if (native != NULL && whole != NULL && native != whole)
        _gnmem_free(native);
    if (whole != NULL)
        _gnmem_free(whole);
    return error;
}

static gn_int32_t compare_key(db_data_t *data, gn_uint32_t type, gn_uint32_t key, const void *value, gn_uint32_t length)
{
    gn_uint32_t common = length;
    gn_int32_t order = 0;
    gn_uint32_t size = data->key[key].size;

    if (size < length)
        common = size;
    switch (type) {
    case 0:
    case 4:
    case 5:
        order = gnmem_memcmp(value, (gn_uchar_t *)data + data->key[key].offset, common);
        break;
    case KEY_STRING:
        order = gn_strncmp(value, (gn_char_t *)data + data->key[key].offset, common);
        break;
    case KEY_STRING_NOCASE:
        order = gn_strnicmp(value, (gn_char_t *)data + data->key[key].offset, common);
        break;
    case KEY_INT32: {
        gn_int32_t other = *(gn_int32_t *)((gn_uchar_t *)data + data->key[key].offset);
        gn_int32_t number = *(const gn_int32_t *)value;

        if (number == other)
            order = 0;
        else if (number < other)
            order = -1;
        else
            order = 1;
        break;
    }
    case KEY_CUSTOM:
    default:
        break;
    }
    if (order == 0 && type < KEY_INT32) {
        if (length < size)
            order = -1;
        else if (length > size)
            order = 1;
    }
    return order;
}

static gn_uint32_t get_entry_count(gn_uint32_t type, gn_uint32_t size)
{
    gn_uint32_t entry_size;

    if (type == HASH_BLOCK_OFFSETS) {
        size -= 16;
        entry_size = sizeof(gn_int32_t);
    } else {
        size -= 24;
        entry_size = sizeof(db_hash_key_t);
    }
    size += entry_size;
    return size / entry_size;
}

static gn_uint32_t get_block_size(db_t *db, db_hash_block_t *block)
{
    if (block->type == HASH_BLOCK_KEYS)
        return get_key_block_size(db, block->total);
    if (block->type == HASH_BLOCK_OFFSETS)
        return get_offset_block_size(db, block->total);
    return 0;
}

static gn_uint32_t get_offset_block_size(db_t *db, gn_uint32_t count)
{
    gn_uint32_t size = count * sizeof(gn_int32_t) + 12;

    while (size % db->header->hash_size != 0)
        size++;
    return size;
}

static gn_uint32_t get_key_block_size(db_t *db, gn_uint32_t count)
{
    gn_uint32_t size = (count - 1) * sizeof(db_hash_key_t) + 24;

    while (size % db->header->hash_size != 0)
        size++;
    return size;
}
