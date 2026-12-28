#include "gracenote.h"

gn_error _dbi_new_database(db_t *db, db_index_cfg *cfg, void *cache, int cache_size, db_hooks *hooks, void *user_info)
{
    db_t created;
    db_header *header;
    int size;
    int i;

    header = _gnmem_malloc(DB_HEADER_SIZE(cfg->index_count));
    if (header == NULL)
        return DBERR(GNERR_NOMEM);
    gnmem_memset(header, 0, DB_HEADER_SIZE(cfg->index_count));
    created = _gnmem_malloc(DB_SIZE(cfg->index_count));
    if (created == NULL) {
        _gnmem_free(header);
        return DBERR(GNERR_NOMEM);
    }
    gnmem_memset(created, 0, DB_SIZE(cfg->index_count));
    if (cache_size == -1)
        size = 0;
    else if (cache_size != 0)
        size = cache_size;
    else
        size = (cfg->node_size + sizeof(db_node_ref)) * 8;
    if (hooks != NULL) {
        if (hooks->swap != NULL) {
            created->swap = *hooks->swap;
            if (hooks->swap->flags & 3)
                created->endianness = hooks->swap->flags;
            if (hooks->swap->flags & DB_SWAP_ALWAYS)
                created->swapped = 1;
        }
        created->hash_types = hooks->hash_types;
        created->hash_type_count = hooks->hash_type_count;
    }
    created->user_info = user_info;
    if (created->endianness == 0)
        created->endianness = db_system_endianness();
    if (created->endianness != db_system_endianness())
        created->swapped = 1;
    if (size != 0) {
        created->cache = _gnmem_malloc(size);
        if (created->cache == NULL) {
            _gnmem_free(header);
            _gnmem_free(created);
            return DBERR(GNERR_NOMEM);
        }
        header->node_size = cfg->node_size;
        created->header = header;
        created->node_size = header->node_size;
        _dbi_setup_cache(created, size);
    }
    gnmem_memcpy(header->magic, "GNDB", 4);
    header->version = DB_VERSION;
    header->flags = cfg->flags;
    header->index_count = cfg->index_count;
    header->alignment = cfg->alignment;
    header->hash_size = cfg->hash_size;
    header->userdata_size = cfg->userdata_size;
    for (i = 0; i < cfg->index_count; i++) {
        header->indices[i].key_type = cfg->key_types[i];
        header->indices[i].key_length = cfg->key_lengths[i];
    }
    created->max_keys = (header->node_size - 12U) / 8;
    *db = created;
    return 0;
}

gn_error _dbi_old_database(db_t *db, db_t file, db_header *stored, gn_uint32 stored_size, void *cache, int cache_size,
                           db_hooks *hooks, void *user_info, int swapped, gn_uint8 check)
{
    gn_error error = 0;
    db_header *header = NULL;
    gn_uint32 swapped_size;
    gn_uint32 header_size;
    db_header *copy;
    db_t opened;
    gn_uint32 size;

    if (hooks != NULL) {
        if (hooks->swap != NULL && (swapped || (hooks->swap->flags & DB_SWAP_ALWAYS))) {
            int endianness = db_system_endianness();

            if (swapped) {
                if (endianness == DB_BIG_ENDIAN)
                    file->endianness = DB_LITTLE_ENDIAN;
                else
                    file->endianness = DB_BIG_ENDIAN;
            }
            file->swapped = 1;
            file->swap = *hooks->swap;
            error = _dbi_xform_header(file, db_system_endianness() | DB_XFORM_IN_PLACE | DB_XFORM_READ, stored, stored_size,
                                      &header, &swapped_size, check);
            if (error)
                return error;
        } else {
            header = stored;
            if (check) {
                error = _dbi_check_header(file, header);
                if (error)
                    return error;
            }
        }
        file->hash_types = hooks->hash_types;
        file->hash_type_count = hooks->hash_type_count;
    } else {
        header = stored;
        if (check) {
            error = _dbi_check_header(file, header);
            if (error)
                return error;
        }
    }
    file->user_info = user_info;
    if (file->endianness == 0)
        file->endianness = db_system_endianness();
    header_size = DB_HEADER_SIZE(header->index_count);
    if (header_size > stored_size)
        return DBERR(DBERR_NOTDB);
    size = DB_SIZE(header->index_count);
    opened = _gnmem_malloc(size);
    if (opened == NULL)
        return DBERR(GNERR_NOMEM);
    gnmem_memset(opened, 0, size);
    gnmem_memcpy(opened, file, sizeof(*file));
    if (header == stored) {
        copy = _gnmem_malloc(header_size);
        if (copy == NULL) {
            _gnmem_free(opened);
            return DBERR(GNERR_NOMEM);
        }
        gnmem_memcpy(copy, header, header_size);
        opened->header = copy;
    } else {
        copy = header;
    }
    if (cache_size == -1)
        size = 0;
    else if (cache_size != 0)
        size = cache_size;
    else
        size = (header->node_size + sizeof(db_node_ref)) * 8;
    opened->node_size = header->node_size;
    if (size != 0) {
        opened->cache = _gnmem_malloc(size);
        if (opened->cache == NULL) {
            _gnmem_free(copy);
            _gnmem_free(opened);
            return DBERR(GNERR_NOMEM);
        }
        _dbi_setup_cache(opened, size);
    }
    opened->max_keys = (copy->node_size - 12U) / 8;
    opened->file = file->file;
    *db = opened;
    return 0;
}

