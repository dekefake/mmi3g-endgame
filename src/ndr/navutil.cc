/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -fweb */
/* asmtree-syms: _ZN6ParserC2EPKcji=0x08080ed8 _ZN6ParserC1EPKcji=0x08080f00 */
#include <string.h>
#include "navutil.h"

void swap16(unsigned short *p) __asm__("FUN_08080846");

void swap32(unsigned long *p) __asm__("FUN_0808086a");

struct BitStream {
    const unsigned char *p;
    int ok;
    unsigned acc;
    int nbits;
};

void bitInit(BitStream *s, const unsigned char *p) __asm__("FUN_0808092c");

char *rleDecode(const char *src, char *dst, int size, int *len) __asm__("FUN_08080a12");

char *rleDecode(const char *src, char *dst, int size) __asm__("FUN_08080b00");

struct BitWriter {
    char *buf;
    int pos;
    int size;
    int ok;
    int acc;
    int nbits;
};

void bitWriterInit(BitWriter *w, char *buf, int size) __asm__("FUN_08080b18");

static const unsigned short bitMask[17] = {
    0, 1, 3, 7, 0xf, 0x1f, 0x3f, 0x7f, 0xff, 0x1ff, 0x3ff, 0x7ff, 0xfff, 0x1fff, 0x3fff, 0x7fff, 0xffff
};

void bitPut(BitWriter *w, int v, int n) __asm__("FUN_08080b4c");

char *bitFinish(BitWriter *w) __asm__("FUN_08080bf8");

char *rleEncode(char *s, int *len) __asm__("FUN_08080c4c");

char *rleEncode(char *s) __asm__("FUN_08080d54");

class Parser {
public:
    Parser(const char *buf, unsigned pos, int x);
    int hex(int n) __asm__("FUN_08080d6c");
    int dec(int n) __asm__("FUN_08080e06");
    void setDelims(const char *d) __asm__("FUN_08080e74");
    void set(const char *buf, unsigned pos, int x) __asm__("FUN_08080e84");
    void reset() __asm__("FUN_08080f28");
    int atEnd() __asm__("FUN_08080f58");
    const char *current() __asm__("FUN_08080f70");

    const char *m_buf;
    int m_len;
    int m_pos;
    const char *m_delims;
    int m_skip;
    int m_ok;
    int m_count;
    int m_x;
};

int bitRead(BitStream *s, unsigned long *out, int n) __asm__("FUN_0808094a");

int stricmp(const char *a, const char *b) __asm__("FUN_080807a4");
int strnicmp(const char *a, const char *b, int n) __asm__("FUN_080807ee");

static inline int toUpper(int c)
{
    if (c >= 'a' && c <= 'z')
        c ^= 0x20;
    return c;
}

int stricmp(const char *a, const char *b)
{
    int d;
    for (;;) {
        unsigned char ca = *a++;
        int cb = (unsigned char)*b++;
        ca = toUpper(ca);
        cb = toUpper(cb);
        d = ca - cb;
        if (d != 0 || ca == 0)
            break;
    }
    return d;
}

int strnicmp(const char *a, const char *b, int n)
{
    int d = 0;
    while (n) {
        unsigned char ca = *a++;
        int cb = (unsigned char)*b++;
        ca = toUpper(ca);
        cb = toUpper(cb);
        d = ca - cb;
        if (d != 0 || ca == 0)
            break;
        n--;
    }
    return d;
}

void swap16(unsigned short *p)
{
    unsigned short t = *p;
    unsigned char *s = (unsigned char *)&t;
    unsigned char *d = (unsigned char *)p;
    d[0] = s[1];
    d[1] = s[0];
}

void swap32(unsigned long *p)
{
    unsigned long t = *p;
    unsigned char *s = (unsigned char *)&t;
    unsigned char *d = (unsigned char *)p;
    d[0] = s[3];
    register unsigned char *d1 __asm__("r3") = d + 1;
    *d1 = s[2];
    d1++;
    *d1 = s[1];
    d[3] = s[0];
}

unsigned long get32(const void *p)
{
    unsigned long v;
    memcpy(&v, p, 4);
    return v;
}

unsigned short get16(const void *p)
{
    unsigned short v;
    memcpy(&v, p, 2);
    return v;
}

long getLong(const void *p)
{
    long v;
    memcpy(&v, p, 4);
    return v;
}

unsigned short getU16(const void *p)
{
    unsigned short v;
    memcpy(&v, p, 2);
    return v;
}

void bitInit(BitStream *s, const unsigned char *p)
{
    if (s) {
        s->p = p;
        s->nbits = 0;
        s->acc = 0;
        s->ok = 1;
    }
}

int bitRead(BitStream *s, unsigned long *out, int n)
{
    unsigned v;
    int shift;

    if (!s)
        return -1;
    if (!out || n <= 0 || n > 32 || !s->ok) {
        s->ok = 0;
        return -1;
    }
    v = 0;
    shift = 0;
    for (;;) {
        int have = s->nbits;
        unsigned c;
        if (have >= n) {
            v |= (s->acc & ((1u << n) - 1)) << shift;
            s->nbits -= n;
            s->acc >>= n;
            *out = v;
            return 0;
        }
        if (have > 0) {
            v |= s->acc << shift;
            n -= have;
            shift += have;
            s->nbits = 0;
            s->acc = 0;
        }
        c = *s->p;
        if (c > 36) {
            c -= 37;
            if (c > 127) {
                s->ok = 0;
                return -1;
            }
            s->acc |= c << s->nbits;
            s->nbits += 7;
            s->p++;
        } else {
            s->ok = 0;
            return -1;
        }
    }
}

