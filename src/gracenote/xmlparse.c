#include "gracenote.h"

#define TAGERR(code) GN_ERROR(GNPKG_UXML, code)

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

gn_error scanner_skip_header(xml_scanner *scanner)
{
    while (scanner->pos < scanner->size && gn_isspace((gn_uint8)scanner->text[scanner->pos]))
        scanner->pos++;
    if (scanner->pos < scanner->size && scanner->text[scanner->pos] == '<')
        scanner->pos += 1;
    else
        return TAGERR(GNERR_XML_SYNTAX);
    if (scanner->pos < scanner->size) {
        if (scanner->text[scanner->pos] == '?') {
            scanner->pos++;
        } else {
            scanner->pos--;
            return 0;
        }
    } else {
            return TAGERR(GNERR_XML_SYNTAX);
    }
    if (scanner->pos < scanner->size && gn_strncmp(scanner->text + scanner->pos, "xml", 3) == 0)
        scanner->pos += 3;
    else
        return TAGERR(GNERR_XML_SYNTAX);
    while (scanner->pos < scanner->size && scanner->text[scanner->pos] != '?')
        scanner->pos++;
    if (scanner->pos < scanner->size && gn_strncmp(scanner->text + scanner->pos, "?>", 2) == 0)
        scanner->pos += 2;
    else
        return TAGERR(GNERR_XML_SYNTAX);
    return 0;
}

gn_bool is_name_char(gn_char c)
{
    gn_bool legal = 0;

    if (gn_isalnum(c) || c == '_')
        legal = 1;
    return legal;
}

gn_error scanner_next(xml_scanner *scanner, xml_token *token)
{
    gn_error error = 0;
    gn_char c;

    token->type = XML_TOKEN_NONE;
    token->text = NULL;
    token->size = 0;
    while (scanner->pos < scanner->size && error == 0 && token->type == XML_TOKEN_NONE) {
        c = scanner->text[scanner->pos];
        switch (scanner->state) {
        case 0:
            if (c == '<') {
                scanner->state = 1;
                scanner->pos++;
            } else if (c == '>') {
                token->type = XML_TOKEN_CLOSE;
                token->text = scanner->text + scanner->pos;
                token->size = 1;
                scanner->pos++;
                scanner->state = 2;
            } else if (c == '=') {
                token->type = XML_TOKEN_EQUALS;
                token->text = scanner->text + scanner->pos;
                token->size = 1;
                scanner->pos++;
            } else if (c == '"') {
                scanner->state = 5;
                scanner->pos++;
            } else if (c == '/') {
                scanner->state = 9;
                scanner->pos++;
            } else if (is_name_char(c)) {
                scanner->state = 3;
            } else if (gn_isspace((gn_uint8)c)) {
                scanner->pos++;
            } else {
                error = TAGERR(GNERR_XML_CHAR);
            }
            break;
        case 1:
            if (c == '/') {
                token->type = XML_TOKEN_END_OPEN;
                token->text = scanner->text + scanner->pos - 1;
                token->size = 2;
                scanner->pos++;
                scanner->state = 0;
            } else {
                token->type = XML_TOKEN_OPEN;
                token->text = scanner->text + scanner->pos - 1;
                token->size = 1;
                scanner->state = 0;
            }
            break;
        case 9:
            if (c == '>') {
                token->type = XML_TOKEN_EMPTY_CLOSE;
                token->text = scanner->text + scanner->pos - 1;
                token->size = 2;
                scanner->pos++;
                scanner->state = 0;
            } else {
                token->type = XML_TOKEN_SLASH;
                token->text = scanner->text + scanner->pos - 1;
                token->size = 1;
                scanner->state = 0;
            }
            break;
        case 2:
            if (gn_isspace((gn_uint8)c))
                scanner->pos++;
            else if (c == '<')
                scanner->state = 0;
            else
                scanner->state = 7;
            break;
        case 3:
            if (is_name_char(c)) {
                token->text = scanner->text + scanner->pos;
                scanner->pos++;
                scanner->state = 4;
            } else {
                error = TAGERR(GNERR_XML_CHAR);
            }
            break;
        case 4:
            if (is_name_char(c)) {
                scanner->pos++;
            } else {
                token->type = XML_TOKEN_TEXT;
                token->size = scanner->text + scanner->pos - token->text;
                scanner->state = 0;
            }
            break;
        case 5:
            if (c == '"') {
                token->type = XML_TOKEN_TEXT;
                token->size = 0;
                scanner->state = 0;
                scanner->pos++;
            } else {
                token->text = scanner->text + scanner->pos;
                scanner->pos++;
                scanner->state = 6;
            }
            break;
        case 6:
            if (c == '"') {
                token->type = XML_TOKEN_TEXT;
                token->size = scanner->text + scanner->pos - token->text;
                scanner->state = 0;
            }
            scanner->pos++;
            break;
        case 7:
            if (c != '<') {
                token->text = scanner->text + scanner->pos;
                scanner->pos++;
                scanner->state = 8;
            } else {
                error = TAGERR(GNERR_XML_CHAR);
            }
            break;
        case 8:
            if (c != '<') {
                scanner->pos++;
            } else {
                token->type = XML_TOKEN_TEXT;
                token->size = scanner->text + scanner->pos - token->text;
                scanner->state = 0;
            }
            break;
        }
    }
    if (token->type == XML_TOKEN_NONE && scanner->pos >= scanner->size && error == 0)
        error = TAGERR(GNERR_XML_EOF);
    return error;
}

