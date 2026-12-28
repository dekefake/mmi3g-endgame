#ifndef DBI_H
#define DBI_H

#include "../gn_abs.h"

#define DB_ERROR(code) GN_ERROR(0x02, code)
#define DBERR_NoMemory DB_ERROR(GNERR_NoMemory)
#define DBERR_NotFound DB_ERROR(GNERR_NotFound)
#define DBERR_IOError DB_ERROR(GNERR_IOError)
#define DBERR_InvalidArg DB_ERROR(GNERR_InvalidArg)
#define DBERR_Unsupported DB_ERROR(0x000f)
#define DBERR_Write DB_ERROR(0x0404)
#define DBERR_InvalidRead DB_ERROR(0x0408)
#define DBERR_Aborted DB_ERROR(0x0409)
#define DBERR_CorruptFreeList DB_ERROR(0x040c)
#define DBERR_CorruptRecord DB_ERROR(0x040d)
#define DBERR_CorruptHashBlock DB_ERROR(0x040e)
#define DBERR_IndexPastEOF DB_ERROR(0x040f)
#define DBERR_RecordPastEOF DB_ERROR(0x0410)
#define DBERR_IndexFree DB_ERROR(0x0411)
#define DBERR_RecordFree DB_ERROR(0x0412)
#define DBERR_HashBlockFree DB_ERROR(0x0413)
#define DBERR_BufferTooSmall DB_ERROR(0x0415)

#define DB_FLAG_DIRTY 0x02

#define DB_MODE_LOOKUP 0x01
#define DB_MODE_UPDATE 0x02
#define DB_MODE_WRITE_THROUGH 0x10

#define CACHE_USED 0x01
#define CACHE_DIRTY 0x02
#define CACHE_VALID 0x08
#define CACHE_READ 0x20
#define CACHE_HASH_BLOCK 0x40

#define XFORM_NODE 0x10
#define XFORM_WRITE 0x20
#define XFORM_IN_PLACE 0x100
#define XFORM_COPY 0x200

#define FETCH_WRITE 1
#define FETCH_FREE 4
#define FETCH_ABORT -1

#define DB_READ_SIZE 512

#define KEY_STRING 1
#define KEY_STRING_NOCASE 2
#define KEY_INT32 3

#define KEY_CUSTOM 0x100000
#define KEY_CUSTOM_BLOCK 0x200000

#define FRUIT_RECORD 0
#define HASH_BLOCK_OFFSETS 1
#define HASH_BLOCK_KEYS 2
#define HASH_BLOCK_CUSTOM 3

#define HASH_KEY_PREFIX 8

typedef struct db_key_info {
    gn_uint32_t type;
    gn_uint32_t hash;
    gn_int32_t root;
} db_key_info_t;

typedef struct db_header {
    gn_uint32_t magic;
    gn_uint32_t version;
    gn_uint32_t endianness;
    gn_uint32_t keys;
    gn_uint32_t index_size;
    gn_uint32_t hash_size;
    gn_uint32_t block_size;
    gn_uint32_t userdata;
    gn_int32_t free_indices;
    gn_int32_t free_blocks;
    gn_uint32_t reserved;
    db_key_info_t key[1];
} db_header_t;

typedef struct db_index_entry {
    gn_uint32_t hash;
    gn_int32_t offset;
} db_index_entry_t;

typedef struct db_index {
    gn_uint32_t level;
    gn_uint32_t count;
    gn_int32_t left;
    db_index_entry_t entry[1];
} db_index_t;

typedef struct db_key_pos {
    gn_uint32_t offset;
    gn_uint32_t size;
} db_key_pos_t;

typedef struct db_data {
    gn_uint32_t type;
    gn_uint32_t keys_size;
    gn_uint32_t data_size;
    db_key_pos_t key[1];
} db_data_t;

typedef struct db_record {
    gn_uint32_t size;
    gn_int32_t offset;
    gn_uint32_t length;
    db_data_t *data;
} db_record_t;

typedef struct db_hash_key {
    gn_int32_t offset;
    gn_char_t prefix[HASH_KEY_PREFIX];
} db_hash_key_t;

typedef struct db_hash_block {
    gn_uint32_t type;
    gn_uint32_t total;
    gn_uint32_t valid;
    union {
        gn_int32_t offset[1];
        db_hash_key_t key[1];
        struct {
            gn_uint32_t total;
            gn_uint32_t valid;
        } size;
    } u;
} db_hash_block_t;

typedef struct db_partial {
    void *first;
    gn_uint32_t reserved[3];
    void *second;
} db_partial_t;

