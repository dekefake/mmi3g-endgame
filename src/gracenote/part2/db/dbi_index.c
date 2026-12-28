/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi_index_private.h"

gn_error_t _dbi_new_index(db_t *db, gn_uint32_t key, gn_int32_t offset)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t native_size = 0;
    db_key_info_t *info = &db->header->key[key];
    db_cache_t *cache = &db->cache[key].index;
    db_index_t *index;

    index = _gnmem_malloc(db->index_size);
    if (index == NULL)
        return DBERR_NoMemory;
    gnmem_memset(index, 0, db->index_size);
    index->level = 1;
    cache->flags |= CACHE_READ | CACHE_VALID | CACHE_DIRTY;
    if (db->swapped) {
        error = _dbi_xform_node(db, db->endianness | XFORM_WRITE, index, db->index_size, &cache->data, &native_size, 0);
        if (error != GN_SUCCESS)
            return error;
    } else
        cache->data = index;
    cache->size = db->header->index_size;
    if (offset == 0)
        error = _dbi_get_free_index(db, &cache->offset);
    else
        cache->offset = offset;
    if (error != GN_SUCCESS) {
        if (index != cache->data)
            _gnmem_free(cache->data);
        _gnmem_free(index);
        gnmem_memset(cache, 0, sizeof(*cache));
        return error;
    }
    info->root = cache->offset;
    db->flags |= DB_FLAG_DIRTY;
    if (cache->data != index)
        _gnmem_free(index);
    return GN_SUCCESS;
}

gn_error_t _dbi_add_record_to_index(db_t *db, db_record_t *record, gn_uint32_t key)
{
    gn_error_t error;
    gn_uint32_t new_hash = 0;
    gn_int32_t new_offset = 0;
    gn_int32_t split_offset;
    db_index_t *old;
    db_index_t *root;
    db_key_info_t *info = &db->header->key[key];
    gn_int32_t root_offset;
    gn_uint32_t hash;
    void *value;
    gn_uint32_t length;

    if (info->root == 0) {
        error = _dbi_new_index(db, key, 0);
        if (error != GN_SUCCESS)
            return error;
    }
    root_offset = info->root;
    value = db_record_key(record, key);
    length = db_record_key_length(record, key);
    hash = hash_key(db, key, value, length);
    error = insert_record(db, root_offset, record, hash, &new_hash, &new_offset, key, value, length);
    if (error != GN_SUCCESS)
        return error;
    if (new_offset != 0) {
        error = _dbi_get_free_index(db, &split_offset);
        if (error != GN_SUCCESS)
            return error;
        root = _gnmem_malloc(db->header->index_size);
        if (root == NULL) {
            _dbi_free_index_block(db, split_offset);
            return DBERR_NoMemory;
        }
        gnmem_memset(root, 0, db->header->index_size);
        root->entry[0].hash = new_hash;
        root->entry[0].offset = new_offset;
        root->left = split_offset;
        root->count = 1;
        _dbi_get_index(db, root_offset, &old);
        root->level = old->level + 1;
        error = _dbi_put_index(db, split_offset, old);
        if (error != GN_SUCCESS) {
            _gnmem_free(old);
            _gnmem_free(root);
            return error;
        }
        _gnmem_free(old);
        _dbi_put_index(db, root_offset, root);
        _gnmem_free(root);
    }
    return error;
}

gn_error_t _dbi_add_block_to_index(db_t *db, db_hash_block_t *block, gn_uint32_t key, gn_uint32_t hash)
{
    gn_error_t error;
    gn_uint32_t new_hash = 0;
    gn_int32_t new_offset = 0;
    gn_int32_t split_offset;
    db_index_t *old;
    db_index_t *root;
    db_key_info_t *info = &db->header->key[key];
    gn_int32_t root_offset;

    if (info->root == 0) {
        error = _dbi_new_index(db, key, 0);
        if (error != GN_SUCCESS)
            return error;
    }
    root_offset = info->root;
    error = insert_block(db, root_offset, block, hash, &new_hash, &new_offset, key);
    if (error != GN_SUCCESS)
        return error;
    if (new_offset != 0) {
        error = _dbi_get_free_index(db, &split_offset);
        if (error != GN_SUCCESS)
            return error;
        root = _gnmem_malloc(db->header->index_size);
        if (root == NULL) {
            _dbi_free_index_block(db, split_offset);
            return DBERR_NoMemory;
        }
        gnmem_memset(root, 0, db->header->index_size);
        root->entry[0].hash = new_hash;
        root->entry[0].offset = new_offset;
        root->left = split_offset;
        root->count = 1;
        _dbi_get_index(db, root_offset, &old);
        root->level = old->level + 1;
        error = _dbi_put_index(db, split_offset, old);
        if (error != GN_SUCCESS) {
            _gnmem_free(old);
            _gnmem_free(root);
            return error;
        }
        _gnmem_free(old);
        _dbi_put_index(db, root_offset, root);
        _gnmem_free(root);
    }
    return error;
}

