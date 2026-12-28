/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

gn_error_t gn_GCSP_HELLO_transact(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                                  uxml_element_t *requests, uxml_element_t **responses)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t ident[GCSP_IDENT_SIZE] = "";
    uxml_element_t *received = NULL;
    uxml_element_t *sent = NULL;
    uxml_element_t *response = NULL;
    uxml_element_t *hello = NULL;
    uxml_element_t *extra;
    gn_uint32_t i;

    if (responses == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (!gn_GCSP_IsRegistered(header)) {
        error = gn_GCSP_REGISTER(http, http_headers, responses, header);
        if (error != GN_SUCCESS)
            return error;
        uXMLSmartDisposeElement(responses);
    }
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "hello%ld", gn_rand());
    if (requests != NULL)
        sent = requests;
    else
        gn_GCSP_new_XML_requests(&sent);
    error = gn_GCSP_new_HELLO_XML_request(&hello, sent, ident, header->client, header->client_tag, header->user,
                                          header->user_tag, NULL, header->version, header->session);
    if (error == GN_SUCCESS && header->extras != 0) {
        for (i = 0; i < header->extras; i++) {
            extra = uXMLCloneElement(header->extra[i], 1);
            uXMLAddSubElement(hello, extra);
        }
    }
    if (error == GN_SUCCESS)
        error = gn_GCSP_client_transact_XML(http, http_headers, sent, &received);
    if (requests == NULL && sent != NULL)
        uXMLSmartDisposeElement(&sent);
    if (error != GN_SUCCESS) {
        if (responses != NULL)
            *responses = received;
        else
            uXMLSmartDisposeElement(&received);
        return error;
    }
    if (error == GN_SUCCESS)
        error = gn_GCSP_get_HELLO_XML_response(received, ident, &response, header);
    if (error != GN_SUCCESS) {
        if (responses != NULL)
            *responses = response;
        else
            uXMLSmartDisposeElement(&response);
        return error;
    }
    uXMLSmartDisposeElement(&response);
    if (responses != NULL)
        *responses = received;
    else
        uXMLSmartDisposeElement(&received);
    return error;
}

gn_error_t gn_GCSP_new_HELLO_XML_request(uxml_element_t **request, uxml_element_t *requests, const gn_char_t *ident,
                                         const gn_char_t *client, const gn_char_t *client_tag, const gn_char_t *user,
                                         const gn_char_t *user_tag, const gn_char_t *type, const gn_char_t *version,
                                         const gn_char_t *session)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *created = NULL;

    if (request == NULL && requests == NULL)
        return GN_ERROR(0x03, GNERR_InvalidArg);
    error = gn_GCSP_new_XML_request(&created, "HELLO", NULL, "SESSION_ID", "SESSION_ID", ident);
    if (error == GN_SUCCESS)
        error = gn_GCSP_add_VALIDATE_XML_request(created, client, client_tag, user, user_tag, type, version, session);
    if (error == GN_SUCCESS) {
        if (request != NULL)
            *request = created;
        if (requests != NULL)
            uXMLAddSubElement(requests, created);
    }
    return error;
}

gn_error_t gn_GCSP_get_HELLO_XML_response(uxml_element_t *responses, const gn_char_t *ident, uxml_element_t **response,
                                          gn_gcsp_header_t *header)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t status = 0;
    uxml_element_t *element;
    gn_char_t *session;

    if (response == NULL)
        return GN_ERROR(0x03, GNERR_InvalidArg);
    error = gn_GCSP_get_XML_response(responses, response, ident, &status);
    if (error != GN_SUCCESS)
        return error;
    uXMLRemoveSubElement(responses, *response, 0);
    if (header != NULL) {
        element = uXMLGetSubElementFromStr(*response, "SESSION_ID");
        if (element != NULL) {
            session = uXMLGetData(element);
            if (session != NULL) {
                if (header->session != NULL) {
                    _gnmem_free(header->session);
                    header->session = NULL;
                }
                header->session = _gnmem_malloc(gn_strlen(session) + 1);
                if (header->session == NULL)
                    return GCSP_ERROR(GNERR_NoMemory);
                gn_strcpy(header->session, session);
            }
        }
    }
    return error;
}
