#include "gracenote.h"

gn_error db_configure(void *cache, int cache_size)
{
    db_shared_cache = cache;
    db_cache_size = cache_size;
    return 0;
}

gn_error db_get_cfg(void **cache, int *cache_size)
{
    if (cache_size == NULL)
        return DBERR(GNERR_BADARG);
    if (cache != NULL)
        *cache = db_shared_cache;
    *cache_size = db_cache_size;
    return 0;
}

gn_error db_initialize(void)
{
    return 0;
}

gn_error db_shutdown(void)
{
    return 0;
}

gn_error db_create(db_t *db, const gn_char *path, int mode, const db_index_cfg *cfg)
{
    return db_create_ex(db, path, mode, cfg, NULL, NULL);
}

gn_error db_create_ex(db_t *db, const gn_char *path, int mode, const db_index_cfg *defaults, db_hooks *hooks, void *user_info)
{
    const db_index_cfg *cfg = defaults;
    db_index_cfg params = {0, 1, &default_key_type, &default_key_length, 256, 128, 128, 0};
    gn_error error = 0;
    db_t created = NULL;
    void *cache;
    gn_uint32 size;

    if (!db_cache_in_use)
        cache = db_shared_cache;
    else
        cache = NULL;
    if (db == NULL)
        return DBERR(GNERR_BADARG);
    if (cfg != NULL) {
        if (cfg->index_count > DB_MAX_INDICES)
            return DBERR(GNERR_BADARG);
        params = *cfg;
        if (params.node_size > 1024)
            params.node_size = 1024;
        else if (params.node_size < 32)
            params.node_size = 32;
        if (params.hash_size > 1024)
            params.hash_size = 1024;
        else if (params.hash_size < 32)
            params.hash_size = 32;
        if (params.alignment > 1024)
            params.alignment = 1024;
        else if (params.alignment < 32)
            params.alignment = 32;
    }
    cfg = &params;
    size = DB_HEADER_SIZE(cfg->index_count);
    if (size > DB_HEADER_BLOCK)
        return DBERR(GNERR_BADARG);
    error = _dbi_new_database(&created, cfg, cache, db_cache_size, hooks, user_info);
    if (error)
        return error;
    error = _dbi_create(created, path, mode);
    if (error) {
        _dbi_free_database(created, db_shared_cache, db_cache_size);
        return error;
    }
    _dbi_set_eof(created, DB_HEADER_BLOCK);
    _dbi_init_free_list(created);
    _dbi_new_index(created, 0, 0);
    error = db_commit(created);
    if (error) {
        db_close(created);
        _dbi_free_database(created, db_shared_cache, db_cache_size);
        return error;
    }
    db_set_path(created, path);
    if (cache != NULL)
        db_cache_in_use = 1;
    created->mode = mode;
    *db = created;
    return 0;
}

gn_error db_open(db_t *db, const gn_char *path, int mode)
{
    return db_open_ex(db, path, mode, NULL, NULL);
}

gn_error db_open_ex(db_t *db, const gn_char *path, int mode, db_hooks *hooks, void *user_info)
{
    struct db_s file;
    gn_uint32 size;
    int version;
    db_t opened;
    gn_error error = 0;
    void *cache;
    void *block;
    db_header *header;
    gn_uint32 i;

    opened = NULL;
    version = DB_VERSION;
    if (!db_cache_in_use)
        cache = db_shared_cache;
    else
        cache = NULL;
    if (db == NULL)
        return DBERR(GNERR_BADARG);
    block = _gnmem_malloc(DB_HEADER_BLOCK);
    if (block == NULL)
        return DBERR(GNERR_NOMEM);
    header = block;
    gnmem_memset(&file, 0, sizeof(file));
    error = _dbi_open(&file, path, mode);
    if (error) {
        _gnmem_free(block);
        return error;
    }
    error = _dbi_read(&file, 0, block, DB_HEADER_BLOCK, &size);
    if (error || size < sizeof(db_header)) {
        error = DBERR(DBERR_READ);
    } else if (gnmem_memcmp(header->magic, "GNDB", 4)) {
        error = DBERR(DBERR_NOTDB);
    } else if (gnmem_memcmp(&header->version, &version, sizeof(version))) {
        version = DB_VERSION_SWAPPED;
        if (gnmem_memcmp(&header->version, &version, sizeof(version)))
            error = DBERR(DBERR_VERSION);
        else if (hooks == NULL)
            error = DBERR(DBERR_ENDIAN);
    }
    if (!error) {
        error = _dbi_get_eof(&file, &file.eof);
        if (!error)
            error = _dbi_old_database(&opened, &file, block, size, cache, db_cache_size, hooks, user_info,
                                      version == DB_VERSION_SWAPPED, (mode & DB_CHECK) != 0);
    }
    if (opened != NULL)
        opened->mode = mode;
    _dbio_nuke_cache();
    if (error) {
        _dbi_close(&file);
        _gnmem_free(block);
        return error;
    }
    for (i = 0; i < header->index_count; i++) {
        opened->indices[i].node.offset = header->indices[i].root;
        opened->indices[i].node.flags = DB_NODE_ROOT;
    }
    if (mode & DB_CHECK) {
        if (opened->header->free_list)
            error = _dbi_check_free_list(opened, opened->header->free_list);
        if (!error) {
            if (opened->header->free_index_list)
                error = _dbi_check_free_list(opened, opened->header->free_index_list);
        }
        if (error)
            return error;
    }
    error = _dbi_init_free_list(opened);
    if (error) {
        _dbi_close(&file);
        _gnmem_free(block);
        return error;
    }
    db_set_path(opened, path);
    if (cache != NULL)
        db_cache_in_use = 1;
    *db = opened;
    _gnmem_free(block);
    return 0;
}

