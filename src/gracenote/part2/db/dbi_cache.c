/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi.h"

static db_cache_t *find_index_cache(db_t *db, gn_int32_t offset) __asm__("FUN_08157f40");
static db_cache_t *claim_index_cache(db_t *db, gn_uint32_t level) __asm__("FUN_08158000");

gn_error_t _dbi_init_root_cache(db_t *db, gn_uint32_t key)
{
    if (db->cache[key].index.data == NULL) {
        db->cache[key].index.data = _gnmem_malloc(db->header->index_size);
        if (db->cache[key].index.data == NULL)
            return DBERR_NoMemory;
        db->cache[key].index.size = db->header->index_size;
    }
    return GN_SUCCESS;
}

gn_error_t _dbi_read_into_cache(db_t *db, gn_int32_t offset, gn_uint32_t size, db_cache_t *cache)
{
    gn_error_t error;
    gn_uint32_t count;

    error = _dbi_read(db, offset, cache->data, size, &count);
    if (error != GN_SUCCESS || count != size)
        return error ? error : DBERR_IOError;
    cache->offset = offset;
    cache->size = size;
    cache->flags |= CACHE_VALID;
    return GN_SUCCESS;
}

gn_error_t _dbi_get_index(db_t *db, gn_int32_t offset, db_index_t **index)
{
    gn_error_t error = GN_SUCCESS;
    db_cache_t *cache;
    db_cache_t *slot;
    db_cache_t local;
    db_index_t *data;
    db_index_t *node;
    db_index_t *native = NULL;
    gn_uint32_t native_size = 0;

    *index = NULL;
    gnmem_memset(&local, 0, sizeof(local));
    data = _gnmem_malloc(db->header->index_size);
    if (data == NULL)
        return DBERR_NoMemory;
    cache = find_index_cache(db, offset);
    if (cache == NULL) {
        cache = &local;
        local.data = data;
    }
    if (!(cache->flags & CACHE_VALID))
        error = _dbi_read_into_cache(db, offset, db->header->index_size, cache);
    cache->flags |= CACHE_READ;
    if (error != GN_SUCCESS) {
        _gnmem_free(data);
        return error;
    }
    if (db->swapped) {
        error = _dbi_xform_node(db, db_system_endianness() | XFORM_NODE, cache->data, db->header->index_size, &native,
                                &native_size, 0);
        if (error != GN_SUCCESS) {
            _gnmem_free(data);
            return error;
        }
        node = native;
    } else {
        if (data != cache->data)
            gnmem_memcpy(data, cache->data, db->header->index_size);
        node = data;
    }
    *index = node;
    if (cache == &local) {
        slot = claim_index_cache(db, node->level);
        if (slot != NULL) {
            if (slot->flags & CACHE_DIRTY)
                _dbi_write_from_cache(db, slot);
            slot->offset = cache->offset;
            slot->flags = cache->flags;
            slot->age = 0;
            gnmem_memcpy(slot->data, cache->data, cache->size);
        }
    }
    if (node != data)
        _gnmem_free(data);
    return error;
}

gn_error_t _dbi_free_index(db_t *db, gn_int32_t offset, db_index_t *index)
{
    _gnmem_free(index);
    return GN_SUCCESS;
}

gn_error_t _dbi_put_index(db_t *db, gn_int32_t offset, db_index_t *index)
{
    gn_error_t error = GN_SUCCESS;
    db_cache_t *cache;
    db_cache_t *slot;
    db_index_t *native = NULL;
    gn_uint32_t native_size = 0;
    gn_uint32_t count;

    cache = find_index_cache(db, offset);
    if (cache == NULL && db->index_cache != NULL) {
        slot = claim_index_cache(db, index->level);
        if (slot != NULL) {
            if (slot->flags & CACHE_DIRTY)
                _dbi_write_from_cache(db, slot);
            slot->offset = offset;
            slot->age = 0;
            slot->size = db->header->index_size;
            slot->flags |= CACHE_USED;
            cache = slot;
        }
    }
    if (db->swapped) {
        error = _dbi_xform_node(db, db->endianness | XFORM_WRITE, index, db->index_size, &native, &native_size, 0);
        if (error != GN_SUCCESS)
            return error;
    } else
        native = index;
    if (cache != NULL) {
        gnmem_memcpy(cache->data, native, cache->size);
        cache->flags |= CACHE_VALID | CACHE_DIRTY;
    }
    if (cache == NULL || (db->mode & DB_MODE_WRITE_THROUGH)) {
        if (cache != NULL)
            error = _dbi_write_from_cache(db, cache);
        else
            error = _dbi_write(db, offset, native, db->header->index_size, &count);
    }
    if (native != index)
        _gnmem_free(native);
    return error;
}

