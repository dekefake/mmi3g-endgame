/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

gn_error_t gn_GCSP_POPULARITY(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers, gn_gcsp_header_t *header,
                              const gn_char_t *tui, const gn_char_t *tag, const gn_char_t *type,
                              const gn_char_t *output, uxml_element_t **response)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[GCSP_IDENT_SIZE] = "";

    if (header == NULL || response == NULL || tui == NULL || tag == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "popularity%ld", gn_rand());
    if (error == GN_SUCCESS)
        error = gn_GCSP_new_POPULARITY_XML_request(NULL, requests, ident, tui, tag, type, output);
    if (error == GN_SUCCESS)
        error = gn_GCSP_HELLO_transact(http, http_headers, header, requests, &responses);
    *response = responses;
    if (error == GN_SUCCESS) {
        error = gn_GCSP_get_XML_response(responses, response, ident, NULL);
        if (error == GN_SUCCESS) {
            uXMLRemoveSubElement(responses, *response, 0);
            uXMLSmartDisposeElement(&responses);
        }
    }
    uXMLSmartDisposeElement(&requests);
    return error;
}

gn_error_t gn_GCSP_new_POPULARITY_XML_request(uxml_element_t **request, uxml_element_t *requests,
                                              const gn_char_t *ident, const gn_char_t *tui, const gn_char_t *tag,
                                              const gn_char_t *type, const gn_char_t *output)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *created = NULL;
    uxml_element_t *element;

    if (tui != NULL)
        error = gn_GCSP_new_XML_request(&created, "POPULARITY", type, "TUI_ID", output, ident);
    else
        error = gn_GCSP_new_XML_request(&created, "POPULARITY", type, "CHAINED", output, ident);
    if (error != GN_SUCCESS)
        return error;
    if (tui != NULL) {
        element = uXMLCreateElementFromStr("TUI", NULL);
        if (element == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
        uXMLAddSubElement(created, element);
        error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "ID", tui, NULL);
        error = uXMLAddSubElementFromStrChecked(element, error, "TAG", tag, NULL);
    } else {
        element = uXMLCreateElementFromStr("INPUT_LOCATOR", NULL);
        if (element == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
        uXMLAddSubElement(created, element);
        error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "INPUT_TYPE", "TUI_ID", NULL);
        error = uXMLAddSubElementFromStrChecked(element, error, "IDENT", tag, NULL);
    }
    if (requests != NULL)
        uXMLAddSubElement(requests, created);
    if (request != NULL)
        *request = created;
    else if (requests == NULL)
        uXMLSmartDisposeElement(&created);
    return error;
}
