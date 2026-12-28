#ifndef GN_RANDOM_H
#define GN_RANDOM_H

#include "gn_abs.h"

#define RANDOM_ERROR(code) GN_ERROR(0x22, code)

#define RANDOM_SEED_SIZE 16

gn_error_t gn_random_set_random_seed_bin(const void *data, gn_uint32_t size);
gn_error_t gn_random_set_and_lock_random_seed_bin(const void *seed, gn_uint32_t size);
gn_error_t gn_random_unlock_random_seed(void);
gn_error_t gn_random_get_random_bin(void *out, gn_uint32_t size);
gn_error_t gn_random_get_random_uint32(gn_uint32_t *value);
gn_error_t _gn_random_set_random_seed_uint32(gn_uint32_t value);
gn_error_t _uint32_to_be_array(gn_uint32_t value, gn_uchar_t *out);
gn_error_t _be_array_to_uint32(const gn_char_t *data, gn_uint32_t *value);

#endif
