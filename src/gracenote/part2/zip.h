#ifndef ZIP_H
#define ZIP_H

gn_error_t zip_compress(const void *data, gn_int32_t size, void **out, gn_uint32_t *out_size);
gn_error_t zip_uncompress(const void *data, gn_int32_t size, void **out, gn_uint32_t *out_size);
void zip_free(void *data);

gn_int32_t gnzlib_compress2(void *out, gn_uint32_t *out_size, const void *data, gn_uint32_t size, gn_int32_t level);
gn_int32_t gnzlib_uncompress(void *out, gn_uint32_t *out_size, const void *data, gn_uint32_t size);

#endif