gn_error _dbi_free_database(db_t db, void *cache, int cache_size)
{
    gn_uint32 count = db->header->index_count;
    gn_uint32 i;

    if (db->cache != NULL) {
        if (db->cache != cache)
            _gnmem_free(db->cache);
        db->cache = NULL;
    }
    for (i = 0; i < count; i++) {
        if (db->indices[i].node.data != NULL)
            _gnmem_free(db->indices[i].node.data);
        if (db->indices[i].node.swapped != NULL)
            _gnmem_free(db->indices[i].node.swapped);
        if (db->indices[i].hash.data != NULL)
            _gnmem_free(db->indices[i].hash.data);
        if (db->indices[i].hash.swapped != NULL)
            _gnmem_free(db->indices[i].hash.swapped);
    }
    _dbi_cleanup_free_list(db);
    _gnmem_free(db->header);
    if (db->path != NULL)
        _gnmem_free(db->path);
    _gnmem_free(db);
    return 0;
}

gn_error _dbi_write_header(db_t db)
{
    gn_error error;
    gn_uint32 size = DB_HEADER_SIZE(db->header->index_count);
    db_header *header = NULL;
    gn_uint32 header_size = 0;
    gn_uint32 written;

    if (db->swapped) {
        error = _dbi_xform_header(db, db->endianness | DB_XFORM_WRITE, db->header, size, &header, &header_size, 0);
        if (error)
            return error;
    } else {
        header = db->header;
        header_size = size;
    }
    error = _dbi_write(db, 0, header, header_size, &written);
    if (header != db->header)
        _gnmem_free(header);
    if (error || written != header_size)
        return error ? error : DBERR(GNERR_FAILED);
    db->flags &= ~DB_DIRTY;
    return 0;
}

gn_error _dbi_write_record(db_t db, db_record *record)
{
    gn_error error = 0;
    db_record_block *block;
    gn_uint32 size;
    gn_uint32 written = 0;

    block = NULL;
    size = 0;
    if (db->swapped) {
        error = _dbi_xform_data(db, db->endianness | DB_XFORM_WRITE, record->block, record->size, &block, &size, 0);
        if (error)
            return error;
    } else {
        block = record->block;
        size = record->size;
    }
    error = _dbi_write(db, record->offset, block, size, &written);
    if (block != record->block)
        _gnmem_free(block);
    if (written != size)
        error = DBERR(GNERR_FAILED);
    return error;
}

