/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-rerun-cse-after-loop -fweb -fno-builtin */
#include <stdio.h>
#include <string.h>

struct CfgTokenizer {
    const void *vptr;
    char *save;
    char *end;
    char *cur;
};

int cfgStrip(struct CfgTokenizer *t, char *dst, char *src) __asm__("FUN_0806cf90");
char *cfgToken(struct CfgTokenizer *t, char *s, const char *delim, int mode) __asm__("FUN_0806d010");
int cfgEscape(struct CfgTokenizer *t, char *dst, char *src) __asm__("FUN_0806d108");
char *cfgTrim(struct CfgTokenizer *t, char *s, const char *delim) __asm__("FUN_0806d2c4");

int cfgStrip(struct CfgTokenizer *t, char *dst, char *src)
{
    int n = 0;
    int comment = 0;
    char c;
    if (src == 0 || dst == 0)
        return 0;
    while ((c = *src++) != 0) {
        if (c == '/') {
            c = *src++;
            if (c == '/')
                comment = 1;
            else if (!comment) {
                *dst++ = '/';
                n++;
                if (c == -1)
                    break;
                *dst++ = c;
                n++;
            }
        } else if (c == '\n' || c == '\r')
            comment = 0;
        else if (!comment) {
            *dst++ = c;
            n++;
        }
    }
    *dst = 0;
    return n;
}

char *cfgToken(struct CfgTokenizer *t, char *s, const char *delim, int mode)
{
    char *start = 0;
    char c;
    char *p;
    char *last = t->cur;

    if (delim == 0)
        return 0;
    if (s == 0) {
        if (last == 0 || t->end == 0)
            return 0;
        p = last + 1;
        if (p >= t->end) {
            if (t->save != 0) {
                t->end = t->save;
                t->save = 0;
            }
            return 0;
        }
    } else {
        p = s;
        if (mode == 1)
            t->save = t->end;
        else
            t->save = 0;
        t->end = s + strlen(s);
    }
    for (c = *p; p < t->end && c != 0; c = *++p) {
        char found = 0;
        char x;
        const char *d = delim;
        while ((x = *d++) != 0) {
            if (c == x) {
                found = 1;
                break;
            }
        }
        if (start == 0) {
            if (found == 0)
                start = p;
        } else if (found == 1) {
            *p = 0;
            break;
        }
    }
    t->cur = p;
    if (start == 0) {
        t->end = t->save;
        t->save = 0;
    }
    return start;
}

static __inline__ char hexValue(char c)
{
    if ((unsigned char)(c - '0') <= 9)
        return c - '0';
    if ((unsigned char)(c - 'A') <= 5)
        return c - 'A' + 10;
    if ((unsigned char)(c - 'a') <= 5)
        return c - 'a' + 10;
    return -1;
}

int cfgEscape(struct CfgTokenizer *t, char *dst, char *src)
{
    int n = 0;
    int high = 1;
    int state = -1;
    if (src == 0 || dst == 0)
        return -1;
    while (*src != 0) {
        switch (state) {
            case 0: {
                if (*src == '"')
                    return n;
                *dst++ = *src++;
                n++;
                break;
            }
            case 1: {
                char c = *src;
                if (c == ' ' || c == '\b') {
                    src++;
                    continue;
                }
                if (high) {
                    int v;
                    v = hexValue(*src++);
                    if (v < 0)
                        return n;
                    if (*src == 0) {
                        *dst = v;
                        return n + 1;
                    }
                    *dst = v << 4;
                    high = 1 - high;
                } else {
                    int v;
                    if (*src < '0' || *src > 'f')
                        return n;
                    v = hexValue(*src++);
                    if (v < 0)
                        return n;
                    n++;
                    *dst += v;
                    dst++;
                    high = 1 - high;
                }
                break;
            }
            default: {
                char c = *src;
                if (c == '"') {
                    state = 0;
                    src++;
                } else if (c == ' ' || c == '\b') {
                    src++;
                    continue;
                } else if (c == '0') {
                    if (src[1] == 'x' || src[1] == 'X') {
                        src += 2;
                        state = 1;
                        continue;
                    }
                    char v;
                    if (sscanf(src, "%c", &v) == 1) {
                        *dst = v;
                        return 1;
                    }
                    return -1;
                } else {
                    char w;
                    if (sscanf(src, "%c", &w) == 1) {
                        *dst = w;
                        return 1;
                    }
                    return -1;
                }
                break;
            }
        }
    }
    return n;
}

char *cfgTrim(struct CfgTokenizer *t, char *s, const char *delim)
{
    char *start;
    char *end;
    char *p;
    char c;
    const char *d;
    if (delim == 0 || s == 0)
        return 0;
    p = s;
    end = p + strlen(s);
    c = *p;
    start = 0;
    while (p < end && c != 0) {
        d = delim;
        int found = 0;
        char x;
        while ((x = *d++) != 0)
            if (c == x) {
                found = 1;
                break;
            }
        if (!found) {
            start = p;
            break;
        }
        *p = 0;
        p++;
        c = *p;
    }
    if (p == end)
        return 0;
    end--;
    c = *end;
    while (end > start && c != 0) {
        d = delim;
        int found = 0;
        char x;
        while ((x = *d++) != 0)
            if (c == x) {
                found = 1;
                break;
            }
        if (!found)
            break;
        *end = 0;
        end--;
        c = *end;
    }
    return start;
}
