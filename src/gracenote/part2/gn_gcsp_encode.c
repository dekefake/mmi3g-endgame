/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"
#include "gn_compress.h"

gn_error_t gn_encrypt(const gn_char_t *type, const gn_char_t *key, const void *data, gn_uint32_t size, gn_char_t **out,
                      gn_uint32_t *out_size);

gn_error_t gn_gcsp_encode_request(const gn_gcsp_http_headers_t *headers, gn_char_t **rendered, const void *data,
                                  gn_uint32_t size, gn_char_t **out, gn_uint32_t *out_size)
{
    gn_error_t error;
    void *compressed = NULL;
    gn_uint32_t compressed_size = 0;
    gn_char_t *encrypted = NULL;
    gn_uint32_t encrypted_size = 0;
    gn_gcsp_http_headers_t copy = {0};

    if (headers == NULL || rendered == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (data == NULL) {
        error = gn_GCSP_render_headers(headers, rendered);
        return error;
    }
    if (size == 0 || out == NULL || out_size == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    copy = *headers;
    *out = _gnmem_malloc(size);
    if (*out == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    gnmem_memcpy(*out, data, size);
    *out_size = size;
    if (copy.compression != NULL && gn_strlen(copy.compression) != 0) {
        if (copy.compression_checksum_type != NULL && gn_strlen(copy.compression_checksum_type) != 0) {
            error = gn_checksum(copy.compression_checksum_type, *out, *out_size, &copy.compression_checksum);
            if (error != GN_SUCCESS)
                return error;
        }
        error = gn_compress(copy.compression, *out, *out_size, &compressed, &compressed_size);
        if (error != GN_SUCCESS)
            return error;
        _gnmem_free(*out);
        *out = NULL;
        *out_size = 0;
        *out = compressed;
        *out_size = compressed_size;
    }
    if (copy.encryption != NULL && gn_strlen(copy.encryption) != 0) {
        if (copy.encryption_checksum_type != NULL && gn_strlen(copy.encryption_checksum_type) != 0) {
            error = gn_checksum(copy.encryption_checksum_type, *out, *out_size, &copy.encryption_checksum);
            if (error != GN_SUCCESS)
                return error;
        }
        error = gn_encrypt(copy.encryption, copy.encryption_key, *out, *out_size, &encrypted, &encrypted_size);
        if (error != GN_SUCCESS)
            return error;
        _gnmem_free(*out);
        *out = NULL;
        *out_size = 0;
        compressed = NULL;
        compressed_size = 0;
        *out = encrypted;
        *out_size = encrypted_size;
    }
    error = gn_GCSP_render_headers(headers, rendered);
    if (copy.compression_checksum != NULL) {
        _gnmem_free(copy.compression_checksum);
        copy.compression_checksum = NULL;
    }
    if (copy.encryption_checksum != NULL) {
        _gnmem_free(copy.encryption_checksum);
        copy.encryption_checksum = NULL;
    }
    return error;
}

gn_error_t gn_gcsp_check_response(const gn_gcsp_http_headers_t *headers, const gn_char_t *data)
{
    gn_gcsp_failure_t failure = {{0}};
    gn_error_t error = GN_SUCCESS;

    if (headers == NULL)
        return GN_ERROR(0x08, GNERR_InvalidArg);
    if (headers->protocol == NULL) {
        error = GCSP_ERROR(0x012c);
        if (headers->http_status != NULL) {
            switch (gn_atou32(headers->http_status) / 100) {
            case 4:
                error = GN_ERROR(0x08, 0x0128);
                break;
            case 5:
                error = GN_ERROR(0x08, 0x0129);
                break;
            }
        }
    } else if (gn_stricmp(headers->protocol, "gemp") == 0) {
        gn_gcsp_parse_failure(data, &failure);
        if (failure.error == GCSPERR_RegistrationRequired)
            error = failure.error;
        else
            error = GCSP_ERROR(0x054a);
    }
    return error;
}
