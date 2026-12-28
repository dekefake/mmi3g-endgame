/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"
#include "gn_random.h"

static const gn_char_t header_protocol[] = "X-GN-Protocol";
const gn_char_t gn_gcsp_header_compression[] = "X-GN-Compression";
const gn_char_t gn_gcsp_header_encryption[] = "X-GN-Encryption";
static const gn_char_t header_accept[] = "X-GN-Encryption-Accept";
static const gn_char_t field_version[] = "version";
static const gn_char_t field_key[] = "key";
static const gn_char_t field_random[] = "rnd";
static const gn_char_t field_checksum_type[] = "cksum-type";
static const gn_char_t field_checksum[] = "cksum";
static const gn_char_t assign_version[] = "version=";
static const gn_char_t assign_key[] = "key=";
static const gn_char_t assign_random[] = "rnd=";
static const gn_char_t assign_checksum_type[] = "cksum-type=";
static const gn_char_t assign_checksum[] = "cksum=";
static const gn_char_t crypt_first[] = "gn-crypt-1";
static const gn_char_t crypt_second[] = "gn-crypt-2";
static const gn_char_t crypt_third[] = "gn-crypt-3";

gn_error_t gn_GCSP_copy_GCSP_header(gn_gcsp_http_headers_t **out, const gn_gcsp_http_headers_t *headers)
{
    gn_error_t error = GN_SUCCESS;

    if (out == NULL || headers == NULL || *out != NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    *out = _gnmem_malloc(sizeof(**out));
    if (*out == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    gnmem_memset(*out, 0, sizeof(**out));
    if (error == GN_SUCCESS && headers->encryption != NULL) {
        (*out)->encryption = gn_strdup(headers->encryption);
        if ((*out)->encryption == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->encryption_key != NULL) {
        (*out)->encryption_key = gn_strdup(headers->encryption_key);
        if ((*out)->encryption_key == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->accept_encryption != NULL) {
        (*out)->accept_encryption = gn_strdup(headers->accept_encryption);
        if ((*out)->accept_encryption == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->accept_key != NULL) {
        (*out)->accept_key = gn_strdup(headers->accept_key);
        if ((*out)->accept_key == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->accept_private != NULL) {
        (*out)->accept_private = gn_strdup(headers->accept_private);
        if ((*out)->accept_private == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->protocol != NULL) {
        (*out)->protocol = gn_strdup(headers->protocol);
        if ((*out)->protocol == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->protocol_version != NULL) {
        (*out)->protocol_version = gn_strdup(headers->protocol_version);
        if ((*out)->protocol_version == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->compression != NULL) {
        (*out)->compression = gn_strdup(headers->compression);
        if ((*out)->compression == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->compression_checksum_type != NULL) {
        (*out)->compression_checksum_type = gn_strdup(headers->compression_checksum_type);
        if ((*out)->compression_checksum_type == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->compression_checksum != NULL) {
        (*out)->compression_checksum = gn_strdup(headers->compression_checksum);
        if ((*out)->compression_checksum == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->encryption_checksum_type != NULL) {
        (*out)->encryption_checksum_type = gn_strdup(headers->encryption_checksum_type);
        if ((*out)->encryption_checksum_type == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->encryption_checksum != NULL) {
        (*out)->encryption_checksum = gn_strdup(headers->encryption_checksum);
        if ((*out)->encryption_checksum == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && headers->http_status != NULL)
        (*out)->http_status = gn_strdup(headers->http_status);
    return GN_SUCCESS;
}

gn_error_t gn_GCSP_compare_fields(const gn_char_t *first, const gn_char_t *second, gn_bool_t *equal)
{
    if (equal == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    *equal = 1;
    if (first != NULL) {
        if (second == NULL)
            *equal = 0;
        else if (gn_strcmp(first, second) != 0)
            *equal = 0;
    } else if (second != NULL) {
        *equal = 0;
    }
    return GN_SUCCESS;
}

gn_error_t gn_GCSP_compare_GCSP_headers(const gn_gcsp_http_headers_t *first, const gn_gcsp_http_headers_t *second,
                                        gn_bool_t *equal)
{
    gn_error_t error;

    if (first == NULL || second == NULL || equal == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    *equal = 1;
    error = gn_GCSP_compare_fields(first->accept_key, second->accept_key, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->accept_encryption, second->accept_encryption, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->encryption_key, second->encryption_key, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->encryption, second->encryption, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->accept_private, second->accept_private, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->protocol, second->protocol, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->protocol_version, second->protocol_version, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->compression, second->compression, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->compression_checksum, second->compression_checksum, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->encryption_checksum_type, second->encryption_checksum_type, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->encryption_checksum, second->encryption_checksum, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->http_status, second->http_status, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    return GN_SUCCESS;
}

void gn_GCSP_destroy_headers(gn_gcsp_http_headers_t *headers)
{
    if (headers == NULL)
        return;
    if (headers->compression_checksum_type != NULL) {
        _gnmem_free(headers->compression_checksum_type);
        headers->compression_checksum_type = NULL;
    }
    if (headers->compression_checksum != NULL) {
        _gnmem_free(headers->compression_checksum);
        headers->compression_checksum = NULL;
    }
    if (headers->compression != NULL) {
        _gnmem_free(headers->compression);
        headers->compression = NULL;
    }
    if (headers->protocol != NULL) {
        _gnmem_free(headers->protocol);
        headers->protocol = NULL;
    }
    if (headers->protocol_version != NULL) {
        _gnmem_free(headers->protocol_version);
        headers->protocol_version = NULL;
    }
    if (headers->encryption != NULL) {
        _gnmem_free(headers->encryption);
        headers->encryption = NULL;
    }
    if (headers->encryption_key != NULL) {
        _gnmem_free(headers->encryption_key);
        headers->encryption_key = NULL;
    }
    if (headers->accept_key != NULL) {
        _gnmem_free(headers->accept_key);
        headers->accept_key = NULL;
    }
    if (headers->accept_encryption != NULL) {
        _gnmem_free(headers->accept_encryption);
        headers->accept_encryption = NULL;
    }
    if (headers->encryption_checksum_type != NULL) {
        _gnmem_free(headers->encryption_checksum_type);
        headers->encryption_checksum_type = NULL;
    }
    if (headers->encryption_checksum != NULL) {
        _gnmem_free(headers->encryption_checksum);
        headers->encryption_checksum = NULL;
    }
    if (headers->accept_private != NULL) {
        _gnmem_free(headers->accept_private);
        headers->accept_private = NULL;
    }
    if (headers->http_status != NULL) {
        _gnmem_free(headers->http_status);
        headers->http_status = NULL;
    }
}

void gn_GCSP_destroy_HTTP_req(gn_gcsp_http_t *http)
{
    if (http == NULL)
        return;
    if (http->data != NULL) {
        _gnmem_free(http->data);
        http->data = NULL;
    }
    http->data_size = 0;
    if (http->content_type != NULL) {
        _gnmem_free(http->content_type);
        http->content_type = NULL;
    }
    if (http->method != NULL) {
        _gnmem_free(http->method);
        http->method = NULL;
    }
    if (http->headers != NULL) {
        _gnmem_free(http->headers);
        http->headers = NULL;
    }
    http->proxy_port = 0;
    if (http->proxy_host != NULL) {
        _gnmem_free(http->proxy_host);
        http->proxy_host = NULL;
    }
    if (http->url != NULL) {
        _gnmem_free(http->url);
        http->url = NULL;
    }
    if (http->user_agent != NULL) {
        _gnmem_free(http->user_agent);
        http->user_agent = NULL;
    }
}

gn_error_t gn_GCSP_render_headers(const gn_gcsp_http_headers_t *headers, gn_char_t **out)
{
    gn_uint32_t size = 0;
    gn_char_t *position;

    if (headers == NULL || out == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (headers->protocol != NULL) {
        size += gn_strlen(header_protocol) + gn_strlen(": ") + gn_strlen(headers->protocol);
        if (headers->protocol_version != NULL)
            size += gn_strlen("; ") + gn_strlen(field_version) + gn_strlen("=")
                    + gn_strlen(headers->protocol_version);
        size += gn_strlen("\r\n");
    }
    if (headers->compression != NULL) {
        size += gn_strlen(gn_gcsp_header_compression) + gn_strlen(": ") + gn_strlen(headers->compression);
        if (headers->compression_checksum_type != NULL && headers->compression_checksum != NULL)
            size += gn_strlen("; ") + gn_strlen(field_checksum_type) + gn_strlen("=")
                    + gn_strlen(headers->compression_checksum_type) + gn_strlen("; ") + gn_strlen(field_checksum)
                    + gn_strlen("=") + gn_strlen(headers->compression_checksum);
        size += gn_strlen("\r\n");
    }
    if (headers->encryption != NULL && headers->encryption_key != NULL) {
        size += gn_strlen(gn_gcsp_header_encryption) + gn_strlen(": ") + gn_strlen(headers->encryption)
                + gn_strlen("; ") + gn_strlen(field_key) + gn_strlen("=") + gn_strlen(headers->encryption_key);
        if (headers->encryption_checksum_type != NULL && headers->encryption_checksum != NULL)
            size += gn_strlen("; ") + gn_strlen(field_checksum_type) + gn_strlen("=")
                    + gn_strlen(headers->encryption_checksum_type) + gn_strlen("; ") + gn_strlen(field_checksum)
                    + gn_strlen("=") + gn_strlen(headers->encryption_checksum);
        size += gn_strlen("\r\n");
    } else if (headers->encryption != NULL) {
        size += gn_strlen(gn_gcsp_header_encryption) + gn_strlen(": ") + gn_strlen(headers->encryption)
                + gn_strlen("\r\n");
    }
    if (headers->accept_encryption != NULL && headers->accept_key != NULL) {
        size += gn_strlen(header_accept) + gn_strlen(": ") + gn_strlen(headers->accept_encryption)
                + gn_strlen("; ") + gn_strlen(field_key) + gn_strlen("=") + gn_strlen(headers->accept_key);
        size += gn_strlen("\r\n");
    }
    *out = _gnmem_malloc(size + 1);
    if (*out == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    gnmem_memset(*out, 0, size + 1);
    position = *out;
    if (headers->protocol != NULL) {
        position += gn_sprintf(position, "%s: %s", header_protocol, headers->protocol);
        if (headers->protocol_version != NULL)
            position += gn_sprintf(position, "; %s=%s", field_version, headers->protocol_version);
        position += gn_sprintf(position, "\r\n");
    }
    if (headers->compression != NULL) {
        position += gn_sprintf(position, "%s: %s", gn_gcsp_header_compression, headers->compression);
        if (headers->compression_checksum_type != NULL && headers->compression_checksum != NULL)
            position += gn_sprintf(position, "; %s=%s; %s=%s", field_checksum_type, headers->compression_checksum_type,
                                   field_checksum, headers->compression_checksum);
        position += gn_sprintf(position, "\r\n");
    }
    if (headers->encryption != NULL && headers->encryption_key != NULL) {
        position += gn_sprintf(position, "%s: %s; %s=%s", gn_gcsp_header_encryption, headers->encryption, field_key,
                               headers->encryption_key);
        if (headers->encryption_checksum_type != NULL && headers->encryption_checksum != NULL)
            position += gn_sprintf(position, "; %s=%s; %s=%s", field_checksum_type, headers->encryption_checksum_type,
                                   field_checksum, headers->encryption_checksum);
        position += gn_sprintf(position, "\r\n");
    } else if (headers->encryption != NULL) {
        position += gn_sprintf(position, "%s: %s%s", gn_gcsp_header_encryption, headers->encryption, "\r\n");
    }
    if (headers->accept_encryption != NULL && headers->accept_key != NULL) {
        position += gn_sprintf(position, "%s: %s; %s=%s", header_accept, headers->accept_encryption, field_key,
                               headers->accept_key);
        position += gn_sprintf(position, "\r\n");
    }
    *position = 0;
    return GN_SUCCESS;
}

gn_error_t gn_GCSP_parse_headers(gn_char_t *text, gn_gcsp_http_headers_t *headers)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t *line;
    gn_char_t *end;
    gn_char_t *value;

    if (text == NULL || headers == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    line = text;
    while ((end = gn_strstr(line, "\r\n")) != NULL) {
        *end = 0;
        end += gn_strlen("\r\n"); value = gn_strstr(line, ":");
        if (value == NULL) {
            if (gn_strncmp(line, "HTTP", gn_strlen("HTTP")) == 0) {
                value = gn_strstr(line, " ");
                if (value != NULL) {
                    while (gn_strncmp(value, " ", gn_strlen(" ")) == 0)
                        value++;
                    headers->http_status = value;
                }
            } else {
                return GCSP_ERROR(0x012c);
            }
            line = end;
            continue;
        }
        *value = 0;
        value++;
        while (value != NULL && gn_isspace(*value))
            value++;
        if (gn_stricmp(line, header_protocol) == 0) {
            headers->protocol = value;
            while ((value = gn_strstr(value, ";")) != NULL) {
                *value = 0;
                value++;
                while (gn_isspace(*value))
                    value++;
                if (gn_strncmp(value, assign_version, gn_strlen(assign_version)) == 0) {
                    value += gn_strlen(assign_version);
                    headers->protocol_version = value;
                }
            }
        } else if (gn_stricmp(line, gn_gcsp_header_compression) == 0) {
            headers->compression = value;
            while ((value = gn_strstr(value, ";")) != NULL) {
                *value = 0;
                value++;
                while (gn_isspace(*value))
                    value++;
                if (gn_strncmp(value, assign_checksum_type, gn_strlen(assign_checksum_type)) == 0) {
                    value += gn_strlen(assign_checksum_type);
                    headers->compression_checksum_type = value;
                } else if (gn_strncmp(value, assign_checksum, gn_strlen(assign_checksum)) == 0) {
                    value += gn_strlen(assign_checksum);
                    headers->compression_checksum = value;
                }
            }
        } else if (gn_stricmp(line, gn_gcsp_header_encryption) == 0) {
            headers->encryption = value;
            while ((value = gn_strstr(value, ";")) != NULL) {
                *value = 0;
                value++;
                while (gn_isspace(*value))
                    value++;
                if (gn_strncmp(value, assign_key, gn_strlen(assign_key)) == 0) {
                    value += gn_strlen(assign_key);
                    headers->encryption_key = value;
                } else if (gn_strncmp(value, assign_checksum_type, gn_strlen(assign_checksum_type)) == 0) {
                    value += gn_strlen(assign_checksum_type);
                    headers->encryption_checksum_type = value;
                } else if (gn_strncmp(value, assign_checksum, gn_strlen(assign_checksum)) == 0) {
                    value += gn_strlen(assign_checksum);
                    headers->encryption_checksum = value;
                }
            }
        } else if (gn_stricmp(line, header_accept) == 0) {
            headers->accept_encryption = value;
            while ((value = gn_strstr(value, ";")) != NULL) {
                *value = 0;
                value++;
                while (gn_isspace(*value))
                    value++;
                if (gn_strncmp(value, assign_key, gn_strlen(assign_key)) == 0) {
                    value += gn_strlen(assign_key);
                    headers->accept_key = value;
                } else if (gn_strncmp(value, assign_random, gn_strlen(assign_random)) == 0) {
                    value += gn_strlen(assign_random);
                    if (value != NULL && gn_strlen(value) != 0)
                        error = gn_random_set_random_seed_bin(value, gn_strlen(value));
                }
            }
        }
        line = end;
    }
    return error;
}
