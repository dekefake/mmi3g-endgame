/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

gn_error_t gn_GCSP_DVD_LOOKUP_TUID(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                                   const gn_char_t *tui, const gn_char_t *tag, uxml_element_t **response,
                                   gn_uint32_t *status)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[GCSP_IDENT_SIZE] = "";
    gn_char_t output[] = "DVD_SET";

    if (header == NULL || response == NULL || tui == NULL || tag == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "dvdtuiidlookup%ld", gn_rand());
    if (error == GN_SUCCESS)
        error = gn_GCSP_new_DVD_LOOKUP_XML_TUID_request(NULL, requests, ident, tui, tag, output);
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

gn_error_t gn_GCSP_DVD_LOOKUP_MEDIAID(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                      gn_gcsp_header_t *header, const gn_char_t *media_id, const gn_char_t *type,
                                      const gn_char_t *scope, const gn_char_t *location, uxml_element_t **response,
                                      gn_uint32_t *status)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[GCSP_IDENT_SIZE] = "";
    gn_char_t output[] = "DVD_SET";

    if (header == NULL || response == NULL || media_id == NULL || type == NULL || scope == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "dvdmediaidlookup%ld", gn_rand());
    if (error == GN_SUCCESS)
        error = gn_GCSP_new_DVD_LOOKUP_XML_MEDIAID_request(NULL, requests, ident, media_id, type, scope, location,
                                                           output);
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

gn_error_t gn_GCSP_new_DVD_LOOKUP_XML_TUID_request(uxml_element_t **request, uxml_element_t *requests,
                                                   const gn_char_t *ident, const gn_char_t *tui, const gn_char_t *tag,
                                                   const gn_char_t *output)
{
    gn_error_t error;
    uxml_element_t *created = NULL;
    uxml_element_t *element;

    error = gn_GCSP_new_XML_request(&created, "LOOKUP", "DVD", "TUI_ID", output, ident);
    if (error != GN_SUCCESS)
        return error;
    element = uXMLCreateElementFromStr("TUI", NULL);
    if (element == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    uXMLAddSubElement(created, element);
    error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "ID", tui, NULL);
    error = uXMLAddSubElementFromStrChecked(element, error, "TAG", tag, NULL);
    if (requests != NULL)
        uXMLAddSubElement(requests, created);
    if (request != NULL)
        *request = created;
    else if (requests == NULL)
        uXMLSmartDisposeElement(&created);
    return error;
}

gn_error_t gn_GCSP_new_DVD_LOOKUP_XML_MEDIAID_request(uxml_element_t **request, uxml_element_t *requests,
                                                      const gn_char_t *ident, const gn_char_t *media_id,
                                                      const gn_char_t *type, const gn_char_t *scope,
                                                      const gn_char_t *location, const gn_char_t *output)
{
    gn_error_t error;
    uxml_element_t *created = NULL;
    uxml_element_t *element;

    error = gn_GCSP_new_XML_request(&created, "LOOKUP", "DVD", "MEDIA_ID", output, ident);
    if (error != GN_SUCCESS)
        return error;
    element = uXMLCreateElementFromStr("MEDIA_ID", NULL);
    if (element == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    uXMLAddSubElement(created, element);
    error = uXMLSetDataFromStr(element, media_id);
    if (error != GN_SUCCESS)
        return error;
    error = uXMLSetAttrFromStr(element, "TYPE", type);
    if (error != GN_SUCCESS)
        return error;
    error = uXMLSetAttrFromStr(element, "SCOPE", scope);
    if (error != GN_SUCCESS)
        return error;
    if (gn_stricmp(scope, "VTS") == 0) {
        if (location == NULL)
            return GN_ERROR(0x03, GNERR_InvalidArg);
        error = uXMLSetAttrFromStr(element, "LOC", location);
        if (error != GN_SUCCESS)
            return error;
    }
    if (requests != NULL)
        uXMLAddSubElement(requests, created);
    if (request != NULL)
        *request = created;
    else if (requests == NULL)
        uXMLSmartDisposeElement(&created);
    return error;
}