gn_error_t _dbi_dump_index(db_t *db, gn_int32_t offset)
{
    db_cache_t *cache = NULL;
    gn_uint32_t i;

    for (i = 0; i < db->header->keys; i++) {
        if (offset == db->header->key[i].root) {
            cache = &db->cache[i].index;
            break;
        }
    }
    if (cache == NULL && db->index_cache != NULL) {
        for (i = 0; i < db->index_cache_count; i++) {
            if (offset == db->index_cache[i].offset) {
                cache = &db->index_cache[i];
                break;
            }
        }
    }
    if (cache != NULL) {
        cache->offset = 0;
        cache->flags = 0;
    }
    return GN_SUCCESS;
}

gn_error_t _dbi_get_hash_block(db_t *db, gn_int32_t offset, db_hash_block_t **block, db_partial_t **partial,
                               gn_uint32_t key, void *input, gn_uint32_t input_size)
{
    gn_error_t error = GN_SUCCESS;
    db_cache_t *cache = &db->cache[key].block;
    gn_uchar_t buffer[sizeof(db_hash_block_t)];
    gn_uint32_t count;
    void *source;
    void *data = NULL;
    db_hash_block_t *native = NULL;
    gn_uint32_t native_size;
    db_hash_helper_t *helper = NULL;
    db_hash_block_t *copy;
    db_partial_t *part = NULL;
    gn_uint32_t total;
    gn_uint32_t length;

    *block = NULL;
    if (cache->offset != offset && (cache->flags & CACHE_VALID)) {
        if (cache->flags & CACHE_DIRTY)
            _dbi_write_from_cache(db, cache);
        _dbi_free_cache(db, cache);
    }
    if (cache->offset == offset && (cache->flags & CACHE_VALID)) {
        if (db->mode == DB_MODE_LOOKUP) {
            if (cache->native != NULL)
                *block = cache->native;
            else if (cache->data != NULL)
                *block = cache->data;
            if (*block != NULL) {
                cache->refs++;
                *partial = cache->partial;
                return GN_SUCCESS;
            }
        }
        data = cache->data;
        source = data;
        count = cache->size;
    } else if (input != NULL && input_size > sizeof(buffer)) {
        source = input;
        count = input_size;
    } else {
        error = _dbi_read(db, offset, buffer, sizeof(buffer), &count);
        if (error != GN_SUCCESS || count != sizeof(buffer))
            return error ? error : DBERR_IOError;
        source = buffer;
    }
    if (db->swapped) {
        error = _dbi_xform_fruit(db, db_system_endianness() | XFORM_NODE, source, count, &native, &native_size, 0);
        if (error != GN_SUCCESS)
            return error;
    } else
        native = source;
    total = _dbi_get_hash_block_total_size(native);
    if (native != source) {
        _gnmem_free(native);
        native = NULL;
    }
    _dbi_get_hash_info(db, key, &helper);
    if (helper != NULL && db->mode == DB_MODE_LOOKUP && helper->partial_size != 0 && total > helper->partial_size) {
        part = _gnmem_malloc(sizeof(db_partial_t));
        if (part != NULL)
            gnmem_memset(part, 0, sizeof(db_partial_t));
    }
    if (part == NULL) {
        copy = _gnmem_malloc(total);
        if (copy == NULL)
            return DBERR_NoMemory;
        if (source == input && input_size >= total)
            data = source;
        if (data == NULL) {
            error = _dbi_read(db, offset, copy, total, &count);
            if (error != GN_SUCCESS || count != total) {
                _gnmem_free(copy);
                return error ? error : DBERR_IOError;
            }
        } else
            gnmem_memcpy(copy, data, total);
        length = total;
    } else {
        data = _gnmem_malloc(DB_READ_SIZE);
        if (data == NULL) {
            _gnmem_free(part);
            return DBERR_NoMemory;
        }
        error = _dbi_read(db, offset, data, DB_READ_SIZE, &count);
        if (error != GN_SUCCESS || count != DB_READ_SIZE) {
            _gnmem_free(part);
            _gnmem_free(data);
            return error ? error : DBERR_IOError;
        }
        length = count;
    }
    if (cache->refs == 0) {
        if (cache->offset != offset) {
            if (cache->data != NULL) {
                if (cache->flags & CACHE_DIRTY)
                    _dbi_write_from_cache(db, cache);
                _dbi_free_cache(db, cache);
            }
            cache->offset = offset;
            cache->size = length;
            cache->flags = CACHE_USED;
        }
        if (cache->data == NULL && db->mode != DB_MODE_LOOKUP) {
            cache->data = _gnmem_malloc(total);
            if (cache->data != NULL) {
                gnmem_memcpy(cache->data, copy, total);
                cache->flags |= CACHE_VALID;
            }
        }
        cache->flags |= CACHE_HASH_BLOCK;
    } else
        cache = NULL;
    if (db->swapped) {
        if (part == NULL) {
            error = _dbi_xform_block(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, key, copy, total, block,
                                     &native_size, part);
            if (copy != *block)
                _gnmem_free(copy);
        } else {
            error = _dbi_xform_block(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, key, data, count, block,
                                     &native_size, NULL);
            if (data != *block)
                _gnmem_free(data);
        }
        length = native_size;
        if (cache != NULL && error == GN_SUCCESS && db->mode == DB_MODE_LOOKUP) {
            if (cache->data == copy)
                cache->data = NULL;
            cache->flags |= CACHE_VALID;
            cache->refs++;
            cache->native = *block;
            cache->native_size = length;
            cache->partial = part;
            *partial = part;
        }
    } else {
        if (cache != NULL && error == GN_SUCCESS && db->mode == DB_MODE_LOOKUP) {
            cache->flags |= CACHE_VALID;
            cache->refs++;
            cache->data = part ? (db_hash_block_t *)data : (db_hash_block_t *)copy;
            cache->size = length;
            cache->partial = part;
            *partial = part;
        }
        if (error == GN_SUCCESS) {
            if (part != NULL)
                *block = data;
            else
                *block = copy;
        } else if (part != NULL) {
            _gnmem_free(part);
            if (data != NULL)
                _gnmem_free(data);
        }
    }
    return error;
}