typedef struct db_cache {
    gn_uint32_t flags;
    gn_uint32_t age;
    gn_int32_t refs;
    gn_int32_t offset;
    gn_uint32_t size;
    void *data;
    gn_uint32_t native_size;
    void *native;
    db_partial_t *partial;
} db_cache_t;

typedef struct db_key_cache {
    db_cache_t index;
    db_cache_t block;
} db_key_cache_t;

typedef struct db_extent {
    gn_int32_t offset;
    gn_int32_t size;
    struct db_extent *next;
    struct db_extent *prev;
} db_extent_t;

typedef struct db_free_list {
    gn_uint32_t flags;
    gn_uint32_t count;
    db_extent_t *head;
} db_free_list_t;

typedef struct db_free_entry {
    gn_int32_t size;
    gn_int32_t next;
} db_free_entry_t;

typedef struct db_iterator {
    gn_uint32_t size;
    gn_uint32_t from_key;
    gn_uint32_t key;
    void *value;
    gn_uint32_t length;
    gn_uint32_t first_hash;
    gn_uint32_t hash;
    gn_uint32_t reserved[2];
    gn_uint32_t position;
    gn_int32_t block;
} db_iterator_t;

typedef struct db_walk {
    gn_uint32_t reserved;
    gn_uint32_t hash;
} db_walk_t;

struct db;
struct db_helpers;

typedef gn_error_t (*db_hash_key_fn)(struct db_helpers *helpers, struct db *db, gn_uint32_t key, const void *value,
                                     gn_uint32_t length, gn_uint32_t *hash);
typedef gn_error_t (*db_hash_space_fn)(struct db_helpers *helpers, struct db *db, gn_uint32_t key,
                                       db_hash_block_t *block, gn_uint32_t *size, gn_int32_t *offset);
typedef gn_error_t (*db_hash_create_fn)(struct db_helpers *helpers, struct db *db, gn_int32_t offset, gn_uint32_t hash,
                                        gn_uint32_t key, db_hash_block_t **block, gn_uint32_t *size,
                                        gn_int32_t *block_offset);
typedef gn_error_t (*db_hash_insert_fn)(struct db_helpers *helpers, struct db *db, gn_uint32_t key, db_record_t *record,
                                        db_hash_block_t *block, db_partial_t *partial, gn_int32_t offset,
                                        db_hash_block_t **new_block, gn_uint32_t *new_size, gn_int32_t *new_offset);
typedef gn_error_t (*db_hash_append_fn)(struct db_helpers *helpers, struct db *db, gn_uint32_t key,
                                        db_hash_block_t *from, db_record_t *record, db_hash_block_t *block,
                                        db_partial_t *partial, gn_int32_t offset, db_hash_block_t **new_block,
                                        gn_uint32_t *new_size, gn_int32_t *new_offset);
typedef gn_error_t (*db_hash_find_fn)(struct db_helpers *helpers, struct db *db, db_hash_block_t *block,
                                      db_partial_t *partial, gn_int32_t offset, gn_uint32_t *position,
                                      gn_int32_t *order, gn_uint32_t key, const void *value, gn_uint32_t length,
                                      db_record_t **record, gn_uint32_t *found);
typedef gn_error_t (*db_hash_record_fn)(struct db_helpers *helpers, struct db *db, db_hash_block_t *block,
                                        db_partial_t *partial, gn_int32_t offset, gn_uint32_t position,
                                        db_record_t **record);

typedef struct db_hash_helper {
    gn_uint32_t key;
    gn_uint32_t partial_size;
    void *reserved1[2];
    db_hash_key_fn hash;
    db_hash_space_fn get_space;
    db_hash_create_fn create;
    db_hash_insert_fn insert;
    db_hash_append_fn append;
    void *reserved2;
    db_hash_find_fn find;
    void *reserved3;
    db_hash_record_fn get_record;
} db_hash_helper_t;

typedef struct db_helpers {
    gn_uint32_t ready;
    void *callback[9];
} db_helpers_t;

typedef struct db {
    gn_uint32_t flags;
    gn_uint32_t mode;
    gn_handle_t handle;
    db_header_t *header;
    gn_uint32_t reserved1[2];
    gn_int32_t eof;
    db_free_list_t free_indices;
    db_free_list_t free_blocks;
    gn_uint32_t index_size;
    gn_uint32_t reserved2[4];
    gn_uint32_t endianness;
    gn_uint32_t swapped;
    gn_uint32_t reserved3;
    gn_uint32_t hash_helper_count;
    db_hash_helper_t *hash_helper;
    db_helpers_t helpers;
    db_cache_t *index_cache;
    gn_uint32_t index_cache_size;
    gn_uint32_t index_cache_count;
    gn_uint32_t index_entries;
    db_walk_t *walk;
    gn_uint32_t reserved4;
    db_key_cache_t cache[1];
} db_t;

