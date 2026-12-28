/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

gn_bool_t gn_GCSP_IsRegistered(gn_gcsp_header_t *header)
{
    if (header != NULL && header->user != NULL && header->user_tag != NULL)
        return 1;
    return 0;
}

gn_error_t gn_GCSP_REGISTER(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, uxml_element_t **response,
                            gn_gcsp_header_t *header)
{
    gn_error_t error;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[GCSP_IDENT_SIZE] = "";
    uxml_element_t *created = NULL;
    uxml_element_t *extra;
    gn_uint32_t i;

    error = gn_GCSP_new_XML_requests(&requests);
    if (error == GN_SUCCESS) {
        gnmem_memset(ident, 0, sizeof(ident));
        gn_snprintf(ident, sizeof(ident) - 1, "register%ld", gn_rand());
        error = gn_GCSP_new_REGISTER_XML_request(&created, requests, ident, header->client, header->client_tag, NULL,
                                                 NULL, NULL, header->version);
    }
    if (error == GN_SUCCESS && header->extras != 0) {
        for (i = 0; i < header->extras; i++) {
            extra = uXMLCloneElement(header->extra[i], 1);
            uXMLAddSubElement(created, extra);
        }
    }
    if (error == GN_SUCCESS)
        error = gn_GCSP_client_transact_XML(http, http_headers, requests, &responses);
    uXMLDisposeElement(requests);
    *response = responses;
    if (error == GN_SUCCESS) {
        error = gn_GCSP_get_REGISTER_XML_response(responses, ident, response, header);
        if (error == GN_SUCCESS) {
            uXMLRemoveSubElement(responses, *response, 0);
            uXMLSmartDisposeElement(&responses);
        }
    }
    return error;
}

gn_error_t gn_GCSP_new_REGISTER_XML_request(uxml_element_t **request, uxml_element_t *requests, const gn_char_t *ident,
                                            const gn_char_t *client, const gn_char_t *client_tag, const gn_char_t *user,
                                            const gn_char_t *user_tag, const gn_char_t *type, const gn_char_t *version)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *created = NULL;

    if (request == NULL && requests == NULL)
        return GN_ERROR(0x03, GNERR_InvalidArg);
    error = gn_GCSP_new_XML_request(&created, "REGISTER", NULL, NULL, "USER_ID", ident);
    if (error == GN_SUCCESS)
        error = gn_GCSP_add_VALIDATE_XML_request(created, client, client_tag, user, user_tag, type, version, NULL);
    if (error == GN_SUCCESS) {
        if (request != NULL)
            *request = created;
        if (requests != NULL)
            uXMLAddSubElement(requests, created);
    }
    return error;
}

gn_error_t gn_GCSP_get_REGISTER_XML_response(uxml_element_t *responses, const gn_char_t *ident,
                                             uxml_element_t **response, gn_gcsp_header_t *header)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t *user = NULL;
    gn_char_t *tag = NULL;
    gn_uint32_t status = 0;
    uxml_element_t *element;
    uxml_element_t *child;

    if (response == NULL)
        return GN_ERROR(0x03, GNERR_InvalidArg);
    error = gn_GCSP_get_XML_response(responses, response, ident, &status);
    if (error != GN_SUCCESS)
        return error;
    if (header != NULL) {
        element = uXMLGetSubElementFromStr(*response, "USER");
        if (element == NULL)
            return GCSPERR_InvalidResponse;
        child = uXMLGetSubElementFromStr(element, "IDENT");
        if (child != NULL)
            user = uXMLGetData(child);
        child = uXMLGetSubElementFromStr(element, "IDENT_TAG");
        if (child != NULL)
            tag = uXMLGetData(child);
        if (user == NULL || tag == NULL)
            return error;
        {
            if (header->user != NULL) {
                _gnmem_free(header->user);
                header->user = NULL;
            }
            header->user = _gnmem_malloc(gn_strlen(user) + 1);
            if (header->user == NULL)
                return GCSP_ERROR(GNERR_NoMemory);
            gn_strcpy(header->user, user);
            if (header->user_tag != NULL) {
                _gnmem_free(header->user_tag);
                header->user_tag = NULL;
            }
            header->user_tag = _gnmem_malloc(gn_strlen(tag) + 1);
            if (header->user_tag == NULL)
                goto no_memory;
            gn_strcpy(header->user_tag, tag);
        }
    }
    return error;
no_memory:
    return GCSP_ERROR(GNERR_NoMemory);
}
