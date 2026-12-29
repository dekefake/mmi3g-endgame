/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "slimstring.h"

void splitLast(Tokenizer *t, const unsigned char *at, int left, int found, int separator, int mode)
{
    int length = t->restLength - left;
    const unsigned char *start = t->rest;
    int head;

    switch (mode) {
    case 1:
        head = at - start;
        if (found) {
            at += separator;
            length -= separator;
        }
        break;
    case 2:
        head = at - start;
        break;
    case 3:
        if (found) {
            at += separator;
            length -= separator;
        }
        head = at - start;
        break;
    default:
        head = 0;
        break;
    }
    t->rest = start;
    t->restLength = head;
    t->token = at;
    t->tokenLength = length;
}

int splitLastByte(Tokenizer *t, int byte, int mode)
{
    int length = t->restLength;
    const unsigned char *p = t->rest + length;
    int found = 0;

    while (length > 0) {
        length--;
        if (*--p == byte) {
            found = 1;
            break;
        }
    }
    splitLast(t, p, length, found, 1, mode);
    return found;
}

int splitLastNotClass(Tokenizer *t, unsigned int mask, int mode)
{
    int length = t->restLength;
    const unsigned char *p = t->rest + length;
    int found = 0;

    while (length > 0) {
        length--;
        p--;
        if (!(characterClass[*p] & mask)) {
            found = 1;
            break;
        }
    }
    splitLast(t, p, length, found, 1, mode);
    return found;
}

void splitFirst(Tokenizer *t, const unsigned char *at, int left, int found, int separator, int mode)
{
    const unsigned char *start = t->rest;
    int length;

    switch (mode) {
    case 1:
        length = at - start;
        if (found) {
            at += separator;
            left -= separator;
        }
        break;
    case 2:
        if (found) {
            at += separator;
            left -= separator;
        }
        length = at - start;
        break;
    case 3:
        length = at - start;
        break;
    default:
        length = 0;
        break;
    }
    t->rest = at;
    t->restLength = left;
    t->token = start;
    t->tokenLength = length;
}

int nextWordOutsideClass(Tokenizer *t, unsigned int mask)
{
    const unsigned char *start = t->rest;
    int length = t->restLength;
    const unsigned char *p;

    while (length > 0) {
        if (!(characterClass[*start] & mask))
            break;
        start++;
        length--;
    }
    if (length == 0) {
        t->rest = start;
        t->restLength = length;
        return 0;
    }
    p = start;
    while (length > 0) {
        if (characterClass[*p] & mask)
            break;
        p++;
        length--;
    }
    t->rest = p;
    t->restLength = length;
    t->token = start;
    t->tokenLength = p - start;
    return 1;
}

int nextWordOutsideSet(Tokenizer *t, const unsigned char *set)
{
    const unsigned char *start = t->rest;
    int length = t->restLength;
    const unsigned char *p, *s;
    int found = 0;

skip:
    while (length > 0) {
        for (s = set; *s; s++)
            if (*start == *s) {
                start++;
                length--;
                goto skip;
            }
        break;
    }
    p = start;
    if (length == 0) {
        t->rest = start;
        t->restLength = length;
        return 0;
    }
    while (length > 0) {
        for (s = set; *s; s++)
            if (*p == *s) {
                found = 1;
                break;
            }
        if (found)
            break;
        p++;
        length--;
    }
    t->rest = p;
    t->restLength = length;
    t->token = start;
    t->tokenLength = p - start;
    return 1;
}

int splitClass(Tokenizer *t, unsigned int mask, int mode)
{
    const unsigned char *p = t->rest;
    int length = t->restLength;
    int found = 0;

    while (length > 0) {
        if (characterClass[*p] & mask) {
            found = 1;
            break;
        }
        p++;
        length--;
    }
    splitFirst(t, p, length, found, 1, mode);
    return found;
}


int splitClassOrSet(Tokenizer *t, unsigned int mask, int mode, const unsigned char *set)
{
    const unsigned char *p = t->rest;
    int length = t->restLength;
    int found = 0;

    while (length > 0) {
        if (characterClass[*p] & mask) {
hit:
            found = 1;
            break;
        }
        if (set) {
            const unsigned char *s;
            for (s = set; *s; s++)
                if (*p == *s)
                    goto hit;
        }
        p++;
        length--;
    }
    splitFirst(t, p, length, found, 1, mode);
    return found;
}

