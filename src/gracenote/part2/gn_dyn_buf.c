/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_dyn_buf.h"

gn_dyn_buf_t *gn_dyn_buf_create(gn_uint32_t size, gn_uint32_t grow)
{
    gn_dyn_buf_t *buf = _gnmem_malloc(sizeof(gn_dyn_buf_t));

    if (buf == NULL)
        return NULL;
    buf->data = _gnmem_malloc(size);
    if (buf->data == NULL) {
        _gnmem_free(buf);
        return NULL;
    }
    buf->length = 0;
    buf->size = size;
    buf->grow = grow;
    return buf;
}

gn_dyn_buf_t *gn_dyn_buf_clone(gn_dyn_buf_t *buf)
{
    gn_dyn_buf_t *copy;

    if (buf == NULL)
        return NULL;
    copy = _gnmem_malloc(sizeof(gn_dyn_buf_t));
    if (copy == NULL)
        return NULL;
    copy->data = _gnmem_malloc(buf->size);
    if (copy->data == NULL) {
        _gnmem_free(copy);
        return NULL;
    }
    gnmem_memcpy(copy->data, buf->data, buf->length);
    copy->length = buf->length;
    copy->size = buf->size;
    copy->grow = buf->grow;
    return copy;
}

void gn_dyn_buf_dispose(gn_dyn_buf_t *buf)
{
    if (buf != NULL) {
        if (buf->data != NULL)
            _gnmem_free(buf->data);
        _gnmem_free(buf);
    }
}

void *gn_dyn_buf_dispose_and_return_buffer(gn_dyn_buf_t *buf)
{
    void *data;

    if (buf == NULL)
        return NULL;
    data = buf->data;
    _gnmem_free(buf);
    return data;
}

gn_error_t gn_dyn_buf_append_buf(gn_dyn_buf_t *buf, const void *data, gn_uint32_t length)
{
    gn_uint32_t space;
    gn_uint32_t grow;
    gn_uint32_t size;
    gn_uchar_t *larger;

    if (buf == NULL || data == NULL)
        return DYNBUF_ERROR(GNERR_InvalidArg);
    if (length == 0)
        return GN_SUCCESS;
    space = buf->size - buf->length;
    if (space < length) {
        grow = length - space;
        if (grow < buf->grow)
            grow = buf->grow;
        size = buf->size + grow;
        larger = _gnmem_realloc(buf->data, size);
        if (larger == NULL)
            return DYNBUF_ERROR(GNERR_NoMemory);
        buf->data = larger;
        buf->size = size;
    }
    gnmem_memcpy(buf->data + buf->length, data, length);
    buf->length += length;
    return GN_SUCCESS;
}

gn_error_t gn_dyn_buf_append_str(gn_dyn_buf_t *buf, const gn_char_t *text)
{
    if (text == NULL)
        return DYNBUF_ERROR(GNERR_InvalidArg);
    return gn_dyn_buf_append_buf(buf, text, gn_strlen(text));
}

gn_error_t gn_dyn_buf_compact(gn_dyn_buf_t *buf)
{
    gn_uchar_t *smaller;

    if (buf == NULL)
        return DYNBUF_ERROR(GNERR_InvalidArg);
    smaller = _gnmem_realloc(buf->data, buf->length);
    if (smaller == NULL)
        return DYNBUF_ERROR(GNERR_NoMemory);
    buf->data = smaller;
    buf->size = buf->length;
    return GN_SUCCESS;
}

void *gn_dyn_buf_get_data(gn_dyn_buf_t *buf)
{
    return buf != NULL ? buf->data : NULL;
}

gn_uint32_t gn_dyn_buf_get_length(gn_dyn_buf_t *buf)
{
    return buf != NULL ? buf->length : 0;
}
