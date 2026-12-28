/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

gn_error_t gn_GCSP_LIST_LOOKUP(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                               const gn_char_t *type, const gn_char_t *level, const gn_char_t *tag,
                               uxml_element_t **response, gn_uint32_t *status)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[GCSP_IDENT_SIZE] = "";

    if (header == NULL || response == NULL || type == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "listlookup%ld", gn_rand());
    if (error == GN_SUCCESS)
        error = gn_GCSP_new_LIST_XML_request(NULL, requests, ident, type, level, tag);
    if (error == GN_SUCCESS)
        error = gn_GCSP_HELLO_transact(http, http_headers, header, requests, &responses);
    *response = responses;
    if (error == GN_SUCCESS) {
        error = gn_GCSP_get_XML_response(responses, response, ident, status);
        if (error == GN_SUCCESS) {
            uXMLRemoveSubElement(responses, *response, 0);
            uXMLSmartDisposeElement(&responses);
        }
    }
    uXMLSmartDisposeElement(&requests);
    return error;
}

gn_error_t gn_GCSP_LISTS_LOOKUP(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                                gn_gcsp_list_t *lists, gn_uint32_t count)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_uint32_t i;

    if (header == NULL || lists == NULL || count == 0)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    for (i = 0; i < count; i++) {
        gn_sprintf(lists[i].ident, "listlookup%ld", gn_rand());
        error = gn_GCSP_new_LIST_XML_request(NULL, requests, lists[i].ident, lists[i].type, lists[i].level,
                                             lists[i].tag);
        if (error != GN_SUCCESS)
            goto done;
    }
    if (error == GN_SUCCESS)
        error = gn_GCSP_HELLO_transact(http, http_headers, header, requests, &responses);
    if (error == GN_SUCCESS) {
        for (i = 0; i < count; i++) {
            error = gn_GCSP_get_XML_response(responses, &lists[i].response, lists[i].ident, &lists[i].status);
            if (error == GN_SUCCESS)
                uXMLRemoveSubElement(responses, lists[i].response, 0);
        }
        uXMLSmartDisposeElement(&responses);
    }
done:
    uXMLSmartDisposeElement(&requests);
    return error;
}

gn_error_t gn_GCSP_new_LIST_XML_request(uxml_element_t **request, uxml_element_t *requests, const gn_char_t *ident,
                                        const gn_char_t *type, const gn_char_t *level, const gn_char_t *tag)
{
    gn_error_t error;
    uxml_element_t *created = NULL;
    uxml_element_t *revision;
    uxml_element_t *element;

    error = gn_GCSP_new_XML_request(&created, "LIST", type, NULL, NULL, ident);
    if (error != GN_SUCCESS)
        return error;
    if (level != NULL && *level != 0) {
        revision = CreateXMLTagFromStr("REV", NULL);
        if (revision == NULL) {
            SmartDisposeXMLTag(&created);
            return GCSP_ERROR(GNERR_NoMemory);
        }
        AddXMLSubTag(created, revision);
        element = CreateXMLTagFromStr("LEVEL", level);
        if (element == NULL) {
            SmartDisposeXMLTag(&created);
            return GCSP_ERROR(GNERR_NoMemory);
        }
        AddXMLSubTag(revision, element);
        if (tag != NULL && *tag != 0) {
            element = CreateXMLTagFromStr("TAG", tag);
            if (element == NULL) {
                SmartDisposeXMLTag(&created);
                return GCSP_ERROR(GNERR_NoMemory);
            }
            AddXMLSubTag(revision, element);
        }
    }
    if (requests != NULL)
        AddXMLSubTag(requests, created);
    if (request != NULL)
        *request = created;
    else if (requests == NULL)
        SmartDisposeXMLTag(&created);
    return error;
}
