#include "gracenote.h"

#define TAGERR(code) GN_ERROR(GNPKG_UXML, code)
#define SCANNER_SKIP(scanner, count) do { (scanner)->pos += (count); } while (0)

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