gn_error db_check(const gn_char *path, int mode)
{
    return db_check_ex(path, mode, NULL);
}

gn_error db_check_ex(const gn_char *path, int mode, db_hooks *hooks)
{
    gn_error error = 0;
    db_t db = NULL;
    gn_uint32 i;
    gn_uint32 count;

    if (!(mode & DB_CHECK))
        mode |= 0x1000;
    error = db_open_ex(&db, path, mode | 1, hooks, NULL);
    if (error)
        return error;
    error = _dbi_get_eof(db, &db->eof);
    if (error) {
        db_close(db);
        return error;
    }
    count = db->header->index_count;
    for (i = 0; i < count && !error; i++) {
        if (db->header->indices[i].root)
            error = _dbi_check_index(db, i);
    }
    db_close(db);
    return error;
}

gn_error db_get_params(db_t db, db_index_cfg *cfg)
{
    gn_uint32 i;
    gn_uint32 count;

    if (db == NULL || cfg == NULL)
        return DBERR(GNERR_BADARG);
    cfg->flags = db->header->flags;
    count = cfg->index_count = db->header->index_count;
    cfg->node_size = db->header->node_size;
    cfg->alignment = db->header->alignment;
    cfg->hash_size = db->header->hash_size;
    cfg->userdata_size = db->header->userdata_size;
    cfg->key_types = param_key_types;
    cfg->key_lengths = param_key_lengths;
    for (i = 0; i < count; i++) {
        param_key_types[i] = db->header->indices[i].key_type;
        param_key_lengths[i] = db->header->indices[i].key_length;
    }
    return 0;
}

gn_error db_get_size(db_t db, gn_uint32 *size)
{
    gn_error error;
    int eof;

    if (db == NULL || size == NULL)
        return DBERR(GNERR_BADARG);
    error = _dbi_get_eof(db, &eof);
    *size = eof;
    return error;
}

gn_error db_get_userdata(db_t handle, void **data, gn_uint32 *size)
{
    struct db_s *db = handle;
    gn_error error;
    gn_uint32 got;

    if (db == NULL || data == NULL || size == NULL)
        return DBERR(GNERR_BADARG);
    if (db->header->userdata_offset == 0) {
        error = DBERR(GNERR_NOTFOUND);
    } else if (db->header->userdata_size == 0) {
        error = DBERR(GNERR_NOTFOUND);
    } else {
        *data = _gnmem_malloc(db->header->userdata_size);
        if (*data == NULL) {
            error = DBERR(GNERR_NOMEM);
        } else {
            error = _dbi_read(db, db->header->userdata_offset, *data, db->header->userdata_size, &got);
            if (error || got != db->header->userdata_size) {
                _gnmem_free(*data);
                *data = NULL;
                if (!error)
                    error = DBERR(GNERR_FAILED);
            } else {
                *size = got;
            }
        }
    }
    return error;
}

gn_error db_free_userdata(db_t db, void *data)
{
    if (db == NULL || data == NULL)
        return DBERR(GNERR_BADARG);
    _gnmem_free(data);
    return 0;
}

gn_error db_get_userdata_offset(db_t db, gn_uint32 *offset)
{
    if (db == NULL || offset == NULL)
        return DBERR(GNERR_BADARG);
    *offset = db->header->userdata_offset;
    return 0;
}

