/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi.h"

static void update_header(db_t *db, db_free_list_t *list) __asm__("FUN_08158140");
static gn_error_t extend_file(db_t *db, gn_int32_t *offset, gn_int32_t size) __asm__("FUN_08158180");
static db_extent_t *split_extent(db_extent_t *extent, gn_uint32_t size) __asm__("FUN_081581e0");
static gn_uint32_t take_extent(db_free_list_t *list, gn_int32_t *offset, gn_uint32_t size,
                               gn_uint32_t min_split) __asm__("FUN_08158220");
static gn_error_t add_extent(db_free_list_t *list, gn_int32_t offset, gn_uint32_t size) __asm__("FUN_08158420");
static gn_uint32_t is_in_list(db_free_list_t *list, gn_int32_t offset, gn_int32_t size) __asm__("FUN_08158740");
static void clear_list(db_free_list_t *list) __asm__("FUN_08158940");
static gn_error_t read_list(db_t *db, db_free_list_t *list, gn_int32_t offset) __asm__("FUN_08158980");
static gn_error_t write_list(db_t *db, db_free_list_t *list) __asm__("FUN_08158b20");
static void init_list(db_free_list_t *list) __asm__("FUN_08158c20");

gn_uint32_t _dbi_adjust_size(db_t *db, gn_uint32_t size)
{
    db_header_t *header = db->header;
    gn_uint32_t block_size;
    gn_uint32_t blocks;
    gn_uint32_t needed;

    if (size != header->index_size) {
        block_size = header->block_size;
        blocks = size / block_size;
        if (size != blocks * block_size) {
            needed = blocks + 1;
            size = needed * block_size;
        }
    }
    return size;
}

static void update_header(db_t *db, db_free_list_t *list)
{
    db->header->free_indices = db->free_indices.head ? db->free_indices.head->offset : 0;
    db->header->free_blocks = db->free_blocks.head ? db->free_blocks.head->offset : 0;
    db->flags |= DB_FLAG_DIRTY;
    list->flags |= DB_FLAG_DIRTY;
}

static gn_error_t extend_file(db_t *db, gn_int32_t *offset, gn_int32_t size)
{
    gn_error_t error;
    gn_int32_t eof;

    error = _dbi_get_eof(db, &eof);
    if (error == GN_SUCCESS) {
        size = _dbi_adjust_size(db, size);
        error = _dbi_set_eof(db, eof + size);
        if (error == GN_SUCCESS)
            *offset = eof;
    }
    return error;
}

static db_extent_t *split_extent(db_extent_t *extent, gn_uint32_t size)
{
    db_extent_t *rest;

    rest = _gnmem_malloc(sizeof(*rest));
    if (rest == NULL)
        return NULL;
    rest->size = extent->size - size;
    rest->offset = extent->offset + size;
    extent->size = size;
    return rest;
}

static gn_uint32_t take_extent(db_free_list_t *list, gn_int32_t *offset, gn_uint32_t size, gn_uint32_t min_split)
{
    db_extent_t *best = NULL;
    db_extent_t *rest = NULL;
    db_extent_t *extent;

    for (extent = list->head; extent != NULL; extent = extent->next) {
        if (extent->size == size) {
            best = extent;
            break;
        }
        if (extent->size > size) {
            if (best == NULL || (gn_uint32_t)extent->size < best->size)
                best = extent;
        }
    }
    if (best == NULL)
        return 0;
    rest = NULL;
    if (best->size - size >= min_split)
        rest = split_extent(best, size);
    if (rest != NULL) {
        rest->next = best->next;
        rest->prev = best->prev;
        if (best->next != NULL)
            best->next->prev = rest;
        if (best == list->head)
            list->head = rest;
        else
            best->prev->next = rest;
    } else {
        if (best->next != NULL)
            best->next->prev = best->prev;
        if (best == list->head)
            list->head = best->next;
        else
            best->prev->next = best->next;
    }
    *offset = best->offset;
    _gnmem_free(best);
    return 1;
}

gn_error_t _dbi_get_free_index(db_t *db, gn_int32_t *offset)
{
    gn_error_t error;

    if (!take_extent(&db->free_indices, offset, db->header->index_size, db->header->index_size))
        error = extend_file(db, offset, db->header->index_size);
    else {
        update_header(db, &db->free_indices);
        error = GN_SUCCESS;
    }
    return error;
}

gn_error_t _dbi_get_free_block(db_t *db, gn_int32_t *offset, gn_uint32_t size)
{
    gn_error_t error;

    size = _dbi_adjust_size(db, size);
    if (!take_extent(&db->free_blocks, offset, size, db->header->block_size))
        error = extend_file(db, offset, size);
    else {
        update_header(db, &db->free_blocks);
        error = GN_SUCCESS;
    }
    return error;
}