gn_error _dbi_xform_header(db_t db, gn_uint32 flags, db_header *source, gn_uint32 size, db_header **result, gn_uint32 *result_size,
                           gn_uint8 check)
{
    gn_error error = 0;
    db_header *from = source;
    db_header *to;
    gn_uint32 count;
    gn_uint32 i;

    if (!(flags & DB_XFORM_IN_PLACE)) {
        to = _gnmem_malloc(size);
        if (to == NULL)
            return DBERR(GNERR_NOMEM);
    } else {
        to = from;
    }
    if (to != from)
        gnmem_memcpy(to->magic, from->magic, 4);
    to->version = db_swap32(from->version);
    to->flags = db_swap32(from->flags);
    count = from->index_count;
    to->index_count = db_swap32(count);
    if (flags & DB_XFORM_READ)
        count = to->index_count;
    to->node_size = db_swap32(from->node_size);
    to->hash_size = db_swap32(from->hash_size);
    to->alignment = db_swap32(from->alignment);
    to->userdata_size = db_swap32(from->userdata_size);
    to->free_list = db_swap32(from->free_list);
    to->free_index_list = db_swap32(from->free_index_list);
    to->userdata_offset = db_swap32(from->userdata_offset);
    for (i = 0; i < count; i++) {
        to->indices[i].key_type = db_swap32(from->indices[i].key_type);
        to->indices[i].key_length = db_swap32(from->indices[i].key_length);
        to->indices[i].root = db_swap32(from->indices[i].root);
    }
    if (check && !error && (error = _dbi_check_header(db, to)) != 0) {
        if (to != from)
            _gnmem_free(to);
        *result = NULL;
        *result_size = 0;
    } else {
        *result = to;
        *result_size = DB_HEADER_SIZE(count);
    }
    return error;
}

gn_error _dbi_xform_node(db_t db, gn_uint32 flags, db_node *source, gn_uint32 size, db_node **result, gn_uint32 *result_size,
                         gn_uint8 check)
{
    gn_error error = 0;
    db_node *to = NULL;
    db_node *from = source;
    gn_uint32 count;
    gn_uint32 i;

    if (flags & DB_XFORM_IN_PLACE) {
        to = from;
        *result_size = size;
    } else {
        if (flags & DB_XFORM_READ) {
            *result_size = db->node_size;
            to = _gnmem_malloc(db->node_size);
        } else if (flags & DB_XFORM_WRITE) {
            *result_size = db->header->node_size;
            to = _gnmem_malloc(db->header->node_size);
        }
        if (to == NULL)
            return DBERR(GNERR_NOMEM);
    }
    to->type = db_swap32(from->type);
    to->next = db_swap32(from->next);
    count = from->count;
    to->count = db_swap32(count);
    if (flags & DB_XFORM_READ)
        count = to->count;
    if (db != NULL && count > db->max_keys)
        error = DBERR(DBERR_CORRUPT);
    if (!error) {
        for (i = 0; i < count; i++) {
            int child;

            to->entries[i].hash = db_swap32(from->entries[i].hash);
            child = from->entries[i].offset;
            if (check) {
                if (flags & DB_XFORM_WRITE) {
                    if (child > db->eof) {
                        error = DBERR(DBERR_CORRUPT);
                        break;
                    }
                } else if ((int)db_swap32(child) > db->eof) {
                    error = DBERR(DBERR_CORRUPT);
                    break;
                }
            }
            to->entries[i].offset = db_swap32(child);
        }
    }
    if (error) {
        if (to != from)
            _gnmem_free(to);
        *result_size = 0;
    } else {
        *result = to;
    }
    return error;
}

gn_error _dbi_xform_fruit(db_t db, gn_uint32 flags, void *from, gn_uint32 size, void **result, gn_uint32 *result_size)
{
    int *words = from;
    int type;

    if (flags & DB_XFORM_WRITE)
        type = *words;
    else
        type = db_swap32(*words);
    if (type == 0) {
        db_node *node = from;
        db_node *to;

        if (!(flags & DB_XFORM_IN_PLACE)) {
            to = _gnmem_malloc(size);
            if (to == NULL)
                return DBERR(GNERR_NOMEM);
        } else {
            to = node;
            *result_size = size;
        }
        to->type = db_swap32(*words);
        to->next = db_swap32(node->next);
        to->count = db_swap32(node->count);
        *result = to;
    } else {
        db_hash_block *block;
        db_hash_block *to;

        if (!_dbi_is_hash_block(type))
            return DBERR(DBERR_BADBLOCK);
        block = from;
        if (!(flags & DB_XFORM_IN_PLACE)) {
            to = _gnmem_malloc(size);
            if (to == NULL)
                return DBERR(GNERR_NOMEM);
        } else {
            to = block;
            *result_size = size;
        }
        to->type = db_swap32(*words);
        to->count = db_swap32(block->count);
        to->next = db_swap32(block->next);
        if (type == 3) {
            to->size = db_swap32(block->size);
            to->format = db_swap32(block->format);
        }
        *result = to;
    }
    return 0;
}