gn_error db_set_userdata(db_t handle, const void *data, gn_uint32 size)
{
    struct db_s *db = handle;
    gn_error error = 0;
    gn_uint32 offset = db->header->userdata_offset;
    gn_uint32 written;

    if (db == NULL)
        return DBERR(GNERR_BADARG);
    if (offset == 0)
        error = _dbi_get_free_block(db, &offset, size);
    else if (db->header->userdata_size < size)
        error = DBERR(GNERR_BADARG);
    if (!error) {
        error = _dbi_write(db, offset, data, size, &written);
        if (!error) {
            if (db->header->userdata_offset == 0) {
                db->header->userdata_offset = offset;
                db->header->userdata_size = size;
                if (db->mode & DB_COMMIT_ALWAYS)
                    error = _dbi_write_header(db);
                else
                    db->flags |= DB_DIRTY;
            }
        } else if (db->header->userdata_offset == 0) {
            _dbi_free_block(db, offset, size);
        }
    }
    return error;
}

gn_error db_get_user_info(db_t db, void **user_info)
{
    if (db == NULL || user_info == NULL)
        return DBERR(GNERR_BADARG);
    *user_info = db->user_info;
    return 0;
}

gn_error db_set_user_info(db_t db, void *user_info)
{
    if (db == NULL)
        return DBERR(GNERR_BADARG);
    db->user_info = user_info;
    return 0;
}

gn_error db_close(db_t db)
{
    if (db == NULL)
        return DBERR(GNERR_BADARG);
    if (db->flags & DB_LOCKED)
        return DBERR(DBERR_LOCKED);
    _dbi_deinit_hash_helpers(db);
    db_commit(db);
    if (db->file != -1)
        _dbi_close(db);
    if (db_cache_in_use && db_shared_cache != NULL && db_shared_cache == db->cache)
        db_cache_in_use = 0;
    return _dbi_free_database(db, db_shared_cache, db_cache_size);
}

gn_error db_allocate_free_space(db_t handle, gn_uint32 index_space, gn_uint32 record_space)
{
    struct db_s *db = handle;
    gn_error error = 0;
    int eof = 0;
    gn_uint32 total;
    gn_uint32 nodes;

    if (db == NULL)
        return DBERR(GNERR_BADARG);
    if (!(db->mode & 2))
        return DBERR(DBERR_READONLY);
    error = db_commit(db);
    if (error)
        return error;
    nodes = index_space / db->header->node_size;
    if (index_space != nodes * db->header->node_size)
        index_space = nodes * db->header->node_size;
    record_space = _dbi_adjust_size(db, record_space);
    total = index_space + record_space;
    error = _dbi_get_eof(db, &eof);
    if (!error && total != 0) {
        error = _dbi_set_eof(db, total + eof);
        if (!error) {
            if (index_space != 0)
                _dbi_free_indices(db, eof, index_space);
            if (record_space != 0)
                _dbi_free_block(db, index_space + eof, record_space);
        }
    }
    return error;
}

gn_error db_retrieve_free_space(db_t handle, gn_uint32 *count, gn_uint32 *size, gn_uint32 *index_count, gn_uint32 *index_size)
{
    struct db_s *db = handle;
    gn_error error = 0;

    if (db == NULL)
        return DBERR(GNERR_BADARG);
    if (count != NULL && size != NULL) {
        *count = 0;
        *size = 0;
        error = _dbi_get_free_space(&db->free_blocks, count, size);
    }
    if (!error && index_count != NULL && index_size != NULL) {
        *index_count = 0;
        *index_size = 0;
        error = _dbi_get_free_space(&db->free_indices, index_count, index_size);
    }
    return error;
}

gn_error db_get_free_allocation(db_t db, gn_uint32 *index_space, gn_uint32 *record_space)
{
    if (db == NULL || index_space == NULL || record_space == NULL)
        return DBERR(GNERR_BADARG);
    return 0;
}

gn_error db_copy_record(db_t from, db_t to, db_record *record)
{
    gn_error error = 0;
    db_record *copy;
    int size = 0;
    int count = from->header->index_count;
    int i;

    for (i = 0; i < count; i++)
        size += db_record_key_length(record, i);
    error = db_create_record(to, &copy, db_record_data(record), db_record_data_length(record), size);
    if (!error) {
        for (i = 0; i < count; i++) {
            if (db_record_key_length(record, i))
                error = db_add_key(to, copy, i, db_record_key(record, i), db_record_key_length(record, i));
            if (error)
                break;
        }
    }
    if (!error)
        error = db_add_record(to, copy);
    db_free_record(to, copy);
    return error;
}

int db_copy_callback(db_t from, db_record *record, void *cookie)
{
    int status = 4;

    if (db_copy_record(from, cookie, record))
        status = -1;
    return status;
}