char *rleDecode(const char *src, char *dst, int size, int *len)
{
    int n = 0;
    int i = 0;
    if (!src)
        return 0;
    while (src[i]) {
        if (src[i] == '\xa8') {
            i++;
            char ch = src[i];
            i++;
            int cnt = 3;
            while (cnt-- > 0) {
                if (n < size)
                    dst[n] = ch;
                n++;
            }
        } else if (src[i] == '\xa9') {
            i++;
            char ch = src[i++];
            int cnt = (unsigned char)src[i++] - 0x21;
            while (cnt-- > 0) {
                if (n < size)
                    dst[n] = ch;
                n++;
            }
        } else if ((unsigned char)src[i] > 0xa9) {
            int cnt = (unsigned char)src[i++] - 0xa8;
            while (cnt-- > 0) {
                if (n < size)
                    dst[n] = '%';
                n++;
            }
        } else {
            if (n < size)
                dst[n] = src[i];
            n++;
            i++;
        }
    }
    if (len)
        *len = n;
    if (n < size) {
        dst[n] = 0;
        return dst;
    }
    return 0;
}

char *rleDecode(const char *src, char *dst, int size)
{
    return rleDecode(src, dst, size, 0);
}

void bitWriterInit(BitWriter *w, char *buf, int size)
{
    memset(w, 0, sizeof(*w));
    w->buf = buf;
    w->size = size;
    w->ok = 1;
}

void bitPut(BitWriter *w, int v, int n)
{
    if (!w->ok)
        return;
    while (n > 0) {
        int k = n > 16 ? 16 : n;
        n -= k;
        w->acc |= (bitMask[k] & v) << w->nbits;
        v >>= k;
        w->nbits += k;
        while (w->nbits > 6) {
            if (w->pos + 1 == w->size) {
                w->ok = 0;
                return;
            }
            w->buf[w->pos++] = (w->acc & 0x7f) + 0x25;
            w->acc >>= 7;
            w->nbits -= 7;
        }
    }
}

char *bitFinish(BitWriter *w)
{
    if (!w->ok)
        return 0;
    if (w->nbits > 0) {
        bitPut(w, 0, 7 - w->nbits);
        if (w->pos >= w->size) {
            w->ok = 0;
            return 0;
        }
    }
    w->buf[w->pos] = 0;
    return w->buf;
}

char *rleEncode(char *s)
{
    return rleEncode(s, 0);
}

int Parser::hex(int n)
{
    if (!m_ok)
        return 0;
    int v = 0;
    while (n) {
        if (m_pos >= m_len) {
            m_ok = 0;
            return 0;
        }
        char c = m_buf[m_pos];
        v <<= 4;
        if ((unsigned char)(c - '0') <= 9)
            v += c - '0';
        else if ((unsigned char)(c - 'A') <= 5)
            v += c - 'A' + 10;
        else if ((unsigned char)(c - 'a') <= 5)
            v += c - 'a' + 10;
        n--;
        m_pos++;
    }
    m_count++;
    return v;
}

int Parser::dec(int n)
{
    if (!m_ok)
        return 0;
    int v = 0;
    while (n) {
        if (m_pos >= m_len) {
            m_ok = 0;
            return 0;
        }
        char c = m_buf[m_pos];
        v *= 10;
        if ((unsigned char)(c - '0') < 10)
            v += c - '0';
        n--;
        m_pos++;
    }
    m_count++;
    return v;
}

void Parser::setDelims(const char *d)
{
    m_delims = d;
}

char *rleEncode(char *s, int *len)
{
    char *d = s;
    int i = 0;
    int o = 0;
    if (!s)
        return 0;
    while (s[i]) {
        int n = 1;
        while (s[i + n] && s[i] == s[i + n])
            n++;
        while (n > 0) {
            if (n > 1 && s[i] == '%') {
                int k = n > 15 ? 15 : n;
                d[o++] = k + 0xa8;
                i += k;
                n -= k;
            } else if (n == 3) {
                char c = s[i];
                d[o++] = 0xa8;
                d[o++] = c;
                i += 3;
                n = 0;
            } else if (n > 3) {
                int k = n > 19 ? 19 : n;
                char c = s[i];
                d[o++] = 0xa9;
                d[o++] = c;
                d[o++] = ((k - 4) & 0x7f) + 0x25;
                n -= k;
                i += k;
            } else {
                d[o++] = s[i++];
                n--;
            }
        }
    }
    d[o] = 0;
    if (len)
        *len = o;
    return d;
}

void Parser::set(const char *buf, unsigned pos, int x)
{
    m_buf = buf;
    m_pos = pos;
    m_x = x;
    m_count = 0;
    m_delims = " \t\r\n";
    m_skip = 1;
    if (buf) {
        m_len = strlen(buf);
        m_ok = 1;
    } else {
        m_ok = 0;
        m_len = 0;
    }
}

Parser::Parser(const char *buf, unsigned pos, int x)
{
    m_buf = 0;
    m_len = 0;
    m_pos = 0;
    m_delims = 0;
    m_skip = 1;
    m_ok = 0;
    m_count = 0;
    m_x = 1;
    set(buf, pos, x);
}

void Parser::reset()
{
    m_buf = 0;
    m_len = 0;
    m_pos = 0;
    m_delims = 0;
    m_skip = 1;
    m_ok = 0;
    m_count = 0;
    m_x = 1;
    set(0, 0, 0);
}

int Parser::atEnd()
{
    return m_buf[m_pos] == 0;
}

const char *Parser::current()
{
    if (!m_buf)
        return 0;
    return m_buf + m_pos;
}