gn_error _dbi_xform_block(db_t db, gn_uint32 flags, gn_uint32 index, db_hash_block *source, gn_uint32 size, db_hash_block **result,
                          gn_uint32 *result_size)
{
    db_hash_block *to;
    gn_error error = 0;
    db_hash_block *from = source;
    int type;
    gn_uint32 count;
    gn_uint32 i;

    if (flags & DB_XFORM_IN_PLACE) {
        to = from;
        *result_size = size;
    } else if (flags & DB_XFORM_INTO) {
        to = *result;
        *result_size = size;
    } else {
        to = _gnmem_malloc(size);
        if (to == NULL)
            return DBERR(GNERR_NOMEM);
        *result_size = size;
    }
    type = from->type;
    to->type = db_swap32(type);
    count = from->count;
    to->count = db_swap32(count);
    if (flags & DB_XFORM_READ) {
        type = to->type;
        count = to->count;
    }
    to->next = db_swap32(from->next);
    if (type == 3) {
        to->format = db_swap32(from->format);
        to->size = db_swap32(from->size);
        if (from != to)
            gnmem_memcpy(to + 1, from + 1, size - sizeof(db_hash_block));
        if (db->swap.block != NULL)
            error = db->swap.block(db, flags, index, source, size, &to, result_size);
    } else {
        for (i = 0; i < count; i++) {
            if (type == 2) {
                ((db_wide_block *)to)->entries[i].offset = db_swap32(((db_wide_block *)from)->entries[i].offset);
                if (to != from)
                    gnmem_memcpy(((db_wide_block *)to)->entries[i].key, ((db_wide_block *)from)->entries[i].key, 8);
            } else if (type == 1) {
                ((db_ref_block *)to)->offsets[i] = db_swap32(((db_ref_block *)from)->offsets[i]);
            }
        }
    }
    *result = to;
    return error;
}

gn_error _dbi_xform_data(db_t db, gn_uint32 flags, db_record_block *source, gn_uint32 size, db_record_block **result,
                         gn_uint32 *result_size, gn_uint8 check)
{
    gn_error error = 0;
    gn_uint32 keys = 0;
    void *data = NULL;
    void *key;
    gn_uint32 length;
    gn_uint32 offset;
    gn_uint32 data_length;
    db_record_block *to;
    gn_uint32 key_flags = flags;
    db_record_block *from = source;
    gn_uint32 i;

    if (key_flags & DB_XFORM_IN_PLACE) {
        to = source;
    } else {
        to = _gnmem_malloc(size);
        if (to == NULL)
            return DBERR(GNERR_NOMEM);
        gnmem_memcpy(to, from, size);
    }
    to->reserved = db_swap32(from->reserved);
    key_flags = (key_flags & ~DB_XFORM_IN_PLACE) | DB_XFORM_INTO;
    for (i = 0; i < db->header->index_count; i++) {
        length = from->keys[i].size;
        if (length != 0) {
            keys |= 1 << i;
            offset = from->keys[i].offset;
            to->keys[i].size = db_swap32(from->keys[i].size);
            to->keys[i].offset = db_swap32(from->keys[i].offset);
            if (flags & DB_XFORM_READ) {
                length = to->keys[i].size;
                offset = to->keys[i].offset;
            }
            key = (gn_char *)to + offset;
            if (check && (offset > size || length + offset > size)) {
                if (to != *result)
                    _gnmem_free(to);
                return DBERR(DBERR_BADRECORD);
            }
            error = _dbi_xform_key(db, key_flags, i, (gn_char *)source + offset, length, &key, &length, check);
            if (error)
                break;
        }
    }
    if (!error) {
        data_length = from->data_size;
        offset = from->data_offset;
        to->data_size = db_swap32(from->data_size);
        to->data_offset = db_swap32(from->data_offset);
        if (flags & DB_XFORM_READ) {
            data_length = to->data_size;
            offset = to->data_offset;
        }
        if (check && (offset > size || data_length + offset > size)) {
            if (to != *result)
                _gnmem_free(to);
            return DBERR(DBERR_BADRECORD);
        }
        if (data_length != 0 && db->swap.data != NULL) {
            data = (gn_char *)to + offset;
            error = db->swap.data(db, key_flags, keys, (gn_char *)source + offset, data_length, &data, &data_length);
        }
    }
    if (!error) {
        *result = to;
        *result_size = size;
    } else if (to != *result) {
        _gnmem_free(to);
    }
    return error;
}