int db_copy_unkeyed_callback(db_t from_handle, db_record *record, void *cookie)
{
    struct db_s *from = from_handle;
    db_copy_cookie *copy = cookie;
    db_t to = copy->db;
    int status = 4;
    gn_error error = 0;
    int i;

    for (i = 0; i < copy->index; i++) {
        if (db_record_key_length(record, i))
            return status;
    }
    error = db_copy_record(from, to, record);
    if (error)
        status = -1;
    return status;
}

gn_error db_clone(db_t handle, const gn_char *path, gn_uint16 all_indices)
{
    struct db_s *db = handle;
    gn_error error = 0;
    db_index_cfg cfg;
    db_t clone;
    void *userdata = NULL;
    gn_uint32 userdata_size = 0;
    db_copy_cookie copy;
    int i;

    if (db == NULL || path == NULL)
        return DBERR(GNERR_BADARG);
    gnmem_memset(&cfg, 0, sizeof(cfg));
    error = db_get_params(db, &cfg);
    if (error)
        return error;
    error = db_create(&clone, path, 3, &cfg);
    if (error)
        return error;
    error = db_get_userdata(db, &userdata, &userdata_size);
    if (!error && userdata != NULL) {
        error = db_set_userdata(clone, userdata, userdata_size);
        db_free_userdata(db, userdata);
    } else if (error == DBERR(GNERR_NOTFOUND)) {
        error = 0;
    }
    if (!error)
        error = db_fetch_records(db, db_copy_callback, clone, 0, NULL, 0);
    if (!error && db->header->index_count > 1 && all_indices) {
        copy.db = clone;
        for (i = 1; i < (int)db->header->index_count; i++) {
            copy.index = i;
            error = db_fetch_records(db, db_copy_unkeyed_callback, &copy, 0, NULL, 0);
        }
    }
    db_close(clone);
    return error;
}

gn_error db_import(db_t from_handle, db_t to_handle, gn_uint16 all_indices)
{
    struct db_s *from = from_handle;
    struct db_s *to = to_handle;
    db_index_cfg from_cfg;
    db_index_cfg to_cfg;
    int from_types[DB_MAX_INDICES];
    int from_lengths[DB_MAX_INDICES];
    int to_types[DB_MAX_INDICES];
    int to_lengths[DB_MAX_INDICES];
    db_copy_cookie copy;
    gn_error error;
    int i;

    if (from == NULL || to == NULL)
        return DBERR(GNERR_BADARG);
    gnmem_memset(&from_cfg, 0, sizeof(from_cfg));
    gnmem_memset(&to_cfg, 0, sizeof(to_cfg));
    gnmem_memset(from_types, 0, sizeof(from_types));
    gnmem_memset(from_lengths, 0, sizeof(from_lengths));
    gnmem_memset(to_types, 0, sizeof(to_types));
    gnmem_memset(to_lengths, 0, sizeof(to_lengths));
    error = db_get_params(from, &from_cfg);
    if (error)
        return error;
    gnmem_memcpy(from_types, from_cfg.key_types, from_cfg.index_count * sizeof(int));
    gnmem_memcpy(from_lengths, from_cfg.key_lengths, from_cfg.index_count * sizeof(int));
    error = db_get_params(to, &to_cfg);
    if (error)
        return error;
    gnmem_memcpy(to_types, to_cfg.key_types, to_cfg.index_count * sizeof(int));
    gnmem_memcpy(to_lengths, to_cfg.key_lengths, to_cfg.index_count * sizeof(int));
    if (from_cfg.index_count != to_cfg.index_count)
        return DBERR(DBERR_MISMATCH);
    for (i = 0; i < from_cfg.index_count; i++) {
        if (from_types[i] != to_types[i] || from_lengths[i] != to_lengths[i])
            return DBERR(DBERR_MISMATCH);
    }
    if (!error)
        error = db_fetch_records(from, db_copy_callback, to, 0, NULL, 0);
    if (!error && from->header->index_count > 1 && all_indices) {
        copy.db = to;
        for (i = 1; i < (int)from->header->index_count; i++) {
            copy.index = i;
            error = db_fetch_records(from, db_copy_unkeyed_callback, &copy, 0, NULL, 0);
        }
    }
    return error;
}

gn_error db_compact(void)
{
    return 0;
}