int splitNotClass(Tokenizer *t, unsigned int mask, int mode)
{
    const unsigned char *p = t->rest;
    int length = t->restLength;
    int found = 0;

    while (length > 0) {
        if (!(characterClass[*p] & mask)) {
            found = 1;
            break;
        }
        p++;
        length--;
    }
    splitFirst(t, p, length, found, 1, mode);
    return found;
}

int splitSet(Tokenizer *t, const unsigned char *set, int mode)
{
    const unsigned char *p = t->rest;
    int length = t->restLength;
    int found = 0;

    while (length > 0) {
        const unsigned char *s;
        for (s = set; *s; s++)
            if (*p == *s) {
                found = 1;
                break;
            }
        if (found)
            break;
        p++;
        length--;
    }
    splitFirst(t, p, length, found, 1, mode);
    return found;
}

int splitNotSet(Tokenizer *t, const unsigned char *set, int mode)
{
    const unsigned char *p = t->rest;
    int length = t->restLength;
    int found = 0;

next:
    while (length > 0) {
        const unsigned char *s;
        for (s = set; *s; s++)
            if (*p == *s) {
                p++;
                length--;
                goto next;
            }
        found = 1;
        break;
    }
    splitFirst(t, p, length, found, 1, mode);
    return found;
}

int splitString(Tokenizer *t, const char *separator, int mode)
{
    unsigned char skip[256];
    int size = stringLength(separator);
    int length = t->restLength;
    int found = 0;
    const unsigned char *p;
    const char *s;
    int i;

    if (length < size) {
        splitFirst(t, t->rest + length, 0, 0, size, mode);
        return 0;
    }
    setMemory(skip, size, sizeof skip);
    s = separator;
    for (i = 0; i < size; i++)
        skip[(unsigned char)*s++] = size - 1 - i;
    p = t->rest + size - 1;
    found = 0;
    if (size <= length) {
        i = size - 1;
        while (i < length) {
            int k = size - 1;
            s = separator + k;
            while (k >= 0) {
                unsigned char c = *p;
                if (*(const char *)p != *s) {
                    int step = skip[c];
                    int least = size - k;
                    if (step < least)
                        step = least;
                    i += step;
                    p += step;
                    goto next;
                }
                k--;
                i--;
                s--;
                p--;
            }
            p++;
            length = length - i - 1;
            found = 1;
            goto end;
next:;
        }
        p = t->rest + length;
    } else
        p = t->rest + size;
    length = 0;
end:
    splitFirst(t, p, length, found, size, mode);
    return found;
}

inline int splitByte(Tokenizer *t, int byte, int mode)
{
    const unsigned char *at = findByte(t->rest, byte, t->restLength);
    const unsigned char *p;
    int left;

    if (at) {
        left = t->restLength - (at - t->rest);
        p = at;
    } else {
        left = 0;
        p = t->rest + t->restLength;
    }
    splitFirst(t, p, left, at != 0, 1, mode);
    return at != 0;
}

int splitByteNoCase(Tokenizer *t, int byte, int mode)
{
    int length = t->restLength;
    int lower = lowerCase[byte];
    const unsigned char *p = t->rest;
    int found = 0;
    while (length > 0) {
        if (lowerCase[*p] == lower) {
            found = 1;
            break;
        }
        p++;
        length--;
    }
    splitFirst(t, p, length, found, 1, mode);
    return found;
}

int splitLine(Tokenizer *t, int mode)
{
    const unsigned char *p = t->rest;
    int length = t->restLength;
    int size = 0;
    int found = 0;

    while (length > 0) {
        if (characterClass[*p] & CTYPE_NEWLINE) {
            size = *p == '\r' && length > 1 && p[1] == '\n' ? 2 : 1;
            found = 1;
            break;
        }
        p++;
        length--;
    }
    splitFirst(t, p, length, found, size, mode);
    return found;
}

void skipSpaces(const unsigned char **text, int *length)
{
    const unsigned char *p = *text;
    int n = *length;

    while (n > 0) {
        if (!(characterClass[*p] & CTYPE_SPACE))
            break;
        p++;
        n--;
    }
    *text = p;
    *length = n;
}

void trimSpaces(const unsigned char **text, int *length)
{
    const unsigned char *start = *text;
    int n = *length;
    const unsigned char *p;

    skipSpaces(&start, &n);
    if (n > 0) {
        p = start + n;
        while (n > 0) {
            p--;
            if (!(characterClass[*p] & CTYPE_SPACE))
                break;
            n--;
        }
    }
    *text = start;
    *length = n;
}
