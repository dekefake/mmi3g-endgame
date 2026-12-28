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