gn_error_t _dbi_free_hash_block(db_t *db, gn_int32_t offset, db_hash_block_t *block, gn_uint32_t key)
{
    db_cache_t *cache = &db->cache[key].block;

    if (cache->offset == offset && (cache->flags & CACHE_VALID) && db->mode == DB_MODE_LOOKUP &&
        (block == cache->native || block == cache->data))
        cache->refs--;
    else
        _gnmem_free(block);
    return GN_SUCCESS;
}

gn_error_t _dbi_put_hash_block(db_t *db, gn_int32_t offset, db_hash_block_t *block, gn_uint32_t key)
{
    gn_error_t error = GN_SUCCESS;
    db_cache_t *cache = &db->cache[key].block;
    void *native = NULL;
    gn_uint32_t native_size;
    gn_uint32_t count;
    gn_uint32_t size;

    size = _dbi_get_hash_block_total_size(block);
    if (cache->offset != offset || cache->data == NULL) {
        size = _dbi_get_hash_block_valid_size(block);
        if (db->swapped) {
            error = _dbi_xform_block(db, db->endianness | XFORM_WRITE, key, block, size, &native, &native_size, NULL);
            if (error != GN_SUCCESS)
                return error;
        } else {
            native = block;
            native_size = size;
        }
        error = _dbi_write(db, offset, native, native_size, &count);
        if (native != block)
            _gnmem_free(native);
    } else {
        if (size > cache->size)
            cache->data = _gnmem_realloc(cache->data, size);
        if (cache->data != NULL) {
            cache->size = size;
            native = cache->data;
            if (db->swapped) {
                error = _dbi_xform_block(db, db->endianness | XFORM_COPY | XFORM_WRITE, key, block, size, &native, &size,
                                         NULL);
                if (error != GN_SUCCESS)
                    return error;
            } else
                gnmem_memcpy(cache->data, block, size);
            cache->flags |= CACHE_DIRTY;
        }
        if (db->mode & DB_MODE_WRITE_THROUGH)
            error = _dbi_write_from_cache(db, cache);
        return error;
    }
    return error;
}

gn_uint32_t _dbi_check_hash_block(db_t *db, gn_int32_t offset, gn_uint32_t key)
{
    db_key_cache_t *cache = &db->cache[key];

    if (cache->block.offset == offset)
        return 1;
    return 0;
}

gn_uint32_t _dbi_check_hash_blocks(db_t *db, gn_int32_t offset)
{
    gn_uint32_t i;

    for (i = 0; i < db->header->keys; i++) {
        db_key_cache_t *cache = &db->cache[i];

        if (cache->block.offset == offset)
            return i;
    }
    return -1;
}