gn_error db_commit(db_t db)
{
    gn_uint32 i;
    gn_uint32 count;
    db_index *index;
    db_node_ref *node;

    if (db == NULL)
        return DBERR(GNERR_BADARG);
    if (db->flags & DB_DIRTY)
        _dbi_write_header(db);
    count = db->header->index_count;
    index = db->indices;
    for (i = 0; i < count; i++) {
        node = &index->node;
        if (node->flags & DB_DIRTY) {
            _dbi_write_index(db, node->offset, node->data);
            node->flags &= ~DB_DIRTY;
        }
        node = &index->hash;
        if (node->flags & DB_DIRTY)
            _dbi_write_from_cache(db, node);
        index++;
    }
    node = db->cache;
    if (node != NULL) {
        for (i = 0; i < db->cache_count; i++) {
            if (node->flags & DB_DIRTY) {
                _dbi_write_index(db, node->offset, node->data);
                node->flags &= ~DB_DIRTY;
            }
            node++;
        }
    }
    _dbi_write_free_list(db);
    _dbi_commit(db);
    return 0;
}

gn_error db_release(void)
{
    return 0;
}

gn_error db_set_buffer(void)
{
    return 0;
}

int db_system_endianness(void)
{
    gn_uint16 mark = 0xfeff;

    if (*(gn_uint8 *)&mark == 0xff)
        return DB_LITTLE_ENDIAN;
    return DB_BIG_ENDIAN;
}

int db_endianness(db_t db)
{
    if (db == NULL)
        return 0;
    return db->endianness;
}

gn_error db_create_record(db_t handle, db_record **record, const void *data, gn_uint32 size, gn_uint32 key_size)
{
    struct db_s *db = handle;
    db_record_block *block;
    db_record *created;
    gn_uint32 total;
    gn_uint32 keys;
    gn_uint32 aligned;

    if (db == NULL)
        return DBERR(GNERR_BADARG);
    aligned = key_size;
    if (aligned & 3)
        aligned = DB_ALIGN(aligned);
    keys = aligned;
    if (db->header->index_count > 1)
        keys += (db->header->index_count - 1) * 4;
    total = DB_RECORD_HEADER_SIZE(db->header->index_count) + DB_ALIGN(size) + keys;
    block = _gnmem_malloc(total);
    if (block == NULL)
        return DBERR(GNERR_NOMEM);
    created = _gnmem_malloc(sizeof(*created));
    if (created == NULL) {
        _gnmem_free(block);
        return DBERR(GNERR_NOMEM);
    }
    gnmem_memset(block, 0, total);
    gnmem_memset(created, 0, sizeof(*created));
    block->reserved = 0;
    block->data_offset = (gn_uint32)((gn_char *)((db->header->index_count - 1) * sizeof(db_key)) + (keys + sizeof(db_record_block)));
    block->data_size = size;
    gnmem_memcpy((gn_char *)block + block->data_offset, data, size);
    created->block = block;
    created->size = total;
    *record = created;
    return 0;
}

gn_error db_add_key(db_t db, db_record *record, gn_uint32 index, const void *key, gn_uint32 size)
{
    gn_uint32 offset = DB_RECORD_HEADER_SIZE(db->header->index_count);
    gn_uint32 space;
    gn_uint32 i;

    if (db == NULL || record == NULL || index >= db->header->index_count)
        return DBERR(GNERR_BADARG);
    space = record->block->data_offset;
    space -= offset;
    for (i = 0; i < db->header->index_count; i++) {
        offset += DB_ALIGN(record->block->keys[i].size);
        space -= DB_ALIGN(record->block->keys[i].size);

    }
    if (DB_ALIGN(size) > space)
        return DBERR(DBERR_KEYSPACE);
    record->block->keys[index].offset = offset;
    record->block->keys[index].size = size;
    gnmem_memcpy((gn_char *)record->block + record->block->keys[index].offset, key, size);
    return 0;
}

gn_error db_add_record(db_t db, db_record *record)
{
    int count = db->header->index_count;
    gn_error error;
    db_key *key;
    int i;
    int j;

    if (db == NULL || record == NULL)
        return DBERR(GNERR_BADARG);
    if (record->offset != 0)
        return DBERR(DBERR_EXISTS);
    error = _dbi_get_free_block(db, &record->offset, record->size);
    if (error)
        return error;
    key = &record->block->keys[count - 1];
    for (i = count; i > 0; i--) {
        if (key->size != 0)
            error = _dbi_add_record_to_index(db, record, i - 1);
        if (error) {
            for (j = count; j > i; j--)
                _dbi_delete_record_from_index(db, record, j - 1);
            _dbi_free_block(db, record->offset, record->size);
            record->offset = 0;
            return error;
        }
        key--;
    }
    if (record->offset != 0)
        error = _dbi_write_record(db, record);
    if (error) {
        db_delete_record(db, record);
        return error;
    }
    if (db->mode & DB_COMMIT_ALWAYS)
        db_commit(db);
    return error;
}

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
