/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

#define IDENT_SIZE 64
#define FINGERPRINT_SIZE 256

gn_error_t gn_GCSP_ALBUM_LOOKUP_TUID(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                     gn_gcsp_header_t *header, const gn_char_t *tui, const gn_char_t *tag,
                                     gn_uint32_t flags, uxml_element_t **response, gn_uint32_t *status)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[IDENT_SIZE] = "";
    gn_char_t type[IDENT_SIZE] = "";
    gn_uint32_t number = 0;
    const gn_char_t *output = NULL;

    if (header == NULL || response == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (tui == NULL || tag == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    number++;
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "%d", number);
    if (flags & GCSP_ELEMENT_ALBUM)
        output = "ALBUM";
    else if (flags & GCSP_ELEMENT_ALBUM_SHORT)
        output = "ALBUM_SHORT";
    else if (flags & GCSP_ELEMENT_TRACK)
        output = "TRACK";
    if (error == GN_SUCCESS)
        error = gn_GCSP_new_ALBUM_LOOKUP_XML_TUID_request(NULL, requests, ident, tui, tag, output);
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

gn_error_t gn_GCSP_new_ALBUM_LOOKUP_XML_TUID_request(uxml_element_t **request, uxml_element_t *requests,
                                                     const gn_char_t *ident, const gn_char_t *tui, const gn_char_t *tag,
                                                     const gn_char_t *output)
{
    gn_error_t error;
    uxml_element_t *created = NULL;
    uxml_element_t *element;

    error = gn_GCSP_new_XML_request(&created, "LOOKUP", "ALBUM", "TUI_ID", output, ident);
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

gn_error_t gn_GCSP_ALBUM_LOOKUP_FINGERPRINT(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                            gn_gcsp_header_t *header, const gn_char_t *data, const gn_char_t *algorithm,
                                            gn_uint32_t flags, uxml_element_t **response, gn_uint32_t *status)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[IDENT_SIZE] = "";
    gn_char_t type[IDENT_SIZE] = "";
    gn_uint32_t number = 0;
    const gn_char_t *output = NULL;

    if (header == NULL || response == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (data == NULL || algorithm == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    number++;
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "%d", number);
    if (flags & GCSP_ELEMENT_ALBUM)
        output = "ALBUM";
    else if (flags & GCSP_ELEMENT_ALBUM_SHORT)
        output = "ALBUM_SHORT";
    else if (flags & GCSP_ELEMENT_TRACK)
        output = "TRACK";
    if (error == GN_SUCCESS)
        error = gn_GCSP_new_ALBUM_LOOKUP_XML_FINGERPRINT_request(NULL, requests, ident, data, algorithm, output);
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

gn_error_t gn_GCSP_new_ALBUM_LOOKUP_XML_FINGERPRINT_request(uxml_element_t **request, uxml_element_t *requests,
                                                            const gn_char_t *ident, const gn_char_t *data,
                                                            const gn_char_t *algorithm, const gn_char_t *output)
{
    gn_error_t error;
    uxml_element_t *created = NULL;
    uxml_element_t *element;
    gn_char_t name[FINGERPRINT_SIZE] = "";
    gn_char_t version[FINGERPRINT_SIZE] = "";
    gn_char_t *separator;

    error = gn_GCSP_new_XML_request(&created, "LOOKUP", "ALBUM", "FINGERPRINT", output, ident);
    if (error != GN_SUCCESS)
        return error;
    element = uXMLCreateElementFromStr("FINGERPRINT", NULL);
    if (element == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    uXMLAddSubElement(created, element);
    gn_strcpy(name, algorithm);
    separator = gn_strstr(name, "\"");
    if (separator == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    *separator = 0;
    separator++;
    gn_strcpy(version, separator);
    error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "ALGORITHM_NAME", name, NULL);
    error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "ALGORITHM_VERSION", version, NULL);
    error = uXMLAddSubElementFromStrChecked(element, error, "DATA", data, NULL);
    if (requests != NULL)
        uXMLAddSubElement(requests, created);
    if (request != NULL)
        *request = created;
    else if (requests == NULL)
        uXMLSmartDisposeElement(&created);
    return error;
}

gn_error_t gn_GCSP_ALBUM_LOOKUP_TOC(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                    gn_gcsp_header_t *header, const gn_char_t *toc, gn_uint32_t flags,
                                    uxml_element_t **response, gn_uint32_t *status)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *requests = NULL;
    uxml_element_t *responses = NULL;
    gn_char_t ident[IDENT_SIZE] = "";
    gn_uint32_t number = 0;
    const gn_char_t *output = NULL;

    if (header == NULL || response == NULL || toc == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = gn_GCSP_new_XML_requests(&requests);
    number++;
    gnmem_memset(ident, 0, sizeof(ident));
    gn_snprintf(ident, sizeof(ident) - 1, "%d", number);
    if (flags & GCSP_ELEMENT_ALBUM)
        output = "ALBUM";
    else if (flags & GCSP_ELEMENT_ALBUM_SHORT)
        output = "ALBUM_SHORT";
    else if (flags & GCSP_ELEMENT_TRACK)
        output = "TRACK";
    if (error == GN_SUCCESS)
        error = gn_GCSP_new_ALBUM_LOOKUP_XML_TOC_request(NULL, requests, ident, toc, output);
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

gn_error_t gn_GCSP_new_ALBUM_LOOKUP_XML_TOC_request(uxml_element_t **request, uxml_element_t *requests,
                                                    const gn_char_t *ident, const gn_char_t *toc,
                                                    const gn_char_t *output)
{
    gn_error_t error;
    uxml_element_t *created = NULL;
    uxml_element_t *element;

    error = gn_GCSP_new_XML_request(&created, "LOOKUP", "ALBUM", "TOC", output, ident);
    if (error != GN_SUCCESS)
        return error;
    element = uXMLCreateElementFromStr("TOC", NULL);
    if (element == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    uXMLAddSubElement(created, element);
    error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "OFFSETS", toc, NULL);
    if (requests != NULL)
        uXMLAddSubElement(requests, created);
    if (request != NULL)
        *request = created;
    else if (requests == NULL)
        uXMLSmartDisposeElement(&created);
    return error;
}

gn_error_t gn_GCSP_new_XML_request(uxml_element_t **request, const gn_char_t *command, const gn_char_t *type,
                                   const gn_char_t *input, const gn_char_t *output, const gn_char_t *ident)
{
    gn_error_t error = GN_SUCCESS;

    if (request == NULL)
        return GN_ERROR(0x03, GNERR_InvalidArg);
    *request = uXMLCreateElementFromStr("REQUEST", NULL);
    if (*request == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    if (command != NULL) {
        error = uXMLSetAttrFromStr(*request, "CMD", command);
        if (error != GN_SUCCESS) {
            uXMLSmartDisposeElement(request);
            return error;
        }
    }
    if (ident != NULL) {
        error = uXMLSetAttrFromStr(*request, "IDENT", ident);
        if (error != GN_SUCCESS) {
            uXMLSmartDisposeElement(request);
            return error;
        }
    }
    if (type != NULL) {
        error = uXMLSetAttrFromStr(*request, "TYPE", type);
        if (error != GN_SUCCESS) {
            uXMLSmartDisposeElement(request);
            return error;
        }
    }
    if (input != NULL) {
        error = uXMLSetAttrFromStr(*request, "INPUT", input);
        if (error != GN_SUCCESS) {
            uXMLSmartDisposeElement(request);
            return error;
        }
    }
    if (output != NULL) {
        error = uXMLSetAttrFromStr(*request, "OUTPUT", output);
        if (error != GN_SUCCESS) {
            uXMLSmartDisposeElement(request);
            return error;
        }
    }
    return error;
}

gn_error_t gn_GCSP_new_XML_requests(uxml_element_t **requests)
{
    *requests = uXMLCreateElementFromStr("REQUESTS", NULL);
    if (*requests == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    else
        return GN_SUCCESS;
}

gn_error_t gn_GCSP_get_XML_response(uxml_element_t *responses, uxml_element_t **response, const gn_char_t *ident,
                                    gn_uint32_t *status)
{
    gn_uint32_t code;
    gn_uint32_t i;
    gn_uint32_t count;
    gn_char_t *value;
    gn_uint32_t result;
    gn_int32_t found = 0;
    gn_error_t error = GN_SUCCESS;

    if (responses == NULL || response == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    if (uXMLGetName(responses) == NULL)
        return GCSPERR_InvalidResponse;
    if (gn_strcmp(uXMLGetName(responses), "ERROR") == 0) {
        value = uXMLGetSubElementData(responses, "CODE");
        if (value == NULL)
            return GCSP_ERROR(0x0552);
        code = gn_atou32(value);
        switch (code) {
        case 50010:
            return GCSP_ERROR(0x0553);
        case 40000:
            return GCSP_ERROR(0x0554);
        case 50002:
            return GCSP_ERROR(0x0555);
        default:
            return GCSP_ERROR(0x0552);
        }
    }
    if (gn_strcmp(uXMLGetName(responses), "RESPONSES") != 0)
        return GCSPERR_InvalidResponse;
    count = uXMLGetSubElementCount(responses);
    if (count == 0)
        return GCSPERR_InvalidResponse;
    for (i = 0; i < count && !found; i++) {
        if (uXMLGetSubElementName(responses, i) != NULL
            && gn_strcmp(uXMLGetSubElementName(responses, i), "RESPONSE") == 0) {
            *response = uXMLGetSubElement(responses, i);
            if (*response == NULL)
                return GCSPERR_InvalidResponse;
            value = uXMLGetAttrFromStr(*response, "IDENT");
            if (value != NULL && gn_strcmp(value, ident) == 0)
                found = 1;
        }
    }
    if (!found)
        return GCSP_ERROR(GNERR_NotFound);
    value = uXMLGetAttrFromStr(*response, "CODE");
    if (value == NULL)
        return GCSPERR_InvalidResponse;
    code = gn_atou32(value);
    value = uXMLGetAttrFromStr(*response, "SCOPE");
    if (value == NULL)
        return GCSPERR_InvalidResponse;
    switch (code) {
    case 150004:
        return GCSP_ERROR(0x054b);
    case 250011:
        return GCSP_ERROR(0x054c);
    case 250002:
        return GCSP_ERROR(0x054d);
    case 240000:
        return GCSP_ERROR(0x054e);
    case 250000:
        return 0x054f;
    case 250008:
        return 0x0550;
    case 240009:
        return 0x0551;
    }
    if (gn_stricmp(value, "REQUEST") == 0)
        return GCSP_ERROR(0x0544);
    if (gn_stricmp(value, "COMMAND") == 0)
        return GCSP_ERROR(0x0545);
    switch (code) {
    case 10000:
        result = 0;
        break;
    case 10001:
        result = 1;
        break;
    case 10002:
        result = 2;
        break;
    case 10003:
        result = 3;
        break;
    case 10004:
        result = 4;
        break;
    case 10005:
        result = 5;
        break;
    case 50006:
        result = 6;
        error = GCSP_ERROR(0x0556);
        break;
    case 50005:
        result = 7;
        error = GCSP_ERROR(0x0557);
        break;
    case 30001:
        result = 8;
        error = GCSP_ERROR(0x0547);
        break;
    case 50011:
        result = 9;
        error = GCSP_ERROR(0x0558);
        break;
    case 50002:
        result = 10;
        error = GCSP_ERROR(0x0559);
        break;
    case 50007:
        result = 11;
        error = GCSP_ERROR(0x055a);
        break;
    default:
        result = code;
        break;
    }
    if (status != NULL)
        *status = result;
    return error;
}

gn_error_t gn_GCSP_client_transact_XML(gn_gcsp_http_t *http, gn_gcsp_http_headers_t *http_headers,
                                       uxml_element_t *request, uxml_element_t **response)
{
    gn_error_t error = GN_SUCCESS;
    gn_char_t *received = NULL;
    gn_uint32_t received_size = 0;
    gn_char_t *text;

    text = uXMLRenderToStrEx(request, 1, 1, 1);
    if (text == NULL)
        return GCSP_ERROR(GNERR_NoMemory);
    error = gn_GCSP_client_transact(http, http_headers, text, gn_strlen(text), &received, &received_size);
    if (error == GCSPERR_RegistrationRequired) {
        if (received != NULL) {
            _gnmem_free(received);
            received = NULL;
        }
        error = gn_GCSP_client_transact(http, http_headers, text, gn_strlen(text), &received, &received_size);
    }
    if (text != NULL)
        _gnmem_free(text);
    if (error == GN_SUCCESS && received != NULL)
        error = uXMLParseStrToElement(received, response);
    _gnmem_free(received);
    return error;
}
