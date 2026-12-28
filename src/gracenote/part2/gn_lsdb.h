#ifndef GN_LSDB_H
#define GN_LSDB_H

#include "gn_abs.h"

#define LSDB_ERROR(code) GN_ERROR(0x1a, code)
#define LSDB_KEYS 4

typedef struct gn_lsdb_header {
    gn_uint32_t value[3];
    gn_uchar_t data[36];
} gn_lsdb_header_t;

gn_error_t gn_lsdb_open(const gn_char_t *name, gn_bool_t read_only, gn_handle_t *db);
gn_error_t gn_lsdb_create(const gn_char_t *name, gn_handle_t *db);
gn_error_t gn_lsdb_get_file_revision(gn_handle_t db, gn_uint16_t *major, gn_uint16_t *minor);
gn_error_t gn_lsdb_set_file_revision(gn_handle_t db, gn_uint16_t major, gn_uint16_t minor);
gn_error_t gn_lsdb_close(gn_handle_t db);
gn_error_t gn_lsdb_get_hdr(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, gn_lsdb_header_t *header);
gn_error_t gn_lsdb_set_hdr(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, const gn_lsdb_header_t *header);
gn_error_t gn_lsdb_add_update_record(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, const void *data,
                                     gn_uint32_t size);
gn_error_t gn_lsdb_get_elem_record(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, void **data, gn_uint32_t *size);
gn_error_t gn_lsdb_delete_records(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, gn_uint32_t mask);
gn_error_t gn_lsdb_create_element_iterator(gn_handle_t db, gn_uint32_t key, gn_uint32_t id, gn_handle_t *iterator);
gn_error_t gn_lsdb_iterate_next_element(gn_handle_t db, gn_uint32_t key, gn_uint32_t mask, gn_uint32_t id,
                                        gn_handle_t iterator, gn_uint32_t *found, void **data, gn_uint32_t *size);
gn_error_t gn_lsdb_destroy_element_iterator(gn_handle_t db, gn_uint32_t key, gn_handle_t iterator);

#endif