gn_error_t _dbi_delete_record_from_index(db_t *db, db_record_t *record, gn_uint32_t key)
{
    gn_error_t error;
    db_index_t *index;
    db_key_info_t *info = &db->header->key[key];
    void *value;
    gn_uint32_t length;
    gn_uint32_t hash;
    gn_int32_t offset;

    if (info->root == 0)
        return DBERR_NotFound;
    error = _dbi_init_root_cache(db, key);
    if (error != GN_SUCCESS)
        return error;
    error = _dbi_get_index(db, info->root, &index);
    if (error != GN_SUCCESS)
        return error;
    if (index->count == 0) {
        _gnmem_free(index);
        return DBERR_NotFound;
    }
    value = db_record_key(record, key);
    length = db_record_key_length(record, key);
    hash = hash_key(db, key, value, length);
    error = delete_record(db, index, info->root, record, hash, key, value, length);
    if (error == GN_SUCCESS && index->count == 0 && index->level > 1) {
        offset = index->left;
        _gnmem_free(index);
        index = NULL;
        error = _dbi_get_index(db, offset, &index);
        if (error != GN_SUCCESS)
            return error;
        error = _dbi_put_index(db, info->root, index);
        if (error == GN_SUCCESS)
            _dbi_free_index_block(db, offset);
    }
    if (index != NULL)
        _gnmem_free(index);
    return error;
}

gn_error_t _dbi_find_record_in_index(db_t *db, db_record_t **record, gn_uint32_t key, const void *value,
                                     gn_uint32_t length)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t position = 0;
    gn_int32_t offset = 0;
    db_data_t *fruit;
    gn_uint32_t size;
    db_partial_t *partial = NULL;
    db_data_t *data;
    db_hash_block_t *block;
    gn_int32_t order;
    db_key_info_t *info = &db->header->key[key];
    gn_uint32_t hash;

    if (info->root == 0)
        return DBERR_NotFound;
    error = _dbi_init_root_cache(db, key);
    if (error != GN_SUCCESS)
        return error;
    hash = hash_key(db, key, value, length);
    error = find_fruit(db, info->root, &offset, hash);
    if (error == GN_SUCCESS) {
        if (offset == 0)
            return DBERR_NotFound;
        error = read_fruit(db, key, offset, &fruit, &size, &partial);
        if (error != GN_SUCCESS)
            return error;
        if (fruit->type == FRUIT_RECORD) {
            data = fruit;
            error = match_record_key(db, offset, &data, &size, key, value, length);
            if (error == GN_SUCCESS) {
                error = _dbi_new_record_from_data(db, key, data, offset, record);
                if (error == GN_SUCCESS)
                    return GN_SUCCESS;
            }
            if (data != NULL)
                _gnmem_free(data);
            if (*record != NULL) {
                _gnmem_free(*record);
                *record = NULL;
            }
        } else if (_dbi_is_hash_block(fruit->type)) {
            block = (db_hash_block_t *)fruit;
            if (error == GN_SUCCESS) {
                error = _dbi_find_key_in_hash_block(db, record, block, partial, offset, &position, &order, key, value,
                                                    length);
                _dbi_free_hash_block(db, offset, block, key);
                if (error != GN_SUCCESS || order != 0) {
                    if (*record != NULL) {
                        _dbi_free_record(db, *record);
                        *record = NULL;
                    }
                    return error ? error : DBERR_NotFound;
                }
            }
        } else
            error = DBERR_InvalidRead;
    }
    return error;
}

gn_error_t _dbi_fetch_records_in_index(db_t *db, db_fetch_fn fetch, void *arg, gn_uint32_t key, const void *value,
                                       gn_uint32_t length)
{
    gn_error_t error = GN_SUCCESS;
    gn_int32_t offset = 0;
    gn_uint32_t size = 0;
    db_data_t *fruit = NULL;
    db_partial_t *partial = NULL;
    db_record_t *record;
    db_key_info_t *info = &db->header->key[key];
    gn_uint32_t hash;
    gn_int32_t result;

    if (info->root == 0)
        return DBERR_NotFound;
    error = _dbi_init_root_cache(db, key);
    if (error != GN_SUCCESS)
        return error;
    if (length != 0) {
        hash = hash_key(db, key, value, length);
        error = find_fruit(db, info->root, &offset, hash);
        if (error != GN_SUCCESS || offset == 0)
            return DBERR_NotFound;
        error = read_fruit(db, key, offset, &fruit, &size, &partial);
        if (error != GN_SUCCESS)
            return error;
        if (fruit->type == FRUIT_RECORD) {
            error = _dbi_new_record_from_data(db, key, fruit, offset, &record);
            if (error != GN_SUCCESS)
                _gnmem_free(fruit);
            else {
                result = fetch(db, record, arg);
                if (result == FETCH_ABORT) {
                    _dbi_free_record(db, record);
                    error = DBERR_Aborted;
                } else {
                    if (result & FETCH_WRITE)
                        error = _dbi_write_record(db, record);
                    if (record != NULL && (result & FETCH_FREE))
                        _dbi_free_record(db, record);
                }
            }
        } else {
            error = _dbi_fetch_in_hash_block(db, fetch, arg, (db_hash_block_t *)fruit, partial, offset, key, value, length);
            _dbi_free_hash_block(db, offset, (db_hash_block_t *)fruit, key);
        }
    } else
        error = fetch_all(db, fetch, arg, info->root, 0, key);
    return error;
}

