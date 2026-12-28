/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-strict-aliasing */
/* asmtree-syms: _Znaj=0x08044fdc atexit=0x08045b1c strlen=0x08045d20 strncmp=0x0804572c strchr=0x08045d50 strncpy=0x0804575c atoi=0x08045ca8 strcmp=0x08045a50 _ZNSs6assignEPKcj=0x08044fe8 */
extern "C" int pthread_create(...);
extern const char nv_bt_src_parse_rc_file[] = "common/include/NvRefCountImpl.h";
extern int (*const nv_bt_src_parse_gthread_ptr)(...) = pthread_create;
struct nv_trace {
    int x0;
    int x4;
    int level;
    int size;
    char *buf;
};

extern nv_trace nv_trace_obj __asm__("nv_trace_obj");
extern char nv_trace_guard __asm__("nv_trace_guard");

extern "C" int atexit(void (*fn)(void));
extern "C" void *_Znaj(unsigned int n);
extern "C" unsigned strlen(const char *s);
extern "C" int strncmp(const char *a, const char *b, unsigned n);
extern "C" char *strchr(const char *s, int c);
extern "C" char *strncpy(char *d, const char *s, unsigned n);
extern "C" int atoi(const char *s);
extern "C" int strcmp(const char *a, const char *b);
void nv_bt_trace_tcf(void) __asm__("FUN_080f63a0");
void nv_trace_print(nv_trace *t, int level, const char *fmt, ...) __asm__("FUN_080a2960");


static inline nv_trace *nv_trace_get()
{
    if (__builtin_expect(nv_trace_guard == 0, 0)) {
        nv_trace *t = &nv_trace_obj;
        t->x0 = 1;
        t->x4 = 0;
        t->level = 3;
        t->size = 0x2000;
        t->buf = (char *)_Znaj(0x2000);
        nv_trace_guard = 1;
        atexit(nv_bt_trace_tcf);
    }
    return &nv_trace_obj;
}

struct NvStr {
    char *p;
    NvStr &assign(const char *s, unsigned n) __asm__("_ZNSs6assignEPKcj");
    NvStr &assign(const char *s) { return assign(s, strlen(s)); }
};

struct NvBtFmt {
    char pad0[12];
    void *fp;
    int x8c;
    NvStr name;
    int mode;
    int fmt;
    int channels;
    int bits;
    int rate;
};

struct NvBtSrc {
    void *vt;
    char pad4[0x78];
    NvBtFmt f;
};

int nv_bt_src_parse(NvBtSrc *s, const char *name) __asm__("FUN_080f5400");
int nv_bt_src_parse(NvBtSrc *const s, const char *p)
{
    char buf[80];
    unsigned off = 0;
    unsigned plen = 3;
    const char *name = p;
    unsigned min = plen + 3;
    unsigned len = strlen(p);
    if (__builtin_expect(len < min, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid BT filename <%s>\n", p);
        return 0x8000000a;
    }
    if (__builtin_expect(strncmp(p, "BT@", plen) != 0, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** No prefix BT@ in file <%s>\n", p);
        return 0x8000000a;
    }
    off += plen;
    if (min >= len)
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file <%s>\n", p);
    p += off;
    const char *q;
    int n;
    q = strchr(p, '.');
    if (__builtin_expect(!q, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (no SF) <%s>\n", name);
        return 0x8000000a;
    }
    n = q - p;
    if (__builtin_expect(n == 0, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (no SF) <%s>\n", name);
        return 0x8000000a;
    }
    strncpy(buf, p, n);
    buf[n] = 0;
    off += n + 1;
    NvBtFmt *f = &s->f;
    f->rate = atoi(buf);
    p = name + off;
    q = strchr(p, '.');
    if (__builtin_expect(!q, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (no Bits) <%s>\n", name);
        return 0x8000000a;
    }
    n = q - p;
    if (__builtin_expect(n == 0, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (no Bits) <%s>\n", name);
        return 0x8000000a;
    }
    strncpy(buf, p, n);
    buf[n] = 0;
    off += n + 1;
    f->bits = atoi(buf);
    p = name + off;
    q = strchr(p, '.');
    if (__builtin_expect(!q, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (no channels) <%s>\n", name);
        return 0x8000000a;
    }
    n = q - p;
    if (__builtin_expect(n == 0, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (no channels) <%s>\n", name);
        return 0x8000000a;
    }
    strncpy(buf, p, n);
    buf[n] = 0;
    off += n + 1;
    f->channels = atoi(buf);
    p = name + off;
    q = strchr(p, ':');
    if (__builtin_expect(!q, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file <%s>\n", name);
        return 0x8000000a;
    }
    n = q - p;
    if (__builtin_expect(n == 0, 0)) {
        nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (no format) <%s>\n", name);
        return 0x8000000a;
    }
    strncpy(buf, p, n);
    buf[n] = 0;
    int fmt;
    int c = strcmp(buf, "PCM");
    fmt = 31;
    if (c != 0) {
        if (__builtin_expect(strcmp(buf, "SBC") != 0, 0)) {
            nv_trace_print(nv_trace_get(), 1, "*** Not a valid format in file (invalid format) <%s>\n", name);
            return 0x8000000a;
        }
        fmt = 36;
    }
    f->fmt = fmt;
    off += n + 1;
    p = name + off;
    ((NvStr *)((char *)s + 0x90))->assign(p);
    nv_trace_print(nv_trace_get(), 3, "Opening file %s, sampling rate = %d, number of bits = %d, number of chennels = %d\n", p, f->rate, f->bits, f->channels);
    return 0;
}
