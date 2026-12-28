/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

#define CHECKSUM_ERROR(code) GN_ERROR(0x17, code)
#define CHECKSUM_TEXT_SIZE 512

gn_error_t gn_checksum(const gn_char_t *type, const void *data, gn_uint32_t size, gn_char_t **checksum)
{
    gn_char_t text[CHECKSUM_TEXT_SIZE] = "";

    if (checksum == NULL || data == NULL || size == 0)
        return CHECKSUM_ERROR(GNERR_InvalidArg);
    gnmem_memset(text, 0, sizeof(text));
    if (type == NULL || *type == 0)
        gn_snprintf(text, sizeof(text) - 1, "checksum type %s", "gn-crc32");
    else if (gn_stricmp(type, "gn-crc32") == 0)
        gn_snprintf(text, sizeof(text) - 1, "checksum type %s", "gn-crc32");
    else if (gn_stricmp(type, "gn-md5") == 0)
        gn_snprintf(text, sizeof(text) - 1, "checksum type %s", "gn-md5");
    else
        gn_snprintf(text, sizeof(text) - 1, "unknown checksum type");
    *checksum = _gnmem_malloc(gn_strlen(text) + 1);
    if (*checksum == NULL)
        return CHECKSUM_ERROR(GNERR_NoMemory);
    gn_strcpy(*checksum, text);
    return GN_SUCCESS;
}

void gn_HTTP_destroy_response(gn_http_response_t *response)
{
    if (response == NULL)
        return;
    if (response->headers != NULL) {
        _gnmem_free(response->headers);
        response->headers = NULL;
    }
    if (response->data != NULL) {
        _gnmem_free(response->data);
        response->data = NULL;
    }
    if (response->status_line != NULL) {
        _gnmem_free(response->status_line);
        response->status_line = NULL;
    }
}

gn_error_t gn_GCSP_add_VALIDATE_XML_request(uxml_element_t *request, const gn_char_t *client,
                                            const gn_char_t *client_tag, const gn_char_t *user,
                                            const gn_char_t *user_tag, const gn_char_t *type, const gn_char_t *version,
                                            const gn_char_t *session)
{
    gn_error_t error = GN_SUCCESS;
    uxml_element_t *element;

    if (request == NULL)
        return GN_ERROR(0x03, GNERR_InvalidArg);
    if (client != NULL && gn_strlen(client) != 0) {
        element = uXMLCreateElementFromStr("CLIENT", NULL);
        if (element == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
        uXMLAddSubElement(request, element);
        error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "IDENT", client, NULL);
        error = uXMLAddSubElementFromStrChecked(element, error, "IDENT_TAG", client_tag, NULL);
        if (version != NULL)
            error = uXMLAddSubElementFromStrChecked(element, error, "APP_VER", version, NULL);
    }
    if (user != NULL && gn_strlen(user) != 0) {
        element = uXMLCreateElementFromStr("USER", NULL);
        if (element == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
        uXMLAddSubElement(request, element);
        error = uXMLSetAttrFromStrChecked(element, error, "TYPE", type);
        error = uXMLAddSubElementFromStrChecked(element, GN_SUCCESS, "IDENT", user, NULL);
        error = uXMLAddSubElementFromStrChecked(element, error, "IDENT_TAG", user_tag, NULL);
    }
    if (session != NULL && gn_strlen(session) != 0) {
        element = uXMLCreateElementFromStr("SESSION_ID", session);
        if (element == NULL)
            return GCSP_ERROR(GNERR_NoMemory);
        uXMLAddSubElement(request, element);
    }
    return error;
}