gn_error_t _dbi_iterate_records_in_index(db_t *db, db_record_t **record, db_iterator_t *iterator)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t hash = 0;
    gn_int32_t offset = 0;
    db_data_t *fruit;
    gn_uint32_t size = 0;
    db_data_t *data = NULL;
    gn_uint32_t position = 0;
    db_partial_t *partial = NULL;
    db_hash_block_t *block;
    gn_int32_t order;
    db_key_info_t *info;

    *record = NULL;
    info = &db->header->key[iterator->key];
    if (info->root == 0)
        return DBERR_NotFound;
    error = _dbi_init_root_cache(db, iterator->key);
    if (error != GN_SUCCESS)
        return error;
    while (iterator->length != 0) {
        if (iterator->position != 0 && iterator->block != 0) {
            error = _dbi_get_hash_block(db, iterator->block, &block, &partial, iterator->key, NULL, 0);
            fruit = (db_data_t *)block;
            offset = iterator->block;
        } else {
            hash = hash_key(db, iterator->key, iterator->value, iterator->length);
            error = find_fruit(db, info->root, &offset, hash);
            if (error != GN_SUCCESS) {
                if (error == DBERR_NotFound && iterator->from_key) {
                    iterator->hash = hash;
                    iterator->first_hash = 0;
                    iterator->length = 0;
                    break;
                }
                return error;
            }
            error = read_fruit(db, iterator->key, offset, &fruit, &size, &partial);
        }
        if (error != GN_SUCCESS)
            return error;
        if (fruit->type == FRUIT_RECORD) {
            if (iterator->first_hash != 0)
                error = DBERR_NotFound;
            else {
                iterator->first_hash = hash;
                data = fruit;
                if (!iterator->from_key)
                    error = match_record_key(db, offset, &data, &size, iterator->key, iterator->value, iterator->length);
                if (error == GN_SUCCESS) {
                    error = _dbi_new_record_from_data(db, iterator->key, data, offset, record);
                    if (error == GN_SUCCESS) {
                        if (iterator->from_key) {
                            iterator->hash = iterator->first_hash + 1;
                            iterator->first_hash = 0;
                            iterator->length = 0;
                        }
                        return error;
                    }
                }
            }
            _gnmem_free(fruit);
            if (*record != NULL) {
                _gnmem_free(*record);
                *record = NULL;
            }
            return error;
        } else if (_dbi_is_hash_block(fruit->type)) {
            block = (db_hash_block_t *)fruit;
            if (_dbi_get_hash_block_valid(block) <= iterator->position) {
                iterator->block = 0;
                _dbi_free_hash_block(db, offset, block, iterator->key);
                if (partial != NULL)
                    _dbi_dump_hash_block(db, offset, iterator->key);
                return DBERR_NotFound;
            }
            if (iterator->position == 0) {
                error = _dbi_find_key_in_hash_block(db, NULL, block, partial, offset, &position, &order, iterator->key,
                                                    iterator->value, iterator->length);
                if (error != GN_SUCCESS || (!iterator->from_key && order != 0)) {
                    _dbi_free_hash_block(db, offset, block, iterator->key);
                    return error ? error : DBERR_NotFound;
                }
                iterator->position = position;
            }
            iterator->block = offset;
            error = _dbi_get_record_from_hash_block(db, iterator->key, record, block, partial, offset,
                                                    iterator->position++);
            if (error == GN_SUCCESS) {
                if (!iterator->from_key)
                    error = match_record_key(db, offset, &(*record)->data, &(*record)->length, iterator->key,
                                             iterator->value, iterator->length);
                if (error == GN_SUCCESS) {
                    if (iterator->from_key) {
                        iterator->hash = hash;
                        iterator->first_hash = 0;
                        iterator->length = 0;
                    }
                    _dbi_free_hash_block(db, offset, block, iterator->key);
                    return error;
                }
            }
            _dbi_free_hash_block(db, offset, block, iterator->key);
            if (partial != NULL)
                _dbi_dump_hash_block(db, offset, iterator->key);
            if (*record != NULL) {
                _dbi_free_record(db, *record);
                *record = NULL;
            }
            return error;
        } else {
            _gnmem_free(fruit);
            return DBERR_InvalidRead;
        }
    }
    error = find_next_record(db, info->root, record, iterator);
    if (error != GN_SUCCESS)
        return error;
    if (*record == NULL)
        return DBERR_NotFound;
    return error;
}

gn_error_t _dbi_check_index(db_t *db, gn_uint32_t key)
{
    gn_error_t error = GN_SUCCESS;
    db_key_info_t *info = &db->header->key[key];

    if (info->root != 0)
        error = check_index(db, key, info->root, 1);
    return error;
}
