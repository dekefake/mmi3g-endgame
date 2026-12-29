/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */
#include "slimstring.h"

void *findByte(const void *data, int byte, int length)
{
    const unsigned char *p = data;
    const unsigned int *w;
    unsigned int pattern;

    while (length > 0 && ((int)p & 3)) {
        if (*p == byte)
            return (void *)p;
        p++;
        length--;
    }
    pattern = byte | (byte << 8);
    pattern |= pattern << 16;
    w = (const unsigned int *)p;
    while ((unsigned int)length > 3) {
        unsigned int x = *w ^ pattern;
        if (((x + 0x7efefeff) ^ ~x) & 0x81010100) {
            p = (const unsigned char *)w;
            if (p[0] == byte)
                return (void *)p;
            if (p[1] == byte)
                return (void *)(p + 1);
            if (p[2] == byte)
                return (void *)(p + 2);
            if (p[3] == byte)
                return (void *)(p + 3);
        }
        length -= 4;
        w++;
    }
    p = (const unsigned char *)w;
    while (length > 0) {
        if (*p == byte)
            return (void *)p;
        p++;
        length--;
    }
    return 0;
}

int compareMemory(const void *a, const void *b, int length)
{
    const unsigned char *p = a, *q = b;

    int isDone = 0;
    if (length > 4) {
        while ((int)p & 3) {
            if (*p != *q)
                return *p < *q ? -1 : 1;
            p++;
            q++;
            length--;
        }
        if (!((int)q & 3)) {
            int n = length >> 2;
            const unsigned int *v = (const unsigned int *)p, *w = (const unsigned int *)q;
            while (n > 0) {
                if (*v != *w) {
                    length = 4;
                    isDone = 1;
                    break;
                }
                v++;
                w++;
                n--;
            }
            if (!isDone)
                length &= 3;
            p = (const unsigned char *)v;
            q = (const unsigned char *)w;
        }
    }
    while (length > 0) {
        if (*p != *q)
            return *p < *q ? -1 : 1;
        p++;
        q++;
        length--;
    }
    return 0;
}

void *copyMemory(void *to, const void *from, int length)
{
    char *p = to;
    const char *q = from;

    if ((unsigned int)length > 15) {
        while ((int)p & 3) {
            *p++ = *q++;
            length--;
        }
        if (!((int)q & 3)) {
            int n = length >> 4;
            int *v = (int *)p;
            const int *w = (const int *)q;
            while (n > 0) {
                v[0] = w[0];
                v[1] = w[1];
                v[2] = w[2];
                v[3] = w[3];
                v += 4;
                w += 4;
                n--;
            }
            length &= 15;
            n = length >> 2;
            while (n > 0) {
                *v++ = *w++;
                n--;
            }
            length &= 3;
            p = (char *)v;
            q = (const char *)w;
        }
    }
    while (length > 0) {
        *p++ = *q++;
        length--;
    }
    return to;
}

void *moveMemory(void *to, const void *from, int length)
{
    if (to == from)
        return to;
    if (from < to && to < (const void *)((const char *)from + length)) {
        char *p = to;
        const char *q = from;
        p += length;
        q += length;
        if ((unsigned int)length > 15) {
            while ((int)p & 3) {
                *--p = *--q;
                length--;
            }
            if (!((int)q & 3)) {
                int n = length >> 4;
                int *v = (int *)p;
                const int *w = (const int *)q;
                while (n > 0) {
                    v -= 4;
                    w -= 4;
                    v[3] = w[3];
                    v[2] = w[2];
                    v[1] = w[1];
                    v[0] = w[0];
                    n--;
                }
                length &= 15;
                n = length >> 2;
                while (n > 0) {
                    *--v = *--w;
                    n--;
                }
                length &= 3;
                p = (char *)v;
                q = (const char *)w;
            }
        }
        while (length > 0) {
            *--p = *--q;
            length--;
        }
    } else
        copyMemory(to, from, length);
    return to;
}

void *setMemory(void *to, int byte, int length)
{
    char *p = to;

    if (length > 4) {
        unsigned int pattern;
        unsigned int *w;
        int n;
        while ((int)p & 3) {
            *p++ = byte;
            length--;
        }
        pattern = byte | (byte << 8);
        pattern |= pattern << 16;
        n = length >> 4;
        w = (unsigned int *)p;
        while (n > 0) {
            w[0] = pattern;
            w[1] = pattern;
            w[2] = pattern;
            w[3] = pattern;
            w += 4;
            n--;
        }
        length &= 15;
        n = length >> 2;
        while (n > 0) {
            *w++ = pattern;
            n--;
        }
        length &= 3;
        p = (char *)w;
    }
    while (length > 0) {
        *p++ = byte;
        length--;
    }
    return to;
}

int stringLength(const char *text)
{
    const char *p = text;
    const unsigned int *w;

    while ((int)p & 3) {
        if (!*p)
            return p - text;
        p++;
    }
    w = (const unsigned int *)p;
    for (;;) {
        unsigned int x = *w;
        if (((x + 0x7efefeff) ^ ~x) & 0x81010100) {
            p = (const char *)w;
            if (!p[0])
                return p - text;
            if (!p[1])
                return p - text + 1;
            if (!p[2])
                return p - text + 2;
            if (!p[3])
                return p - text + 3;
        }
        w++;
    }
}

char *copyString(char *to, const char *from)
{
    char *p = to;

    while (*from)
        *p++ = *from++;
    *p = 0;
    return to;
}

int compareString(const unsigned char *a, const unsigned char *b)
{
    int c;

    while ((c = *a) == *b) {
        if (!c)
            return c;
        a++;
        b++;
    }
    c -= *b;
    return c;
}
