#ifndef TOC_STORAGE_H
#define TOC_STORAGE_H

#include "gn_abs.h"

#define TOC_MAX_OFFSETS 100

#define TOC_STORAGE_GAPS 0x01
#define TOC_STORAGE_OFFSETS 0x02
#define TOC_STORAGE_ENCRYPTED 0x10

#define TOC_COUNT(toc) (toc)[0]
#define TOC_OFFSET(toc, i) (toc)[(i) + 1]

#define STORAGE_FLAGS(storage) (storage)[0]
#define STORAGE_COUNT(storage) (storage)[1]
#define STORAGE_DATA(storage) &(storage)[2]
#define STORAGE_FIRST(storage) (storage)[2]
#define STORAGE_GAP(storage, i) (storage)[(i) + 3]

gn_uint32_t is_gap_storage_okay(const gn_uint32_t *offset, gn_uint32_t count);
gn_uint32_t convert_toc_for_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                    gn_uint32_t size, gn_uint32_t *written, gn_uint16_t *key);
gn_uint32_t convert_toc_for_gap_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                        gn_uint32_t size);
gn_uint32_t convert_toc_for_offset_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                           gn_uint32_t size);
gn_uint32_t convert_toc_from_storage(gn_uint16_t *storage, gn_uint32_t *toc);
gn_uint32_t convert_toc_from_gap_storage(gn_uint16_t *storage, gn_uint32_t *toc);
gn_uint32_t convert_toc_from_offset_storage(gn_uint16_t *storage, gn_uint32_t *toc);
gn_int32_t toc_storage_size(gn_uint16_t *storage);
gn_int32_t gap_storage_size(gn_uint32_t count);
gn_int32_t offset_storage_size(gn_uint32_t count);

gn_int32_t read_toc_stdin(void);
gn_int32_t read_toc_file(gn_handle_t handle, gn_uint32_t *toc);
gn_int32_t read_toc_file_name(const gn_char_t *name, gn_uint32_t *toc);
gn_int32_t convert_toc_string_to_array(const gn_char_t *text, gn_uint32_t *toc);
gn_int32_t convert_toc_array_to_string(gn_uint32_t *toc, gn_char_t *text, gn_uint32_t size);

gn_uint32_t crypt_get_encrypted_size(gn_uint32_t size, gn_uint16_t type);
gn_int32_t crypt_sym_encrypt(gn_uint16_t *key, const void *data, gn_uint32_t size, void *out, gn_uint32_t *out_size);

#endif