gn_error parse_tag(xml_tag *tag, xml_scanner *scanner)
{
    gn_error error;
    int has_content = 1;
    xml_token token;
    const gn_char *name;
    int name_size;
    const gn_char *end_name;
    int end_size;
    xml_tag *sub;
    gn_char *value;
    int value_size;
    gn_char *data;
    int data_size;

    error = scanner_next(scanner, &token);
    if (error == 0) {
        if (token.type == XML_TOKEN_TEXT && token.text != NULL && token.size > 0)
            error = SetXMLTagNameFromBuf(tag, token.text, token.size);
        else
            error = TAGERR(GNERR_XML_SYNTAX);
    }
    while (error == 0) {
        error = scanner_next(scanner, &token);
        if (error)
            break;
        if (token.type == XML_TOKEN_CLOSE)
            break;
        if (token.type == XML_TOKEN_EMPTY_CLOSE) {
            has_content = 0;
            break;
        }
        if (token.type == XML_TOKEN_TEXT && token.text != NULL && token.size > 0) {
            name = token.text;
            name_size = token.size;
            error = scanner_next(scanner, &token);
            if (error)
                break;
            if (token.type != XML_TOKEN_EQUALS) {
                error = TAGERR(GNERR_XML_SYNTAX);
                break;
            }
            error = scanner_next(scanner, &token);
            if (error)
                continue;
            if (token.type == XML_TOKEN_TEXT) {
                value = NULL;
                value_size = 0;
                error = decode_text(token.text, token.size, &value, &value_size);
                if (error == 0)
                    error = SetXMLTagAttrFromBuf(tag, name, name_size, value, value_size);
                if (value != NULL)
                    _gnmem_free(value);
            } else {
                error = TAGERR(GNERR_XML_SYNTAX);
                break;
            }
        } else {
            error = TAGERR(GNERR_XML_SYNTAX);
            break;
        }
    }
    if (has_content) {
        while (error == 0) {
            error = scanner_next(scanner, &token);
            if (error)
                break;
            if (token.type == XML_TOKEN_TEXT && GetXMLTagData(tag) == NULL) {
                if (token.text != NULL && token.size > 0) {
                    data = NULL;
                    data_size = 0;
                    error = decode_text(token.text, token.size, &data, &data_size);
                    if (error == 0)
                        error = SetXMLTagDataFromBuf(tag, data, data_size);
                    if (data != NULL)
                        _gnmem_free(data);
                } else {
                    error = TAGERR(GNERR_XML_SYNTAX);
                }
            } else if (token.type == XML_TOKEN_OPEN) {
                sub = CreateEmptyXMLTag();
                error = parse_tag(sub, scanner);
                if (error == 0)
                    AddXMLSubTag(tag, sub);
                else
                    DisposeXMLTag(sub);
            } else if (token.type == XML_TOKEN_END_OPEN) {
                error = scanner_next(scanner, &token);
                if (error)
                    break;
                if (token.type != XML_TOKEN_TEXT) {
                    error = TAGERR(GNERR_XML_SYNTAX);
                    break;
                }
                end_name = token.text;
                end_size = token.size;
                if (gn_bufcmp(end_name, end_size, GetXMLTagName(tag), gn_strlen(GetXMLTagName(tag))) != 0) {
                    error = TAGERR(GNERR_XML_SYNTAX);
                    break;
                }
                error = scanner_next(scanner, &token);
                if (error)
                    break;
                if (token.type != XML_TOKEN_CLOSE)
                    error = TAGERR(GNERR_XML_SYNTAX);
                break;
            } else {
                error = TAGERR(GNERR_XML_SYNTAX);
                break;
            }
        }
    }
    return error;
}

gn_bool decode_entity(const gn_char *entity, gn_char c, const gn_char *text, int *pos, int size, gn_char *out, int *out_pos)
{
    int entity_size = gn_strlen(entity);

    if (*pos + entity_size <= size && gn_strncmp(text + *pos, entity, entity_size) == 0) {
        out[(*out_pos)++] = c;
        *pos += entity_size;
        return 1;
    }
    return 0;
}

gn_bool decode_char_ref(const gn_char *text, int *pos, int size, gn_char *out, int *out_pos)
{
    int i = *pos;
    int hex = 0;
    int start = 0;
    gn_uint32 code = 0;
    int end = 0;
    gn_char *stop = NULL;

    if (size - i <= 3 || text[i] != '&' || text[i + 1] != '#')
        return 0;
    i += 2;
    if (text[i] == 'x') {
        hex = 1;
        i++;
    }
    start = i;
    while (i < size) {
        gn_char c = text[i];

        if (c == ';') {
            end = i;
            i++;
            break;
        }
        if (gn_isdigit(c) || (hex && gn_isxdigit(c)))
            i++;
        else
            break;
    }
    if (end == 0)
        return 0;
    code = gn_strtoul(text + start, &stop, hex ? 16 : 10);
    if (stop == text + start)
        return 0;
    *out_pos += gnencode_write_UTF8(code, out + *out_pos);
    *pos = i;
    return 1;
}

gn_error decode_text(const gn_char *text, int size, gn_char **out, int *out_size)
{
    int pos = 0;
    int out_pos = 0;

    *out = NULL;
    *out_size = 0;
    if (size != 0) {
        *out = _gnmem_malloc(size);
        if (*out == NULL)
            return TAGERR(GNERR_NOMEM);
        while (pos < size) {
            gn_bool decoded = 0;

            if (text[pos] == '&') {
                decoded = decode_entity("&lt;", '<', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&gt;", '>', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&amp;", '&', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&apos;", '\'', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&quot;", '"', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_char_ref(text, &pos, size, *out, &out_pos);
            }
            if (!decoded)
                (*out)[out_pos++] = text[pos++];
        }
        *out_size = out_pos;
    }
    return 0;
}
