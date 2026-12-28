/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

gn_error_t gn_GCSP_copy_validation(gn_gcsp_header_t **out, const gn_gcsp_header_t *header)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t i;

    if (out == NULL || header == NULL || *out != NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    *out = _gnmem_malloc(sizeof(**out));
    if (*out == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    gnmem_memset(*out, 0, sizeof(**out));
    if (error == GN_SUCCESS && header->client != NULL) {
        (*out)->client = gn_strdup(header->client);
        if ((*out)->client == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && header->client_tag != NULL) {
        (*out)->client_tag = gn_strdup(header->client_tag);
        if ((*out)->client_tag == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && header->user != NULL) {
        (*out)->user = gn_strdup(header->user);
        if ((*out)->user == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && header->user_tag != NULL) {
        (*out)->user_tag = gn_strdup(header->user_tag);
        if ((*out)->user_tag == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && header->version != NULL) {
        (*out)->version = gn_strdup(header->version);
        if ((*out)->version == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && header->session != NULL) {
        (*out)->session = gn_strdup(header->session);
        if ((*out)->session == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
    }
    if (error == GN_SUCCESS && header->extra != NULL) {
        (*out)->extra = _gnmem_malloc(header->extras * sizeof(*header->extra));
        if ((*out)->extra == NULL)
            error = GCSP_ERROR(GNERR_NoMemory);
        if (error == GN_SUCCESS) {
            (*out)->extras = header->extras;
            for (i = 0; i < header->extras; i++) {
                (*out)->extra[i] = uXMLCloneElement(header->extra[i], 1);
                if ((*out)->extra[i] == NULL) {
                    error = GCSP_ERROR(GNERR_NoMemory);
                    break;
                }
            }
        }
    }
    if (error != GN_SUCCESS)
        gn_GCSP_destroy_validation(*out);
    return GN_SUCCESS;
}

void gn_GCSP_destroy_validation(gn_gcsp_header_t *header)
{
    gn_uint32_t i = 0;

    if (header == NULL)
        return;
    if (header->version != NULL) {
        _gnmem_free(header->version);
        header->version = NULL;
    }
    if (header->client != NULL) {
        _gnmem_free(header->client);
        header->client = NULL;
    }
    if (header->client_tag != NULL) {
        _gnmem_free(header->client_tag);
        header->client_tag = NULL;
    }
    if (header->user != NULL) {
        _gnmem_free(header->user);
        header->user = NULL;
    }
    if (header->user_tag != NULL) {
        _gnmem_free(header->user_tag);
        header->user_tag = NULL;
    }
    if (header->session != NULL) {
        _gnmem_free(header->session);
        header->session = NULL;
    }
    if (header->extra != NULL) {
        for (i = 0; i < header->extras; i++)
            uXMLDisposeElement(header->extra[i]);
        _gnmem_free(header->extra);
        header->extra = NULL;
        header->extras = 0;
    }
}

gn_error_t gn_GCSP_validate_validation(const gn_gcsp_header_t *header)
{
    if (header == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (header->client == NULL)
        return GCSP_ERROR(0x0244);
    if (header->client_tag == NULL)
        return GCSP_ERROR(0x055c);
    if (header->user != NULL && header->user_tag == NULL)
        return GCSP_ERROR(0x055d);
    return GN_SUCCESS;
}

gn_error_t gn_GCSP_compare_validations(const gn_gcsp_header_t *first, const gn_gcsp_header_t *second, gn_bool_t *equal)
{
    gn_error_t error;
    gn_uint32_t i;

    if (first == NULL || second == NULL || equal == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    *equal = 1;
    error = gn_GCSP_compare_fields(first->version, second->version, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->client, second->client, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->client_tag, second->client_tag, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->session, second->session, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->user, second->user, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    error = gn_GCSP_compare_fields(first->user_tag, second->user_tag, equal);
    if (error != GN_SUCCESS)
        return error;
    if (!*equal)
        return GN_SUCCESS;
    if (first->extras != second->extras) {
        *equal = 0;
        return GN_SUCCESS;
    }
    if (first->extras != 0) {
        if (second->extra == NULL) {
            *equal = 0;
            return GN_SUCCESS;
        }
        for (i = 0; i < first->extras; i++) {
            *equal = EqualXMLElements(first->extra[i], second->extra[i]);
            if (!*equal)
                return GN_SUCCESS;
        }
    }
    return error;
}