gn_error_t _dbi_dump_hash_block(db_t *db, gn_int32_t offset, gn_uint32_t key)
{
    db_cache_t *cache = &db->cache[key].block;

    if (cache->offset == offset) {
        if (cache->data != NULL)
            _gnmem_free(cache->data);
        if (cache->native != NULL)
            _gnmem_free(cache->native);
        if (cache->partial != NULL) {
            if (cache->partial->first != NULL)
                _gnmem_free(cache->partial->first);
            if (cache->partial->second != NULL)
                _gnmem_free(cache->partial->second);
            _gnmem_free(cache->partial);
            cache->partial = NULL;
        }
        cache->data = NULL;
        cache->native = NULL;
        cache->offset = 0;
        cache->size = 0;
        cache->native_size = 0;
        cache->flags = 0;
        cache->refs = 0;
    }
    return GN_SUCCESS;
}

gn_error_t _dbi_write_from_cache(db_t *db, db_cache_t *cache)
{
    gn_error_t error;
    gn_uint32_t count;

    error = _dbi_write(db, cache->offset, cache->data, cache->size, &count);
    if (error != GN_SUCCESS || count != cache->size)
        return error ? error : DBERR_IOError;
    cache->flags &= ~CACHE_DIRTY;
    return error;
}

gn_error_t _dbi_free_cache(db_t *db, db_cache_t *cache)
{
    if (cache->data != NULL) {
        _gnmem_free(cache->data);
        cache->data = NULL;
        cache->size = 0;
    }
    if (cache->native != NULL) {
        _gnmem_free(cache->native);
        cache->native = NULL;
        cache->native_size = 0;
    }
    cache->refs = 0;
    if (cache->partial != NULL) {
        if (cache->partial->first != NULL)
            _gnmem_free(cache->partial->first);
        if (cache->partial->second != NULL)
            _gnmem_free(cache->partial->second);
        _gnmem_free(cache->partial);
        cache->partial = NULL;
    }
    return GN_SUCCESS;
}

void _dbi_setup_cache(db_t *db, gn_uint32_t size)
{
    gn_uint32_t index_size = db->header->index_size;
    gn_uint32_t count = size / (index_size + sizeof(db_cache_t));
    gn_uchar_t *data = (gn_uchar_t *)db->index_cache;
    db_cache_t *cache;
    gn_uint32_t i;

    gnmem_memset(data, 0, size);
    cache = (db_cache_t *)data;
    data += count * sizeof(db_cache_t);
    for (i = 0; i < count; i++) {
        cache->data = data;
        cache->size = index_size;
        cache++;
        data += index_size;
    }
    db->index_cache_count = count;
}

gn_uint32_t _dbi_get_hash_block_type(db_t *db, gn_uint32_t key)
{
    db_key_cache_t *cache = &db->cache[key];
    gn_uint32_t type = 0;
    db_hash_block_t *block = cache->block.data;

    if (block != NULL) {
        if (db->swapped)
            type = db_swap32(block->type);
        else
            type = block->type;
    }
    return type;
}

static db_cache_t *find_index_cache(db_t *db, gn_int32_t offset)
{
    db_cache_t *cache = NULL;
    gn_uint32_t i;

    for (i = 0; i < db->header->keys; i++) {
        if (offset == db->header->key[i].root) {
            cache = &db->cache[i].index;
            if (_dbi_init_root_cache(db, i) != GN_SUCCESS)
                cache = NULL;
            break;
        }
    }
    if (cache == NULL && db->index_cache != NULL) {
        for (i = 0; i < db->index_cache_count; i++) {
            if (offset == db->index_cache[i].offset) {
                cache = &db->index_cache[i];
                break;
            }
        }
    }
    return cache;
}

static db_cache_t *claim_index_cache(db_t *db, gn_uint32_t level)
{
    db_cache_t *cache = NULL;
    db_cache_t *slot;
    db_index_t *index;
    gn_uint32_t lower = -1;
    gn_uint32_t lowest = 0;
    gn_uint32_t oldest = 0;
    gn_uint32_t age = -1;
    gn_uint32_t i;

    for (i = 0; i < db->index_cache_count; i++) {
        slot = &db->index_cache[i];
        if (slot->offset == 0) {
            cache = slot;
            break;
        }
        index = slot->data;
        if (index->level == level) {
            if (oldest == 0 || age < slot->age) {
                oldest = i;
                age = slot->age;
            }
            slot->age++;
        } else if (index->level < level) {
            if (lowest == 0 || index->level < lowest) {
                lowest = index->level;
                lower = i;
            }
        }
    }
    if (i < db->index_cache_count)
        cache = &db->index_cache[i];
    else if (lower == -1) {
        if (oldest != 0)
            cache = &db->index_cache[oldest];
    } else if (lowest <= level)
        cache = &db->index_cache[lower];
    return cache;
}
