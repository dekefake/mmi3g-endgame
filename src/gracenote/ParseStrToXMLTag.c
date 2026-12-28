#include "gracenote.h"

#define TAGERR(code) GN_ERROR(GNPKG_UXML, code)
#define SCANNER_SKIP(scanner, count) do { (scanner)->pos += (count); } while (0)

gn_error ParseStrToXMLTag(const gn_char *str, xml_tag **tag)
{
    return ParseBufToXMLTag(str, str != NULL ? gn_strlen(str) : 0, tag);
}

gn_error ParseBufToXMLTag(const gn_char *data, gn_uint32 size, xml_tag **out)
{
    gn_error error = 0;
    xml_tag *tag;
    xml_scanner scanner;
    xml_token token;

    *out = NULL;
    if (data == NULL || size == 0 || out == NULL)
        return TAGERR(GNERR_BADARG);
    tag = CreateEmptyXMLTag();
    if (tag != NULL) {
        error = scanner_init(&scanner, data, size);
        if (error == 0)
            error = scanner_skip_header(&scanner);
        if (error == 0) {
            error = scanner_next(&scanner, &token);
            if (error == 0) {
                if (token.type == XML_TOKEN_OPEN)
                    error = parse_tag(tag, &scanner);
                else
                    error = TAGERR(GNERR_XML_SYNTAX);
            }
        }
        if (error) {
            DisposeXMLTag(tag);
            tag = NULL;
        }
        *out = tag;
    } else {
        error = TAGERR(GNERR_NOMEM);
    }
    return error;
}

gn_error scanner_init(xml_scanner *scanner, const gn_char *text, int size)
{
    if (text == NULL || size == 0)
        return TAGERR(GNERR_BADARG);
    scanner->text = text;
    scanner->size = size;
    scanner->pos = 0;
    scanner->state = 0;
    return 0;
}