gn_error _dbi_xform_data_keys(db_t db, gn_uint32 flags, gn_uint32 needed, db_record_block *source, gn_uint32 size,
                              db_record_block **result, gn_uint32 *result_size, gn_uint8 check)
{
    void *key;
    gn_uint32 length;
    gn_error error = 0;
    gn_error partial = 0;
    gn_uint32 offset;
    db_record_block *to;
    gn_uint32 key_flags = flags;
    db_record_block *from = source;
    gn_uint32 i;

    if (key_flags & DB_XFORM_IN_PLACE) {
        to = source;
    } else {
        to = _gnmem_malloc(size);
        if (to == NULL)
            return DBERR(GNERR_NOMEM);
        gnmem_memcpy(to, from, size);
    }
    to->reserved = db_swap32(from->reserved);
    key_flags = (key_flags & ~DB_XFORM_IN_PLACE) | DB_XFORM_INTO;
    for (i = 0; i < db->header->index_count; i++) {
        length = from->keys[i].size;
        if (length != 0) {
            offset = from->keys[i].offset;
            to->keys[i].size = db_swap32(from->keys[i].size);
            to->keys[i].offset = db_swap32(from->keys[i].offset);
            if (flags & DB_XFORM_READ) {
                length = to->keys[i].size;
                offset = to->keys[i].offset;
            }
            key = (gn_char *)to + offset;
            if (offset + length < size)
                error = _dbi_xform_key(db, key_flags, i, (gn_char *)source + offset, length, &key, &length, check);
            else if (needed <= i)
                partial = DBERR(DBERR_PARTIAL);
            if (error)
                break;
        }
    }
    if (partial == DBERR(DBERR_PARTIAL)) {
        *result = to;
        *result_size = size;
        return partial;
    }
    if (!error) {
        *result = to;
        *result_size = size;
    } else if (to != *result) {
        _gnmem_free(to);
    }
    return error;
}

gn_error _dbi_xform_key(db_t db, gn_uint32 flags, gn_uint32 index, void *from, gn_uint32 size, void **result,
                        gn_uint32 *result_size, gn_uint8 check)
{
    void *to;
    gn_uint32 to_size;
    gn_error error = 0;

    if (index > db->header->index_count)
        return DBERR(GNERR_BADARG);
    if (flags & DB_XFORM_INTO) {
        to = *result;
        to_size = *result_size;
    } else {
        if (!(flags & DB_XFORM_IN_PLACE)) {
            to = _gnmem_malloc(size);
            if (to == NULL)
                return DBERR(GNERR_NOMEM);
        } else {
            to = from;
        }
        to_size = size;
    }
    switch (db->header->indices[index].key_type) {
    case 1:
    case 2:
    case 6:
    case 7:
        if (from != to)
            gnmem_memcpy(to, from, size);
        break;
    case 3:
        *(gn_uint32 *)to = db_swap32(*(gn_uint32 *)from);
        break;
    case 0:
    case 4:
    case 5:
        if (db->swap.key != NULL)
            error = db->swap.key(db, flags, index, from, size, &to, &to_size);
        else if (from != to)
            gnmem_memcpy(to, from, size);
        break;
    }
    if (!error) {
        *result = to;
        *result_size = size;
    } else if (to != *result) {
        _gnmem_free(to);
    }
    return error;
}

gn_error _dbi_xform_free_list_entry(db_t db, gn_uint32 flags, db_free_entry *source, gn_uint32 size, db_free_entry **result,
                                    gn_uint32 *result_size)
{
    gn_error error = 0;
    db_free_entry *from = source;
    db_free_entry *to;

    if (flags & DB_XFORM_IN_PLACE) {
        to = from;
    } else {
        to = _gnmem_malloc(sizeof(*to));
        if (to == NULL)
            error = DBERR(GNERR_NOMEM);
    }
    if (!error) {
        to->next = db_swap32(from->next);
        to->size = db_swap32(from->size);
        *result = to;
        *result_size = sizeof(*to);
    }
    return error;
}

