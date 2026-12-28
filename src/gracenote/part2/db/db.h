#ifndef DB_H
#define DB_H

#include "../gn_abs.h"

#define DB_OPEN_READ 1
#define DB_OPEN_WRITE 3

typedef struct db_params {
    gn_uint32_t keys;
    gn_uint32_t reserved[7];
} db_params_t;

typedef gn_error_t (*db_transform_t)(gn_int32_t key, gn_uint32_t flags, const void *data, gn_uint32_t size,
                                     void *arg, void **out, gn_uint32_t *out_size);

gn_error_t db_create_ex(gn_handle_t *db, const gn_char_t *name, gn_uint32_t keys, const gn_uint32_t *key_types,
                        const void *transforms, void *arg);
gn_error_t db_open_ex(gn_handle_t *db, const gn_char_t *name, gn_uint32_t mode, const void *transforms, void *arg);
gn_error_t db_close(gn_handle_t db);
gn_error_t db_get_params(gn_handle_t db, db_params_t *params);
gn_error_t db_get_userdata(gn_handle_t db, void *data, gn_uint32_t *size);
gn_error_t db_set_userdata(gn_handle_t db, const void *data, gn_uint32_t size);
void db_free_userdata(gn_handle_t db, void *data);
gn_error_t db_create_record(gn_handle_t db, gn_handle_t *record, const void *data, gn_uint32_t size, gn_uint32_t keys);
gn_error_t db_add_key(gn_handle_t db, gn_handle_t record, gn_uint32_t key, const void *data, gn_uint32_t size);
gn_error_t db_add_record(gn_handle_t db, gn_handle_t record);
gn_error_t db_find_record(gn_handle_t db, gn_handle_t *record, gn_uint32_t key, const void *data, gn_uint32_t size);
gn_error_t db_delete_record(gn_handle_t db, gn_handle_t record);
void db_free_record(gn_handle_t db, gn_handle_t record);
void *db_record_data(gn_handle_t record);
gn_uint32_t db_record_data_length(gn_handle_t record);
void *db_record_key(gn_handle_t record, gn_uint32_t key);
gn_error_t db_create_iterator(gn_handle_t db, gn_handle_t *iterator, gn_uint32_t key, const void *data,
                              gn_uint32_t size, gn_uint32_t flags);
gn_error_t db_iterate_next(gn_handle_t db, gn_handle_t iterator, gn_handle_t *record);
void db_free_iterator(gn_handle_t db, gn_handle_t iterator);

#endif
