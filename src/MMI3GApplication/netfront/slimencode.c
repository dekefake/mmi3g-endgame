/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimstring.h"

int encodeCharacter(char *to, int code)
{
    if (code <= 255) {
        if (to)
            to[0] = code;
        return 1;
    }
    if (to) {
        to[0] = (unsigned int)code >> 8;
        to[1] = code;
    }
    return 2;
}

int convertCase(char *to, const unsigned char *from, int length, int lower)
{
    int i;

    if (to)
        for (i = 0; i < length; i++) {
            if (lower)
                to[i] = lowerCase[from[i]];
            else
                to[i] = upperCase[from[i]];
        }
    return length;
}

int urlEncode(char *to, const unsigned char *from, int length, int upper)
{
    Tokenizer t;
    char *p = to;
    int size = 0;
    int i;

    t.rest = from;
    t.restLength = length;
    while (t.restLength > 0) {
        splitNotClass(&t, 0x200013, SEPARATOR_IN_TOKEN);
        if (to) {
            copyMemory(p, t.token, t.tokenLength);
            p += t.tokenLength;
        }
        size += t.tokenLength;
        if (t.restLength <= 0)
            break;
        splitClass(&t, 0x200013, SEPARATOR_IN_TOKEN);
        for (i = 0; i < t.tokenLength; i++) {
            int n;
            if (to)
                *p++ = '%';
            size++;
            n = formatPadded(p, t.token[i], 16, '0', 2, upper);
            if (to)
                p += n;
            size += n;
        }
    }
    return size;
}

int urlDecode(char *to, const unsigned char *from, int length)
{
    Tokenizer t;
    char *p = to;
    int size = 0;

    t.rest = from;
    t.restLength = length;
    while (t.restLength > 0) {
        splitByte(&t, '%', SEPARATOR_IN_REST);
        if (to) {
            copyMemory(p, t.token, t.tokenLength);
            p += t.tokenLength;
        }
        size += t.tokenLength;
        if (t.restLength <= 1)
            break;
        if (characterClass[t.rest[0]] & CTYPE_XDIGIT) {
            if (!(characterClass[t.rest[1]] & CTYPE_XDIGIT)) {
                t.rest++;
                t.restLength--;
            } else {
                if (to) {
                    *p = parseUnsigned(t.rest, 2, 0, 0, 16, 0);
                    p++;
                }
                size++;
                t.rest += 2;
                t.restLength -= 2;
            }
        }
    }
    return size;
}

int collapseSpaces(char *to, const unsigned char *from, int length, int trim)
{
    Tokenizer t;
    int size = 0;

    t.rest = from;
    t.restLength = length;
    if (trim)
        trimSpaces(&t.rest, &t.restLength);
    if (t.restLength <= 0 && length > 0) {
        t.rest = from;
        t.restLength = 1;
    }
    while (t.restLength > 0) {
        splitNotClass(&t, CTYPE_SPACE, SEPARATOR_IN_TOKEN);
        if (t.tokenLength > 0) {
            if (to)
                *to++ = ' ';
            size++;
        }
        if (t.restLength <= 0)
            break;
        splitClass(&t, CTYPE_SPACE, SEPARATOR_IN_TOKEN);
        if (t.tokenLength > 0) {
            if (to) {
                copyMemory(to, t.token, t.tokenLength);
                to += t.tokenLength;
            }
            size += t.tokenLength;
        }
    }
    return size;
}

int hexEncode(char *to, const unsigned char *from, int length, int upper)
{
    const char *digits;
    char *p;
    int i;

    if (!to)
        return length * 2;
    digits = upper ? hexUpper : hexLower;
    p = to;
    for (i = 0; i < length; i++) {
        *p++ = digits[*from >> 4];
        *p++ = digits[*from++ & 15];
    }
    return p - to;
}