gn_error _dbi_check_header(db_t db, db_header *header)
{
    gn_error error = 0;
    gn_uint32 count = header->index_count;
    gn_uint32 i;

    if (gnmem_memcmp(header->magic, "GNDB", 4)) {
        error = DBERR(DBERR_BADHEADER);
    } else if (header->version == 0) {
        error = DBERR(DBERR_BADHEADER);
    } else if (header->index_count - 1 > 63) {
        error = DBERR(DBERR_BADHEADER);
    } else if ((gn_uint32)header->node_size - 1 > 4095) {
        error = DBERR(DBERR_BADHEADER);
    } else if ((gn_uint32)header->hash_size - 1 > 4095) {
        error = DBERR(DBERR_BADHEADER);
    } else if (header->alignment == 0 || header->alignment > 4096) {
        error = DBERR(DBERR_BADHEADER);
    } else if (header->free_list && (header->free_list > db->eof || _dbi_is_free(db, header->free_list, 8))) {
        error = DBERR(DBERR_BADHEADER);
    } else if (header->free_index_list &&
               (header->free_index_list > db->eof || _dbi_is_free(db, header->free_index_list, 8))) {
        error = DBERR(DBERR_BADHEADER);
    } else if (header->userdata_offset &&
               (header->userdata_offset > db->eof || _dbi_is_free(db, header->userdata_offset, header->userdata_size))) {
        error = DBERR(DBERR_BADHEADER);
    } else {
        for (i = 0; i < count; i++) {
            if (header->indices[i].root &&
                (header->indices[i].root > db->eof || _dbi_is_free(db, header->indices[i].root, header->node_size))) {
                error = DBERR(DBERR_BADHEADER);
                break;
            }
        }
    }
    return error;
}

gn_uint32 hash_adjust_size(db_t db, gn_uint32 size)
{
    gn_uint32 alignment = db->header->alignment;
    gn_uint32 units = size / alignment;

    if (size != units * alignment)
        size = units * alignment + alignment;
    return size;
}

gn_error hash_read(db_t db, gn_uint32 offset, void *buffer, gn_uint32 size, gn_uint32 *got)
{
    return _dbi_read(db, offset, buffer, size, got);
}

gn_error hash_new_record(db_t db, const void *data, gn_uint32 size)
{
    return _dbi_new_record_from_data(db, 0, 0, data, size);
}

gn_error hash_record_offset(db_t db, db_record *record, gn_uint32 *offset)
{
    *offset = record->offset;
    return 0;
}

gn_error hash_free_record_block(db_t db, db_record *record)
{
    gn_uint32 offset = record->offset;

    _dbi_free_block(db, offset, _dbi_adjust_size(db, record->size));
    record->offset = 0;
    return 0;
}

gn_error hash_get_free_block(db_t db, gn_uint32 *offset, gn_uint32 size)
{
    return _dbi_get_free_block(db, offset, size);
}

gn_error hash_free_block(db_t db, gn_uint32 offset, gn_uint32 size)
{
    return _dbi_free_block(db, offset, size);
}

void _dbi_init_hash_helpers(db_t db)
{
    gn_uint32 i;
    db_hash_type *type;

    db->helpers.malloc = _gnmem_malloc;
    db->helpers.realloc = _gnmem_realloc;
    db->helpers.free = _gnmem_free;
    db->helpers.adjust_size = hash_adjust_size;
    db->helpers.get_free_block = hash_get_free_block;
    db->helpers.free_block = hash_free_block;
    db->helpers.read = hash_read;
    db->helpers.new_record = hash_new_record;
    db->helpers.record_offset = hash_record_offset;
    db->helpers.free_record_block = hash_free_record_block;
    i = 0;
    type = db->hash_types;
    for (; i < db->hash_type_count && type != NULL; i++, type++) {
        if (type->init != NULL)
            type->init(&db->helpers, db, type->id);
    }
}

void _dbi_deinit_hash_helpers(db_t db)
{
    gn_uint32 i = 0;
    db_hash_type *type;

    type = db->hash_types;
    for (; i < db->hash_type_count && type != NULL; i++, type++) {
        if (type->deinit != NULL)
            type->deinit(&db->helpers, db, type->id);
    }
}