static gn_error_t add_extent(db_free_list_t *list, gn_int32_t offset, gn_uint32_t size)
{
    db_extent_t *added;
    db_extent_t *next;
    db_extent_t *prev = NULL;

    added = _gnmem_malloc(sizeof(*added));
    if (added == NULL)
        return DBERR_NoMemory;
    added->offset = offset;
    added->size = size;
    added->prev = NULL;
    added->next = NULL;
    next = list->head;
    if (next == NULL) {
        added->next = NULL;
        added->prev = NULL;
        list->head = added;
    } else if (next->offset > added->offset) {
        if (next->offset == added->offset + added->size) {
            next->offset = added->offset;
            next->size += added->size;
            _gnmem_free(added);
        } else {
            added->next = list->head;
            added->prev = NULL;
            if (added->next != NULL)
                added->next->prev = added;
            list->head = added;
        }
    } else {
        while (next != NULL && next->offset < added->offset) {
            prev = next;
            next = next->next;
        }
        if (next != NULL && prev != NULL && prev->offset + prev->size == added->offset &&
            next->offset == added->offset + added->size) {
            prev->size += added->size + next->size;
            prev->next = next->next;
            if (next->next != NULL)
                next->next->prev = prev;
            _gnmem_free(added);
            _gnmem_free(next);
        } else if (next != NULL && next->offset == added->offset + added->size) {
            next->offset = added->offset;
            next->size += added->size;
            _gnmem_free(added);
        } else if (prev != NULL && prev->offset + prev->size == added->offset) {
            prev->size += added->size;
            _gnmem_free(added);
            return GN_SUCCESS;
        } else {
            added->prev = prev;
            added->next = next;
            if (prev != NULL)
                prev->next = added;
            if (added->next != NULL)
                added->next->prev = added;
        }
    }
    return GN_SUCCESS;
}

gn_error_t _dbi_free_index_block(db_t *db, gn_int32_t offset)
{
    gn_error_t error;

    _dbi_dump_index(db, offset);
    error = add_extent(&db->free_indices, offset, db->header->index_size);
    if (error == GN_SUCCESS)
        update_header(db, &db->free_indices);
    return error;
}

gn_error_t _dbi_free_indices(db_t *db, gn_int32_t offset, gn_uint32_t size)
{
    gn_error_t error;

    _dbi_dump_index(db, offset);
    error = add_extent(&db->free_indices, offset, size);
    if (error == GN_SUCCESS)
        update_header(db, &db->free_indices);
    return error;
}

gn_error_t _dbi_free_block(db_t *db, gn_int32_t offset, gn_uint32_t size)
{
    gn_error_t error;

    error = add_extent(&db->free_blocks, offset, size);
    if (error == GN_SUCCESS)
        update_header(db, &db->free_blocks);
    return error;
}

gn_uint32_t _dbi_is_free(db_t *db, gn_int32_t offset, gn_int32_t size)
{
    gn_uint32_t found = 0;

    if (db->free_indices.head != NULL)
        found = is_in_list(&db->free_indices, offset, size);
    if (!found && db->free_blocks.head != NULL)
        found = is_in_list(&db->free_blocks, offset, size);
    return found;
}

static gn_uint32_t is_in_list(db_free_list_t *list, gn_int32_t offset, gn_int32_t size)
{
    db_extent_t *extent;

    if (list != NULL) {
        for (extent = list->head; extent != NULL; extent = extent->next) {
            if (offset >= extent->offset && offset < extent->offset + extent->size)
                return 1;
            if (offset + size > extent->offset && offset + size <= extent->offset + extent->size)
                return 1;
        }
    }
    return 0;
}

gn_error_t _dbi_check_free_list(db_t *db, gn_int32_t offset)
{
    gn_error_t error;
    db_free_entry_t entry;
    gn_uint32_t count;
    gn_uint32_t native_size;
    gn_uint32_t swapped = 0;

    if (offset == 0)
        return GN_SUCCESS;
    if (db->swapped)
        swapped = 1;
    do {
        db_free_entry_t *native = NULL;
        db_free_entry_t last = {0, 0};

        count = 0;
        error = _dbi_read(db, offset, &entry, sizeof(entry), &count);
        if (error != GN_SUCCESS)
            return error;
        if (swapped) {
            error = _dbi_xform_free_list_entry(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, &entry, count,
                                               &native, &native_size, 0);
            if (error != GN_SUCCESS)
                return error;
            if (native != &entry) {
                entry = *native;
                _gnmem_free(native);
            }
        }
        if (entry.size == 0)
            return DBERR_CorruptFreeList;
        if (last.next != 0 && entry.next != 0 && last.next >= entry.next)
            return DBERR_CorruptFreeList;
        if (entry.next == 0)
            break;
        last = entry;
        offset = last.next;
    } while (offset != 0);
    return error;
}