typedef gn_int32_t (*db_fetch_fn)(db_t *db, db_record_t *record, void *arg);

gn_uint32_t db_swap32(gn_uint32_t value);
gn_uint32_t db_system_endianness(void);
gn_error_t db_free_record(db_t *db, db_record_t *record);
void *db_record_key(db_record_t *record, gn_uint32_t key);
gn_uint32_t db_record_key_length(db_record_t *record, gn_uint32_t key);

gn_error_t _dbi_read(db_t *db, gn_int32_t offset, void *buffer, gn_uint32_t size, gn_uint32_t *count);
gn_error_t _dbi_write(db_t *db, gn_int32_t offset, const void *buffer, gn_uint32_t size, gn_uint32_t *count);
gn_error_t _dbi_get_eof(db_t *db, gn_int32_t *eof);
gn_error_t _dbi_set_eof(db_t *db, gn_int32_t eof);
gn_error_t _dbi_write_record(db_t *db, db_record_t *record);
gn_error_t _dbi_xform_node(db_t *db, gn_uint32_t flags, void *in, gn_uint32_t in_size, void *out,
                           gn_uint32_t *out_size, gn_uint32_t keep);
gn_error_t _dbi_xform_fruit(db_t *db, gn_uint32_t flags, void *in, gn_uint32_t in_size, void *out,
                            gn_uint32_t *out_size, gn_uint32_t keep);
gn_error_t _dbi_xform_block(db_t *db, gn_uint32_t flags, gn_uint32_t key, void *in, gn_uint32_t in_size, void *out,
                            gn_uint32_t *out_size, void *partial);
gn_error_t _dbi_xform_data(db_t *db, gn_uint32_t flags, void *in, gn_uint32_t in_size, void *out,
                           gn_uint32_t *out_size, gn_uint32_t keep);
gn_error_t _dbi_xform_data_keys(db_t *db, gn_uint32_t flags, gn_uint32_t key, void *in, gn_uint32_t in_size, void *out,
                                gn_uint32_t *out_size, gn_uint32_t keep);
gn_error_t _dbi_xform_free_list_entry(db_t *db, gn_uint32_t flags, void *in, gn_uint32_t in_size, void *out,
                                      gn_uint32_t *out_size, gn_uint32_t keep);
gn_error_t _dbi_init_hash_helpers(db_t *db);

gn_error_t _dbi_find_key_in_hash_block(db_t *db, db_record_t **record, db_hash_block_t *block, db_partial_t *partial,
                                       gn_int32_t offset, gn_uint32_t *position, gn_int32_t *order, gn_uint32_t key,
                                       const void *value, gn_uint32_t length);
gn_error_t _dbi_hash_insert(db_t *db, db_record_t *record, db_index_t *index, gn_int32_t index_offset,
                            gn_uint32_t entry, gn_uint32_t key, const void *value, gn_uint32_t length);
gn_error_t _dbi_hash_append_block(db_t *db, db_hash_block_t *block, db_index_t *index, gn_int32_t index_offset,
                                  gn_uint32_t entry, gn_uint32_t key);
gn_error_t _dbi_hash_get_space(db_t *db, gn_uint32_t key, db_hash_block_t *block, gn_int32_t *offset);
gn_error_t _dbi_hash_delete(db_t *db, db_record_t *record, db_index_t *index, gn_uint32_t entry,
                            db_hash_block_t *block, db_partial_t *partial, gn_int32_t offset, gn_uint32_t key,
                            const void *value, gn_uint32_t length);
gn_error_t _dbi_fetch_in_hash_block(db_t *db, db_fetch_fn fetch, void *arg, db_hash_block_t *block,
                                    db_partial_t *partial, gn_int32_t offset, gn_uint32_t key, const void *value,
                                    gn_uint32_t length);
gn_error_t _dbi_get_record_from_hash_block(db_t *db, gn_uint32_t key, db_record_t **record, db_hash_block_t *block,
                                           db_partial_t *partial, gn_int32_t offset, gn_uint32_t position);
gn_uint32_t _dbi_get_hash_block_valid_size(db_hash_block_t *block);
gn_uint32_t _dbi_get_hash_block_total_size(db_hash_block_t *block);
gn_uint32_t _dbi_get_hash_block_valid(db_hash_block_t *block);
gn_uint32_t _dbi_is_hash_block(gn_uint32_t type);
gn_int32_t _dbi_get_hash_entry_offset(db_hash_block_t *block, gn_uint32_t position);
gn_uint32_t _dbi_get_hash_info(db_t *db, gn_uint32_t key, db_hash_helper_t **helper);

