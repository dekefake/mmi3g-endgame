#ifndef DBI_INDEX_PRIVATE_H
#define DBI_INDEX_PRIVATE_H

#include "dbi.h"

gn_uint32_t hash_key(db_t *db, gn_uint32_t key, const gn_uchar_t *value, gn_uint32_t length)
    __asm__("FUN_08159c40");
gn_uint32_t find_entry(db_index_t *index, gn_uint32_t hash) __asm__("FUN_08159fa0");
gn_error_t match_record_key(db_t *db, gn_int32_t offset, db_data_t **data, gn_uint32_t *size, gn_uint32_t key,
                                   const void *value, gn_uint32_t length) __asm__("FUN_0815a060");
gn_error_t compare_key(db_data_t *data, gn_uint32_t type, gn_uint32_t key, const void *value,
                              gn_uint32_t length) __asm__("FUN_0815a180");
gn_error_t insert_entry(db_index_t *index, gn_int32_t offset, gn_uint32_t hash) __asm__("FUN_0815a280");
gn_error_t split_index(db_t *db, gn_int32_t offset, db_index_t *index, gn_int32_t index_offset,
                              gn_uint32_t hash, gn_uint32_t *new_hash, gn_int32_t *new_offset)
    __asm__("FUN_0815a300");
gn_error_t insert_block_entry(db_t *db, db_index_t *index, db_hash_block_t *block, gn_uint32_t hash,
                                     gn_uint32_t key) __asm__("FUN_0815a520");
gn_error_t split_index_for_block(db_t *db, db_hash_block_t *block, db_index_t *index, gn_int32_t index_offset,
                                        gn_uint32_t hash, gn_uint32_t *new_hash, gn_int32_t *new_offset,
                                        gn_uint32_t key) __asm__("FUN_0815a5a0");
gn_error_t insert_record(db_t *db, gn_int32_t index_offset, db_record_t *record, gn_uint32_t hash,
                                gn_uint32_t *new_hash, gn_int32_t *new_offset, gn_uint32_t key, const void *value,
                                gn_uint32_t length) __asm__("FUN_0815a640");
gn_error_t insert_block(db_t *db, gn_int32_t index_offset, db_hash_block_t *block, gn_uint32_t hash,
                               gn_uint32_t *new_hash, gn_int32_t *new_offset, gn_uint32_t key)
    __asm__("FUN_0815a860");
gn_error_t delete_record(db_t *db, db_index_t *index, gn_int32_t index_offset, db_record_t *record,
                                gn_uint32_t hash, gn_uint32_t key, const void *value, gn_uint32_t length)
    __asm__("FUN_0815aac0");
gn_error_t find_fruit(db_t *db, gn_int32_t index_offset, gn_int32_t *offset, gn_uint32_t hash)
    __asm__("FUN_0815ad20");
gn_error_t fetch_all(db_t *db, db_fetch_fn fetch, void *arg, gn_int32_t index_offset, gn_uint32_t depth,
                            gn_uint32_t key) __asm__("FUN_0815ae20");
gn_error_t find_next_record(db_t *db, gn_int32_t index_offset, db_record_t **record, db_iterator_t *iterator)
    __asm__("FUN_0815b0c0");
gn_int32_t find_next_entry(db_index_t *index, gn_uint32_t hash) __asm__("FUN_0815b420");
gn_error_t read_fruit(db_t *db, gn_uint32_t key, gn_int32_t offset, db_data_t **data, gn_uint32_t *size,
                             db_partial_t **partial) __asm__("FUN_0815b460");
gn_uint32_t difference(gn_uint32_t a, gn_uint32_t b) __asm__("FUN_0815b900");
gn_error_t rebalance(db_t *db, db_index_t *parent, gn_int32_t parent_offset, gn_uint32_t entry,
                            db_index_t *left, gn_int32_t left_offset) __asm__("FUN_0815b940");
gn_error_t check_index(db_t *db, gn_uint32_t key, gn_int32_t index_offset, gn_uint32_t check_records)
    __asm__("FUN_0815bd60");

#endif
