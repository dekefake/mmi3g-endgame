/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gnencode.h"

#define BASE64_ERROR(code) GN_ERROR(0x0c, code)

extern const gn_uint32_t b2amap[];
extern const gn_char_t a2bmap[];

static gn_error_t put_bytes(gn_uint32_t bits, gn_uint32_t count, gn_uchar_t **out) __asm__("FUN_08146f80");

gn_error_t gnencode_base64_decode_size(gn_uint32_t size, gn_uint32_t *decoded_size, gn_bool_t terminate)
{
    if (decoded_size == NULL)
        return BASE64_ERROR(GNERR_InvalidArg);
    *decoded_size = size * 3 / 4;
    if (terminate == GN_TRUE)
        (*decoded_size)++;
    return GN_SUCCESS;
}

gn_error_t gnencode_base64_decode(const gn_uchar_t *text, gn_uint32_t size, void **out, gn_uint32_t *out_size,
                                  gn_bool_t terminate)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t state = 0;
    gn_uint32_t bits = 0;
    gn_uint32_t decoded_size = 0;
    gn_uchar_t *next = NULL;
    gn_uchar_t *data;
    gn_uint32_t value;
    gn_uint32_t i;

    if (text == NULL || out == NULL || size == 0)
        return BASE64_ERROR(GNERR_InvalidArg);
    error = gnencode_base64_decode_size(size, &decoded_size, terminate);
    if (error != GN_SUCCESS)
        return error;
    data = _gnmem_malloc(decoded_size);
    if (data == NULL)
        return BASE64_ERROR(GNERR_NoMemory);
    next = data;
    for (i = 0; i < size; i++, text++) {
        if (*text == '=') {
            switch (state) {
            case 0:
            case 1:
                _gnmem_free(data);
                return BASE64_ERROR(GNERR_InvalidFormat);
            case 2:
            case 3:
                put_bytes(bits, state - 1, &next);
                i = size;
                break;
            default:
                _gnmem_free(data);
                return BASE64_ERROR(0x000f);
            }
        } else {
            value = b2amap[*text];
            if (value == -1) {
                _gnmem_free(data);
                return BASE64_ERROR(GNERR_InvalidArg);
            }
            bits |= value << ((3 - state) * 6);
            if (state == 3) {
                put_bytes(bits, 3, &next);
                state = 0;
                bits = 0;
            } else
                state++;
        }
    }
    if (terminate == GN_TRUE) {
        *next = 0;
        next++;
    }
    *out = data;
    *out_size = next - data;
    return error;
}

static gn_error_t put_bytes(gn_uint32_t bits, gn_uint32_t count, gn_uchar_t **out)
{
    gn_uint32_t i;

    for (i = 0; i < count; i++, (*out)++)
        **out = bits >> ((2 - i) * 8);
    return GN_SUCCESS;
}

gn_error_t gnencode_base64_encode_size(gn_uint32_t size, gn_uint32_t *encoded_size, gn_bool_t terminate)
{
    if (encoded_size == NULL)
        return BASE64_ERROR(GNERR_InvalidArg);
    *encoded_size = (size + 2) * 4 / 3;
    if (terminate == GN_TRUE)
        (*encoded_size)++;
    return GN_SUCCESS;
}

gn_error_t gnencode_base64_encode(const gn_uchar_t *data, gn_uint32_t size, gn_char_t **out, gn_uint32_t *out_size,
                                  gn_bool_t terminate)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t count = 0;
    gn_uint32_t bits = 0;
    gn_uint32_t encoded_size = 0;
    gn_char_t *text;
    gn_char_t *next;
    gn_uint32_t digits;
    gn_uint32_t i;
    gn_uint32_t j;

    if (data == NULL || out == NULL || out_size == NULL)
        return BASE64_ERROR(GNERR_InvalidArg);
    error = gnencode_base64_encode_size(size, &encoded_size, terminate);
    if (error != GN_SUCCESS)
        return error;
    text = _gnmem_malloc(encoded_size);
    if (text == NULL)
        return BASE64_ERROR(GNERR_NoMemory);
    next = text;
    for (i = 0; i < size; i++, data++) {
        bits |= *data << ((2 - count) * 8);
        count++;
        if (count == 3 || i + 1 == size) {
            digits = count * 4 / 3;
            if (count * 4 % 3 != 0)
                digits++;
            for (j = 0; j < digits; j++, next++)
                *next = a2bmap[(bits >> ((3 - j) * 6)) & 0x3f];
            if (count == 3)
                count = 0;
            bits = 0;
        }
    }
    if (count % 3 != 0) {
        for (i = 0; i < 3 - count; i++, next++)
            *next = '=';
    }
    if (terminate == GN_TRUE)
        *next++ = 0;
    *out_size = next - text;
    *out = text;
    return error;
}
