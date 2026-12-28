/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
/* asmtree-syms: __udivsi3_i4=0x0804a33c __sdivsi3_i4=0x08048e3c */
#include "slimstring.h"

int abs(int);

int formatUnsigned(char *to, unsigned int value)
{
    char buffer[10];
    char *p = buffer + sizeof buffer;
    char *end = p;
    int length;

    do {
        *--p = value % 10 + '0';
        value /= 10;
    } while (value);
    length = end - p;
    return to ? copyBytes(to, p, length) : length;
}

int formatSigned(char *to, int value)
{
    char buffer[11];
    char *p = buffer + sizeof buffer;
    char *end = p;
    unsigned int rest = abs(value);
    int length;

    do {
        *--p = rest % 10 + '0';
        rest /= 10;
    } while (rest);
    if (value < 0)
        *--p = '-';
    length = end - p;
    return to ? copyBytes(to, p, length) : length;
}

int formatRadix(char *to, int value, unsigned int radix, int upper)
{
    char buffer[33];
    char *p, *end;
    const char *digits;
    unsigned int rest;
    int length;

    if (radix < 2 || radix > 36)
        return 0;
    digits = upper ? digitsUpper : digitsLower;
    rest = abs(value);
    p = buffer + sizeof buffer;
    end = p;
    do {
        *--p = digits[rest % radix];
        rest /= radix;
    } while (rest);
    if (value < 0)
        *--p = '-';
    length = end - p;
    return to ? copyBytes(to, p, length) : length;
}

int formatUnsignedRadix(char *to, unsigned int value, unsigned int radix, int upper)
{
    char buffer[32];
    char *p, *end;
    const char *digits;
    int length;

    if (radix < 2 || radix > 36)
        return 0;
    digits = upper ? digitsUpper : digitsLower;
    p = buffer + sizeof buffer;
    end = p;
    do {
        *--p = digits[value % radix];
        value /= radix;
    } while (value);
    length = end - p;
    return to ? copyBytes(to, p, length) : length;
}

int digitValue(unsigned char c)
{
    int lower;

    if (characterClass[c] & CTYPE_DIGIT)
        return c - '0';
    lower = lowerCase[c];
    if (characterClass[lower] & (CTYPE_UPPER | CTYPE_LOWER))
        return lower - 'a' + 10;
    return -1;
}

unsigned int parseUnsigned(const unsigned char *text, int length, const unsigned char **rest, int *restLength, int radix, int *overflow)
{
    const unsigned char *p = text;
    int n = length;
    const unsigned char *start;
    int over = 0;
    unsigned int value;
    unsigned int limit;

    skipSpaces(&p, &n);
    if (n > 0 && *p == '+') {
        p++;
        n--;
    }
    if (radix == 16) {
        if (n > 1 && *p == '0' && lowerCase[p[1]] == 'x') {
            p += 2;
            n -= 2;
        }
    } else if (radix == 0) {
        if (n > 0 && *p == '0') {
            if (n > 1 && lowerCase[p[1]] == 'x') {
                radix = 16;
                p += 2;
                n -= 2;
            } else
                radix = 8;
        } else
            radix = 10;
    }
    start = p;
    value = 0;
    limit = 0xffffffff / radix;
    while (n > 0) {
        int digit = digitValue(*p);
        if (digit < 0 || digit >= radix)
            break;
        if (value > limit)
            over = 1;
        value *= radix;
        if (value > 0xffffffff - digit)
            over = 1;
        value += digit;
        p++;
        n--;
    }
    if (rest || restLength) {
        if (p != start) {
            if (rest)
                *rest = p;
            if (restLength)
                *restLength = n;
        } else {
            if (rest)
                *rest = text;
            if (restLength)
                *restLength = length;
        }
    }
    if (overflow)
        *overflow = over;
    if (over == 1)
        return 0xffffffff;
    return value;
}

int parseSigned(const unsigned char *text, int length, const unsigned char **rest, int *restLength, int radix, int *overflow)
{
    const unsigned char *p = text;
    int n = length;
    const unsigned char *start;
    int positive;
    int value;
    int limit;
    int over;

    skipSpaces(&p, &n);
    positive = 1;
    over = 0;
    if (n > 0) {
        if (*p == '-') {
            positive = 0;
            p++;
            n--;
        } else if (*p == '+') {
            p++;
            n--;
        }
    }
    if (radix == 16) {
        if (n > 1 && *p == '0' && lowerCase[p[1]] == 'x') {
            p += 2;
            n -= 2;
        }
    } else if (radix == 0) {
        if (n > 0 && *p == '0') {
            if (n > 1 && lowerCase[p[1]] == 'x') {
                radix = 16;
                p += 2;
                n -= 2;
            } else
                radix = 8;
        } else
            radix = 10;
    }
    start = p;
    value = 0;
    limit = 0x7fffffff / radix;
    while (n > 0) {
        const unsigned char *at = p;
        int digit = digitValue(*at);
        if (digit < 0 || digit >= radix)
            break;
        if (value > limit)
            over = 1;
        value *= radix;
        if (value > 0x7fffffff - digit)
            over = 1;
        value += digit;
        p = at + 1;
        n--;
    }
    if (rest || restLength) {
        if (p != start) {
            if (rest)
                *rest = p;
            if (restLength)
                *restLength = n;
        } else {
            if (rest)
                *rest = text;
            if (restLength)
                *restLength = length;
        }
    }
    if (overflow)
        *overflow = over;
    if (over == 1)
        return positive ? 0x7fffffff : (int)0x80000000;
    return positive ? value : -value;
}