gn_error_t _dbi_get_free_space(db_free_list_t *list, gn_uint32_t *largest, gn_uint32_t *total)
{
    db_extent_t *extent;

    if (list != NULL) {
        for (extent = list->head; extent != NULL; extent = extent->next) {
            *total += extent->size;
            if (extent->size > *largest)
                *largest = extent->size;
        }
    }
    return GN_SUCCESS;
}

static void clear_list(db_free_list_t *list)
{
    db_extent_t *extent;
    db_extent_t *next;

    extent = list->head;
    while (extent != NULL) {
        next = extent;
        extent = extent->next;
        _gnmem_free(next);
    }
    list->head = NULL;
    list->count = 0;
}

static gn_error_t read_list(db_t *db, db_free_list_t *list, gn_int32_t offset)
{
    gn_error_t error;
    db_free_entry_t entry;
    gn_uint32_t count;
    db_free_entry_t *native;
    gn_uint32_t native_size;
    gn_uint32_t swapped = 0;
    db_extent_t *added;
    db_extent_t *extent;
    db_extent_t *last;

    if (offset == 0)
        return GN_SUCCESS;
    if (db->swapped)
        swapped = 1;
    do {
        native = NULL;
        count = 0;
        error = _dbi_read(db, offset, &entry, sizeof(entry), &count);
        if (error != GN_SUCCESS)
            return error;
        if (swapped) {
            error = _dbi_xform_free_list_entry(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, &entry, count,
                                               &native, &native_size, 0);
            if (error != GN_SUCCESS)
                return error;
        } else
            native = &entry;
        if (native->size == 0) {
            clear_list(list);
            return DBERR_CorruptFreeList;
        }
        added = _gnmem_malloc(sizeof(*added));
        if (added == NULL)
            return DBERR_NoMemory;
        added->offset = offset;
        added->size = native->size;
        added->next = NULL;
        added->prev = NULL;
        if (list->head == NULL)
            list->head = added;
        else {
            last = list->head;
            extent = last;
            while (extent != NULL) {
                last = extent;
                extent = extent->next;
            }
            added->next = extent;
            if (extent != NULL)
                extent->prev = added;
            added->prev = last;
            last->next = added;
        }
        offset = native->next;
        if (native != &entry)
            _gnmem_free(native);
    } while (offset != 0);
    return GN_SUCCESS;
}

static gn_error_t write_list(db_t *db, db_free_list_t *list)
{
    gn_error_t error = GN_SUCCESS;
    db_free_entry_t entry;
    db_free_entry_t *native;
    gn_uint32_t native_size;
    gn_uint32_t count;
    gn_uint32_t swapped = db->swapped != 0;
    db_extent_t *extent;

    for (extent = list->head; extent != NULL; extent = extent->next) {
        native = NULL;
        entry.size = extent->size;
        entry.next = extent->next ? extent->next->offset : 0;
        if (swapped) {
            error = _dbi_xform_free_list_entry(db, db->endianness | XFORM_IN_PLACE | XFORM_WRITE, &entry, sizeof(entry),
                                               &native, &native_size, 0);
            if (error != GN_SUCCESS)
                return error;
        } else
            native = &entry;
        error = _dbi_write(db, extent->offset, &entry, sizeof(entry), &count);
        if (native != &entry)
            _gnmem_free(native);
        if (count != sizeof(entry))
            return error ? error : DBERR_Write;
    }
    return error;
}

static void init_list(db_free_list_t *list)
{
    list->count = 0;
    list->head = NULL;
    list->flags &= ~DB_FLAG_DIRTY;
}

gn_error_t _dbi_init_free_list(db_t *db)
{
    gn_error_t error;

    init_list(&db->free_indices);
    init_list(&db->free_blocks);
    if (!(db->mode & DB_MODE_UPDATE))
        return GN_SUCCESS;
    error = read_list(db, &db->free_indices, db->header->free_indices);
    if (error == GN_SUCCESS)
        error = read_list(db, &db->free_blocks, db->header->free_blocks);
    return error;
}

gn_error_t _dbi_cleanup_free_list(db_t *db)
{
    clear_list(&db->free_indices);
    clear_list(&db->free_blocks);
    return GN_SUCCESS;
}

gn_error_t _dbi_write_free_list(db_t *db)
{
    gn_error_t error = GN_SUCCESS;
    db_free_list_t *list;

    list = &db->free_indices;
    if (list->flags & DB_FLAG_DIRTY) {
        error = write_list(db, list);
        list->flags &= ~DB_FLAG_DIRTY;
    }
    if (error == GN_SUCCESS) {
        list = &db->free_blocks;
        if (list->flags & DB_FLAG_DIRTY) {
            error = write_list(db, list);
            list->flags &= ~DB_FLAG_DIRTY;
        }
    }
    return error;
}

void _dbi_dump_free_indices(void)
{
}

void _dbi_dump_free_blocks(void)
{
}