gn_error_t _dbi_init_root_cache(db_t *db, gn_uint32_t key);
gn_error_t _dbi_read_into_cache(db_t *db, gn_int32_t offset, gn_uint32_t size, db_cache_t *cache);
gn_error_t _dbi_get_index(db_t *db, gn_int32_t offset, db_index_t **index);
gn_error_t _dbi_free_index(db_t *db, gn_int32_t offset, db_index_t *index);
gn_error_t _dbi_put_index(db_t *db, gn_int32_t offset, db_index_t *index);
gn_error_t _dbi_dump_index(db_t *db, gn_int32_t offset);
gn_error_t _dbi_get_hash_block(db_t *db, gn_int32_t offset, db_hash_block_t **block, db_partial_t **partial,
                               gn_uint32_t key, void *data, gn_uint32_t size);
gn_error_t _dbi_free_hash_block(db_t *db, gn_int32_t offset, db_hash_block_t *block, gn_uint32_t key);
gn_error_t _dbi_put_hash_block(db_t *db, gn_int32_t offset, db_hash_block_t *block, gn_uint32_t key);
gn_uint32_t _dbi_check_hash_block(db_t *db, gn_int32_t offset, gn_uint32_t key);
gn_uint32_t _dbi_check_hash_blocks(db_t *db, gn_int32_t offset);
gn_error_t _dbi_dump_hash_block(db_t *db, gn_int32_t offset, gn_uint32_t key);
gn_error_t _dbi_write_from_cache(db_t *db, db_cache_t *cache);
gn_error_t _dbi_free_cache(db_t *db, db_cache_t *cache);
void _dbi_setup_cache(db_t *db, gn_uint32_t size);
gn_uint32_t _dbi_get_hash_block_type(db_t *db, gn_uint32_t key);

gn_uint32_t _dbi_adjust_size(db_t *db, gn_uint32_t size);
gn_error_t _dbi_get_free_index(db_t *db, gn_int32_t *offset);
gn_error_t _dbi_get_free_block(db_t *db, gn_int32_t *offset, gn_uint32_t size);
gn_error_t _dbi_free_index_block(db_t *db, gn_int32_t offset);
gn_error_t _dbi_free_indices(db_t *db, gn_int32_t offset, gn_uint32_t size);
gn_error_t _dbi_free_block(db_t *db, gn_int32_t offset, gn_uint32_t size);
gn_uint32_t _dbi_is_free(db_t *db, gn_int32_t offset, gn_int32_t size);
gn_error_t _dbi_check_free_list(db_t *db, gn_int32_t offset);
gn_error_t _dbi_get_free_space(db_free_list_t *list, gn_uint32_t *largest, gn_uint32_t *total);
gn_error_t _dbi_init_free_list(db_t *db);
gn_error_t _dbi_cleanup_free_list(db_t *db);
gn_error_t _dbi_write_free_list(db_t *db);
void _dbi_dump_free_indices(void) __asm__("FUN_08158d60");
void _dbi_dump_free_blocks(void) __asm__("FUN_08158d80");

gn_error_t _dbi_new_index(db_t *db, gn_uint32_t key, gn_int32_t offset);
gn_error_t _dbi_add_record_to_index(db_t *db, db_record_t *record, gn_uint32_t key);
gn_error_t _dbi_add_block_to_index(db_t *db, db_hash_block_t *block, gn_uint32_t key, gn_uint32_t hash);
gn_error_t _dbi_delete_record_from_index(db_t *db, db_record_t *record, gn_uint32_t key);
gn_error_t _dbi_find_record_in_index(db_t *db, db_record_t **record, gn_uint32_t key, const void *value,
                                     gn_uint32_t length);
gn_error_t _dbi_fetch_records_in_index(db_t *db, db_fetch_fn fetch, void *arg, gn_uint32_t key, const void *value,
                                       gn_uint32_t length);
gn_error_t _dbi_iterate_records_in_index(db_t *db, db_record_t **record, db_iterator_t *iterator);
gn_error_t _dbi_check_index(db_t *db, gn_uint32_t key);
gn_error_t _dbi_new_record_from_data(db_t *db, gn_uint32_t key, db_data_t *data, gn_int32_t offset,
                                     db_record_t **record);
gn_error_t _dbi_free_record(db_t *db, db_record_t *record);

#endif
