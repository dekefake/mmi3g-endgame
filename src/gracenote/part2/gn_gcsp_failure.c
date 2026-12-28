/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_gcsp.h"

gn_error_t gn_gcsp_parse_failure(const gn_char_t *data, gn_gcsp_failure_t *failure)
{
    gn_error_t error;
    uxml_element_t *document = NULL;
    uxml_element_t *element;
    gn_char_t *text;

    if (data == NULL || failure == NULL)
        return GCSP_ERROR(GNERR_InvalidArg);
    error = uXMLParseStrToElement(data, &document);
    if (error != GN_SUCCESS)
        return error;
    element = uXMLGetSubElementFromStr(document, "HEADER");
    if (element == NULL)
        return GCSPERR_InvalidResponse;
    text = uXMLGetData(element);
    if (text == NULL)
        return GCSPERR_InvalidResponse;
    if (gn_stricmp(text, gn_gcsp_header_compression) == 0) {
        failure->error = GCSP_ERROR(0x0548);
    } else if (gn_stricmp(text, gn_gcsp_header_encryption) == 0) {
        element = uXMLGetSubElementFromStr(document, "CODE");
        if (element == NULL)
            return GCSPERR_InvalidResponse;
        text = uXMLGetData(element);
        if (text == NULL)
            return GCSPERR_InvalidResponse;
        if (gn_stricmp(text, "50003") == 0)
            failure->error = GCSPERR_RegistrationRequired;
        else
            failure->error = GCSP_ERROR(0x0549);
    }
    return GN_SUCCESS;
}
