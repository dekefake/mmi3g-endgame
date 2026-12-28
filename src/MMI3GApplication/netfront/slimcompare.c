/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing -m4a */
#include "slimstring.h"

#define HASH_FACTOR 0x4cb2f
#define HASH_LIMIT 0x1eca9d3a

int hashBytes(const unsigned char *data, int length)
{
    int hash = 0;

    while (length > 0) {
        hash += (hash ^ (hash >> 1)) + *data * HASH_FACTOR;
        while (hash > HASH_LIMIT)
            hash -= HASH_LIMIT + 1;
        data++;
        length--;
    }
    return hash;
}

int hashString(const unsigned char *text)
{
    int hash = 0;
    int c;

    while ((c = *text++) != 0) {
        hash += (hash ^ (hash >> 1)) + c * HASH_FACTOR;
        while (hash > HASH_LIMIT)
            hash -= HASH_LIMIT + 1;
    }
    return hash;
}

int hashBytesNoCase(const unsigned char *data, int length)
{
    int hash = 0;

    while (length > 0) {
        int c = lowerCase[*data];
        hash += (hash ^ (hash >> 1)) + c * HASH_FACTOR;
        while (hash > HASH_LIMIT)
            hash -= HASH_LIMIT + 1;
        data++;
        length--;
    }
    return hash;
}

int equalBytes(const char *a, int aLength, const char *b, int bLength)
{
    if (aLength != bLength)
        return 0;
    while (aLength-- > 0)
        if (*b++ != *a++)
            return 0;
    return 1;
}

int equalBytesNoCase(const unsigned char *a, int aLength, const unsigned char *b, int bLength)
{
    if (aLength != bLength)
        return 0;
    while (aLength-- > 0)
        if (lowerCase[*a++] != lowerCase[*b++])
            return 0;
    return 1;
}

int startsWith(const char *text, int length, const char *prefix, int prefixLength)
{
    if (length < prefixLength)
        return 0;
    while (prefixLength > 0) {
        char c;
        if (length <= 0)
            return 0;
        c = *text;
        if (*prefix != c)
            return 0;
        text++;
        length--;
        prefix++;
        prefixLength--;
    }
    return 1;
}

int startsWithNoCase(const unsigned char *text, int length, const unsigned char *prefix, int prefixLength)
{
    if (length < prefixLength)
        return 0;
    while (prefixLength > 0) {
        if (length <= 0)
            return 0;
        if (lowerCase[*text] != lowerCase[*prefix])
            return 0;
        text++;
        length--;
        prefix++;
        prefixLength--;
    }
    return 1;
}
