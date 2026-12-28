#ifndef GN_DYN_BUF_H
#define GN_DYN_BUF_H

#include "gn_abs.h"

#define DYNBUF_ERROR(code) GN_ERROR(0x0a, code)

typedef struct gn_dyn_buf {
    gn_uchar_t *data;
    gn_uint32_t length;
    gn_uint32_t size;
    gn_uint32_t grow;
} gn_dyn_buf_t;

gn_dyn_buf_t *gn_dyn_buf_create(gn_uint32_t size, gn_uint32_t grow);
gn_dyn_buf_t *gn_dyn_buf_clone(gn_dyn_buf_t *buf);
void gn_dyn_buf_dispose(gn_dyn_buf_t *buf);
void *gn_dyn_buf_dispose_and_return_buffer(gn_dyn_buf_t *buf);
gn_error_t gn_dyn_buf_append_buf(gn_dyn_buf_t *buf, const void *data, gn_uint32_t length);
gn_error_t gn_dyn_buf_append_str(gn_dyn_buf_t *buf, const gn_char_t *text);
gn_error_t gn_dyn_buf_compact(gn_dyn_buf_t *buf);
void *gn_dyn_buf_get_data(gn_dyn_buf_t *buf);
gn_uint32_t gn_dyn_buf_get_length(gn_dyn_buf_t *buf);

#endif
