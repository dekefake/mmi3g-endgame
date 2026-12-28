/* asmtree-cflags: -gcc=2.95 -O1 */
/* asmtree-syms: strcmp=0x08045a50 AoHoldAll=0x08045840 getenv=0x08045198 strtol=0x080454bc strtoll=0x0804533c strtod=0x08045528 MmSetResourceValue=0x08086d40 memset=0x08045954 MmGetResourceValue=0x08086d00 MmIterateFilters=0x08084ce0 MmIterateChannels=0x08084d20 memcpy=0x0804524c AoOpenFilespec=0x08045d80 AoFindMetadataParser=0x08045624 MmResume=0x08086120 MmPause=0x08086000 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c MmFindFilter=0x08087640 MmAcquireInputChannel=0x08087ac0 MmAttachChannels=0x08085800 MmAcquireOutputChannel=0x08087a00 MmDestroyFilter=0x08084c60 MmEventSubscribe=0x080843e0 pthread_mutex_init=0x08045d14 pthread_mutex_destroy=0x08045c3c */
#include "iom_class.h"

struct audio_info {
    unsigned char fourcc[4];
    char pad[0x1c];
    int bitrate;
    int samplerate;
    long long duration;
    unsigned char channels;
    char pad2[2];
    unsigned char prot;
    char pad3[12];
};

struct mmf_play {
    void *mm;
    void *graph;
    int state;
    unsigned lwm;
    unsigned hwm;
    void (*cb)(void *arg, void *graph, unsigned err);
    void *cb_arg;
    int mode;
    char mutex[1];
};
typedef int (*mm_tag_get)(void *ctx, const char *key, int idx, void **data, unsigned *fcc, int *len);

struct ao_metaparser {
    int (*open)(void *src, void **ctx);
    void (*close)(void *ctx);
    mm_tag_get get;
};

struct mod_cfg {
    void *mod;
    struct node *node;
};

struct mm_channel {
    int x0;
    int x4;
    int x8;
    unsigned flags;
    unsigned type;
    unsigned fourcc;
    int x18;
    int x1c;
    int x20;
    int x24;
    int x28;
    int x2c;
    unsigned short x30;
    unsigned short x32;
    char pad[0x450 - 0x34];
    int x450;
};

struct video_info {
    int x0;
    int x4;
    unsigned short x8;
    unsigned short xa;
    unsigned char fourcc[4];
    char pad[0x1c];
    int x2c;
};

#define FCC(s) ((s)[0] << 24 | (s)[1] << 16 | (s)[2] << 8 | (s)[3])
#define LE16(p) ((p)[0] | (p)[1] << 8)
#define LE32(p) ((p)[0] | (p)[1] << 8 | (p)[2] << 16 | (p)[3] << 24)
#define SWAP16(x) ((x) >> 8 & 0xff | (x) << 8)
#define SWAP32(x) ((x) >> 24 & 0xff | (x) >> 8 & 0xff00 | ((x) & 0xff00) << 8 | (x) << 24)
#define IS_TEXT(f) ((f) == FCC("TXT1") || (f) == FCC("UTF8") || (f) == FCC("TXT0") || \
                    (f) == FCC("TX2T") || (f) == FCC("TXT2") || (f) == FCC("2TXT") || \
                    (f) == FCC("TX4T") || (f) == FCC("TXT4") || (f) == FCC("4TXT"))

struct mm_text {
    unsigned fcc;
    char text[256];
};

struct mm_tags {
    struct mm_text name;
    struct mm_text artist;
    struct mm_text composer;
    struct mm_text album;
    struct mm_text genre;
    struct mm_text comment;
};

struct mm_info {
    char pad[64];
    short year;
    short pad2;
    short track;
    short disc;
};

struct ao_stream_funcs {
    void *x0;
    void (*close)(struct ao_stream *s);
};

struct ao_stream {
    void *x0;
    const struct ao_stream_funcs *funcs;
};

#define NUM2 FCC("NUM2")
#define NUM4 FCC("NUM4")
#define NUM8 FCC("NUM8")

struct mm_producer {
    int type;
    int pad[5];
    void *graph;
};

struct node;

int strcmp(const char *a, const char *b);
void AoHoldAll(void);
char *getenv(const char *name);
int MmInitialize(const char *path);
char *node_get_attr(struct node *n, const char *name) __asm__("FUN_080781c0");
void io_log(const char *module, int level, const char *fmt, ...) __asm__("FUN_0807c420");
int mmf_start(void *a, struct mod_cfg *c) __asm__("FUN_080835a0");
int mmf_nop(void) __asm__("FUN_08081220");
int mmf_init(void *a, struct mod_cfg *c) __asm__("FUN_08081240");
long strtol(const char *s, char **end, int base);
long long strtoll(const char *s, char **end, int base);
double strtod(const char *s, char **end);
int MmSetResourceValue(void *mm, const char *name, void *value);
char *node_name(struct node *n) __asm__("FUN_08077f40");
struct node *node_child_at(struct node *n, unsigned i) __asm__("FUN_08078240");
int mmf_resources(void *mm, struct node *n) __asm__("FUN_080813a0");
void *memset(void *p, int c, unsigned n);
long long *MmGetResourceValue(void *mm, const char *name);
void *MmIterateFilters(void *mm, void **it);
struct mm_channel *MmIterateChannels(void *f, int dir, void **it);
struct audio_info *mmf_audio_info(void *mm, struct audio_info *o) __asm__("FUN_080816c0");
struct video_info *mmf_video_info(void *mm, struct video_info *o) __asm__("FUN_08081800");
void u16_to_u32(const unsigned short *src, unsigned *dst, int n) __asm__("FUN_08081960");
int cp1252_to_utf8(const char *src, char *dst, int *len, int max) __asm__("FUN_080819a0");
void *memcpy(void *d, const void *s, unsigned n);
void mm_text_swap(const unsigned char *src, void *dst, int len, unsigned fcc) __asm__("FUN_08081ae0");
int mm_text_to_int(const void *s, int len, unsigned fcc, int *out) __asm__("FUN_08081de0");
int mm_text_convert(const void *src, char *dst, int len, int max, unsigned fcc) __asm__("FUN_080836a0");
int mm_text_normalize(char *dst, const void *src, int len, unsigned *fcc) __asm__("FUN_08082060");
int mm_value_convert(unsigned sfcc, const void *src, int len, unsigned dfcc, void *out, int size) __asm__("FUN_080822a0");
void mm_get_tags(mm_tag_get get, void *ctx, struct mm_info *info, struct mm_tags *t) __asm__("FUN_08082680");

struct mm_info;
struct mm_tags;
struct ao_stream;

struct ao_stream *AoOpenFilespec(const char *path, const char *mode);
const struct ao_metaparser *AoFindMetadataParser(struct ao_stream *s, void **ctx);
int mm_file_meta(struct mm_info *info, struct mm_tags *tags, struct audio_info *ai, const char *path) __asm__("FUN_080828e0");
int mm_parser_tags(const struct ao_metaparser *mp, void *src, struct mm_info *info, struct mm_tags *tags) __asm__("FUN_08082c00");
int MmResume(void *mm);
int MmPause(void *mm);
unsigned mmf_play_state(struct mmf_play *p, unsigned req, unsigned flags) __asm__("FUN_08082c80");
int pthread_mutex_lock(void *m);
int pthread_mutex_unlock(void *m);
void mmf_error_event(struct mm_producer *prod, int x, const unsigned *ev, unsigned size, void *arg) __asm__("FUN_08082dc0");
int MmEventSubscribe(void *graph, int ev, void (*fn)(), void *arg);
int pthread_mutex_init(void *m, const void *attr);
int pthread_mutex_destroy(void *m);
void *MmFindFilter(void *graph, const char *name);
void *MmAcquireInputChannel(void *f, int n);
int MmAttachChannels(void *out, void *in);
void *MmAcquireOutputChannel(void *f, int n);
int MmDestroyFilter(void *f);
int mmf_prefetch_init(struct mmf_play *p) __asm__("FUN_08082f80");
int mmf_prefetch_fini(struct mmf_play *p) __asm__("FUN_08083140");
void *mmf_add_queue(void *graph, void *out, int size, int prio, void **pflt) __asm__("FUN_08083160");
int mmf_queue_config(void *f, unsigned size, short hw_pct, short lw_pct, short rate) __asm__("FUN_080832e0");

static const char mmf_name[] = "mmf";

static const unsigned char cp1252_utf8_tab[32][3] = {
    {0xe2, 0x82, 0xac}, {0, 0, 0x20}, {0xe2, 0x80, 0x9a}, {0, 0xc6, 0x92},
    {0xe2, 0x80, 0x9e}, {0xe2, 0x80, 0xa6}, {0xe2, 0x80, 0xa0}, {0xe2, 0x80, 0xa1},
    {0, 0xcb, 0x86}, {0xe2, 0x80, 0xb0}, {0, 0xc5, 0xa0}, {0xe2, 0x80, 0xb9},
    {0, 0xc5, 0x92}, {0, 0, 0x20}, {0, 0xc5, 0xbd}, {0, 0, 0x20},
    {0, 0, 0x20}, {0xe2, 0x80, 0x98}, {0xe2, 0x80, 0x99}, {0xe2, 0x80, 0x9c},
    {0xe2, 0x80, 0x9d}, {0xe2, 0x80, 0xa2}, {0xe2, 0x80, 0x93}, {0xe2, 0x80, 0x94},
    {0, 0xcb, 0x9c}, {0xe2, 0x84, 0xa2}, {0, 0xc5, 0xa1}, {0xe2, 0x80, 0xba},
    {0, 0xc5, 0x93}, {0, 0, 0x20}, {0, 0xc5, 0xbe}, {0, 0xc5, 0xb8},
};

static const char opt_dlldir[] = "dlldir";
static const char opt_keepdlls[] = "keepdlls";
static const char keep_modes[3][5] = {"none", "used", "all"};

int mmf_nop(void)
{
    return 0;
}

int mmf_init(void *a, struct mod_cfg *c)
{
    int keep = 0;
    char *v;
    char *d;
    int r;

    v = node_get_attr(c->node, opt_keepdlls);
    if (v)
        while (strcmp(v, keep_modes[keep]))
            if (++keep == 3) {
                io_log(mmf_name, 1, "The value of %s must be one of \"none\", \"used\", or \"all\", not \"%s\"", opt_keepdlls, v);
                return -1;
            }
    if (keep == 2)
        AoHoldAll();
    d = node_get_attr(c->node, opt_dlldir);
    if (d && *d == '$')
        d = getenv(d + 1);
    if (d == 0 || *d == 0)
        d = (char *)"NOADDONPATH";
    r = MmInitialize(d);
    if (r)
        io_log(mmf_name, 1, "MmInitialize() failed (%d)", r);
    else {
                if (keep == 1)
            AoHoldAll();
        r = mmf_start(a, c);
    }
    return r;
}

static __inline__ char *req_attr(struct node *c, const char *k)
{
    char *s = node_get_attr(c, k);

    if (s == 0)
        io_log(mmf_name, 2, "A resource element is missing a '%s' attribute", k);
    return s;
}

int mmf_resources(void *mm, struct node *n)
{
    union {
        long l;
        long long ll;
        float f;
    } val;
    unsigned i;
    struct node *c;
    char *name, *type, *value, *opt;
    void *pv;
    int r;

    if (n) {
        i = 0;
        while ((c = node_child_at(n, i++)) != 0) {
            name = node_name(c);
            if (strcmp(name, "resource"))
                continue;
            if ((name = req_attr(c, "name")) == 0)
                continue;
            if ((type = req_attr(c, "type")) == 0)
                continue;
            if ((value = req_attr(c, "value")) == 0)
                continue;
            pv = &val;
            opt = node_get_attr(c, "optional");
            if (opt) {
                if (strcmp(opt, "no")) {
                    if (strcmp(opt, "yes")) {
                        io_log(mmf_name, 2, "Value of 'optional' for resource '%s' is not 'yes'", name);
                        return 22;
                    }
                } else
                    opt = 0;
            }
            if (strcmp(type, "long") == 0)
                val.l = strtol(value, 0, 0);
            else if (strcmp(type, "longlong") == 0)
                val.ll = strtoll(value, 0, 0);
            else if (strcmp(type, "float") == 0)
                val.f = strtod(value, 0);
            else if (strcmp(type, "string") == 0)
                pv = value;
            else {
                io_log(mmf_name, 2, "Resource '%s' has an unsupported type '%s'", name, type);
                return 22;
            }
            io_log(mmf_name, 6, "Setting %s resource '%s' (value='%s')", type, name, value);
            r = MmSetResourceValue(mm, name, pv);
            if (r) {
                if (opt == 0 || r != 0xfc0) {
                    io_log(mmf_name, 2, "Resource '%s' failed (%d)", name, r);
                    return r;
                }
                io_log(mmf_name, 7, "Resource '%s' is not supported (but optional)", name);
            }
        }
    }
    return 0;
}

struct audio_info *mmf_audio_info(void *mm, struct audio_info *o)
{
    void *it = 0;
    void *ci;
    void *f;
    struct mm_channel *ch;
    long long *v;

    memset(o, 0, sizeof(*o));
    while ((f = MmIterateFilters(mm, &it)) != 0) {
        ci = 0;
        while ((ch = MmIterateChannels(f, 2, &ci)) != 0) {
            if (!(ch->flags & 1))
                continue;
            if (!(ch->type & 4))
                continue;
            o->fourcc[0] = ch->fourcc >> 24;
            o->fourcc[1] = ch->fourcc >> 16;
            o->fourcc[2] = ch->fourcc >> 8;
            o->fourcc[3] = ch->fourcc;
            o->bitrate = ch->x450;
            o->samplerate = ch->x20;
            o->channels = ch->x18;
            v = MmGetResourceValue(mm, "Duration");
            o->duration = v ? *v : 0;
            o->duration = o->duration / 1000;
            return o;
        }
    }
    return 0;
}

struct video_info *mmf_video_info(void *mm, struct video_info *o)
{
    void *it = 0;
    void *ci;
    void *f;
    struct mm_channel *ch;

    *o = (struct video_info){ 0 };
    while ((f = MmIterateFilters(mm, &it)) != 0) {
        ci = 0;
        while ((ch = MmIterateChannels(f, 2, &ci)) != 0) {
            if (!(ch->flags & 1))
                continue;
            if (!(ch->type & 2))
                continue;
            o->fourcc[0] = ch->fourcc >> 24;
            o->fourcc[1] = ch->fourcc >> 16;
            o->fourcc[2] = ch->fourcc >> 8;
            o->fourcc[3] = ch->fourcc;
            o->x2c = ch->x24;
            o->x0 = ch->x18;
            o->x4 = ch->x1c;
            o->x8 = ch->x30;
            o->xa = ch->x32;
            return o;
        }
    }
    return 0;
}

void u16_to_u32(const unsigned short *src, unsigned *dst, int n)
{
    int i;

    for (i = 0; i < n; i++)
        dst[i] = src[i];
}

int cp1252_to_utf8(const char *src, char *dst, int *len, int max)
{
    int changed = 0;
    int o = 0;
    int i;
    unsigned char b;
    char c;

    for (i = 0; i < *len; i++) {
        if ((unsigned char)(src[i] - 0x80) < 0x20) {
            if (o > max - 4)
                break;
            b = cp1252_utf8_tab[(unsigned char)src[i] - 0x80][0];
            if (b) {
                *dst++ = b;
                o++;
            }
            b = cp1252_utf8_tab[(unsigned char)src[i] - 0x80][1];
            if (b) {
                *dst++ = b;
                o++;
            }
            b = cp1252_utf8_tab[(unsigned char)src[i] - 0x80][2];
            if (b) {
                *dst++ = b;
                o++;
            }
            changed = 1;
        } else if ((c = src[i]) < 0) {
            if (o > max - 3)
                break;
            *dst++ = (((unsigned char)c >> 6) & 3) | 0xc0;
            *dst++ = (src[i] & 0x3f) | 0x80;
            changed = 1;
            o += 2;
            (*len)++;
        } else {
            if (o > max - 2)
                break;
            *dst++ = src[i];
            o++;
        }
    }
    *dst = 0;
    *len = o;
    return changed;
}

void mm_text_swap(const unsigned char *src, void *dst, int len, unsigned fcc)
{
    register int keep __asm__("r13");
    int native = 1;
    unsigned char tmp[8];
    int i;
    int swap;

    __asm__ volatile ("" : "=r" (keep));
    if (fcc == FCC("TX2T") || fcc == FCC("TXT2") || fcc == FCC("2TXT")) {
        unsigned short *d = dst;
        const volatile unsigned char *p = src;

        if (fcc == 0x54585432)
            swap = 1;
        else if (fcc == 0x32545854)
            swap = 0;
        else {
            swap = 0;
            {
                if (src[0] == 0xfe && src[1] == 0xff) {
                    p += 2;
                    len -= 2;
                } else if (src[0] == 0xff && src[1] == 0xfe) {
                    swap = 1;
                    p += 2;
                    len -= 2;
                }
            }
        }
        if (swap != native)
            for (i = 0; i < len / 2; i++)
                d[i] = SWAP16(LE16(p + 2 * i));
        else
            memcpy(dst, src, len);
    } else if (fcc == FCC("TX4T") || fcc == FCC("TXT4") || fcc == FCC("4TXT")) {
        unsigned *d = dst;
        const volatile unsigned char *p = src;

        if (fcc == 0x54585434)
            swap = 1;
        else if (fcc == 0x34545854)
            swap = 0;
        else {
            swap = 0;
            {
                if (src[0] == 0 && src[1] == 0 && src[2] == 0xfe && src[3] == 0xff) {
                    p += 4;
                    len -= 4;
                } else if (src[0] == 0xff && src[1] == 0xfe && src[2] == 0 && src[3] == 0) {
                    swap = 1;
                    p += 4;
                    len -= 4;
                }
            }
        }
        if (swap != native)
            for (i = 0; i < len / 4; i++)
                d[i] = SWAP32(LE32(p + 4 * i));
        else
            memcpy(dst, src, len);
    } else
        memcpy(dst, src, len);
    __asm__ ("" : : "r" (keep));
}

int mm_text_to_int(const void *s, int len, unsigned fcc, int *out)
{
    int v = 0;
    int sign = 1;
    int err = 0;
    int i;
    int d;

    if (s == 0)
        return 0;
    if (fcc == FCC("TX2T") || fcc == FCC("TXT2") || fcc == FCC("2TXT")) {
        const unsigned short *p = s;

        for (i = 0; i < len / 2; i++) {
            d = p[i] - '0';
            if (d >= 0 && d <= 9)
                v = v * 10 + d;
            else if (p[i] == '-')
                sign = -1;
            else if (p[i] != ' ' && p[i] != 0) {
                err = 22;
                break;
            }
        }
    } else if (fcc == FCC("TX4T") || fcc == FCC("TXT4") || fcc == FCC("4TXT")) {
        const unsigned *p = s;

        for (i = 0; i < len / 4; i++) {
            d = p[i] - '0';
            if (d >= 0 && d <= 9)
                v = v * 10 + d;
            else if (p[i] == '-')
                sign = -1;
            else if (p[i] != ' ' && p[i] != 0) {
                err = 22;
                break;
            }
        }
    } else if (fcc == FCC("TXT1") || fcc == FCC("UTF8") || fcc == FCC("TXT0")) {
        const unsigned char *p = s;

        for (i = 0; i < len; i++) {
            d = p[i] - '0';
            if (d >= 0 && d <= 9)
                v = v * 10 + d;
            else if (p[i] == '-')
                sign = -1;
            else if (p[i] != ' ' && p[i] != 0) {
                err = 22;
                break;
            }
        }
    } else
        err = 22;
    if (err == 0)
        *out = v * sign;
    return err;
}

int mm_text_normalize(char *dst, const void *src, int len, unsigned *fcc)
{
    unsigned char buf[256];
    int n;
    int max;
    int i;

    n = mm_text_convert(src, dst, len, sizeof(buf), *fcc);
    if (n >= 0) {
        *fcc = FCC("UTF8");
        return n;
    }
    n = len;
    if (*fcc == FCC("TX2T") || *fcc == FCC("TXT2") || *fcc == FCC("2TXT"))
        max = 126;
    else if (*fcc == FCC("TXT1") || *fcc == FCC("UTF8") || *fcc == FCC("TXT0") ||
             *fcc == FCC("TX4T") || *fcc == FCC("TXT4") || *fcc == FCC("4TXT"))
        max = 252;
    else
        goto bad;
    if (n > max)
        n = max;
    if (0) {
bad:
        return -1;
    }
    mm_text_swap(src, dst, n, *fcc);
    if (*fcc == FCC("TX2T") || *fcc == FCC("TXT2") || *fcc == FCC("2TXT")) {
        u16_to_u32((unsigned short *)dst, (unsigned *)buf, n / 2);
        n *= 2;
        memcpy(dst, buf, n);
        *fcc = 0x54583454;
    } else if (*fcc == FCC("TXT1") || *fcc == FCC("TXT0")) {
        cp1252_to_utf8(src, dst, &len, 252);
        n = len;
        *fcc = 0x55544638;
    }
    for (i = 0; i < 4; i++)
        dst[n + i] = 0;
    return n;
}

int mm_value_convert(unsigned sfcc, const void *src, int len, unsigned dfcc, void *out, int size)
{
    unsigned char buf[256];
    unsigned v;
    int r = 0;

    if (dfcc == FCC("BOOL")) {
        if (sfcc != dfcc)
            r = 22;
        else
            *(int *)out = *(const int *)src;
    } else if (dfcc == 0x4e554d32) {
        if (IS_TEXT(sfcc)) {
            mm_text_swap(src, buf, len, sfcc);
            mm_text_to_int(buf, len, sfcc, (int *)&v);
            *(short *)out = v;
        } else if (sfcc == 0x4e554d32)
            *(short *)out = *(const short *)src;
        else if (sfcc == 0x4e554d34)
            *(short *)out = *(const short *)src;
        else if (sfcc == 0x4e554d38)
            *(short *)out = *(const short *)src;
        else
            *(short *)out = 0;
    } else if (dfcc == 0x4e554d34) {
        if (IS_TEXT(sfcc)) {
            mm_text_swap(src, buf, len, sfcc);
            mm_text_to_int(buf, len, sfcc, (int *)&v);
            *(int *)out = v;
        } else if (sfcc == 0x4e554d32)
            *(int *)out = *(const short *)src;
        else if (sfcc == 0x4e554d34)
            *(int *)out = *(const int *)src;
        else if (sfcc == 0x4e554d38)
            *(int *)out = *(const int *)src;
        else
            *(int *)out = 0;
    } else if (dfcc == 0x4e554d38) {
        if (IS_TEXT(sfcc)) {
            mm_text_swap(src, buf, len, sfcc);
            mm_text_to_int(buf, len, sfcc, (int *)&v);
            *(long long *)out = v;
        } else if (sfcc == 0x4e554d32)
            *(long long *)out = *(const short *)src;
        else if (sfcc == 0x4e554d34)
            *(long long *)out = *(const int *)src;
        else if (sfcc == 0x4e554d38)
            *(long long *)out = *(const long long *)src;
        else
            *(long long *)out = 0;
    } else
        r = 22;
    return r;
}

void mm_get_tags(mm_tag_get get, void *ctx, struct mm_info *info, struct mm_tags *t)
{
    void *data;
    int len;
    unsigned fcc;

    if (get(ctx, "Name", 0, &data, &t->name.fcc, &len))
        mm_text_normalize(t->name.text, data, len, &t->name.fcc);
    if (get(ctx, "Genre", 0, &data, &t->genre.fcc, &len))
        mm_text_normalize(t->genre.text, data, len, &t->genre.fcc);
    if (get(ctx, "Comment", 0, &data, &t->comment.fcc, &len))
        mm_text_normalize(t->comment.text, data, len, &t->comment.fcc);
    if (get(ctx, "Album", 0, &data, &t->album.fcc, &len))
        mm_text_normalize(t->album.text, data, len, &t->album.fcc);
    if (get(ctx, "Artist", 0, &data, &t->artist.fcc, &len))
        mm_text_normalize(t->artist.text, data, len, &t->artist.fcc);
    if (get(ctx, "Composer", 0, &data, &t->composer.fcc, &len))
        mm_text_normalize(t->composer.text, data, len, &t->composer.fcc);
    if (get(ctx, "Year", 0, &data, &fcc, &len))
        mm_value_convert(fcc, data, len, 0x4e554d32, &info->year, 2);
    if (get(ctx, "Track", 0, &data, &fcc, &len))
        mm_value_convert(fcc, data, len, 0x4e554d32, &info->track, 2);
    if (get(ctx, "Disc", 0, &data, &fcc, &len))
        mm_value_convert(fcc, data, len, 0x4e554d32, &info->disc, 2);
}

int mm_file_meta(struct mm_info *info, struct mm_tags *tags, struct audio_info *ai, const char *path)
{
    void *ctx;
    void *data;
    unsigned fcc;
    int len;
    struct ao_stream *s;
    const struct ao_metaparser *mp;

    s = AoOpenFilespec(path, "rb");
    if (s == 0)
        return -1;
    mp = AoFindMetadataParser(s, &ctx);
    if (mp == 0)
        goto fail;
    mm_get_tags(mp->get, ctx, info, tags);
    if (mp->get(ctx, "Bitrate", 0, &data, &fcc, &len))
        ai->bitrate = fcc == NUM2 ? *(short *)data : fcc == NUM4 ? *(int *)data : fcc == NUM8 ? *(int *)data : 0;
    if (mp->get(ctx, "Duration", 0, &data, &fcc, &len)) {
        ai->duration = fcc == NUM2 ? *(short *)data : fcc == NUM4 ? *(int *)data :
                       fcc == NUM8 ? *(long long *)data : 0;
        ai->duration = ai->duration / 1000;
    }
    if (mp->get(ctx, "Samplerate", 0, &data, &fcc, &len))
        ai->samplerate = fcc == NUM2 ? *(short *)data : fcc == NUM4 ? *(int *)data : fcc == NUM8 ? *(int *)data : 0;
    if (mp->get(ctx, "Channels", 0, &data, &fcc, &len))
        ai->channels = fcc == NUM2 ? *(unsigned char *)data : fcc == NUM4 ? *(unsigned char *)data :
                       fcc == NUM8 ? *(unsigned char *)data : 0;
    if (mp->get(ctx, "Protected", 0, &data, &fcc, &len))
        ai->prot = fcc == NUM2 ? *(short *)data != 0 : fcc == NUM4 ? *(int *)data != 0 :
                   fcc == NUM8 ? *(long long *)data != 0 : 0;
    else
        ai->prot = 0;
    if (mp->get(ctx, "Fourcc", 0, &data, &fcc, &len)) {
        ai->fourcc[0] = ((unsigned char *)data)[3];
        ai->fourcc[1] = ((unsigned char *)data)[2];
        ai->fourcc[2] = ((unsigned char *)data)[1];
        ai->fourcc[3] = ((unsigned char *)data)[0];
    }
    mp->close(ctx);
    if (0) {
fail:
        s->funcs->close(s);
        return -1;
    }
    s->funcs->close(s);
    return 0;
}

int mm_parser_tags(const struct ao_metaparser *mp, void *src, struct mm_info *info, struct mm_tags *tags)
{
    void *ctx;
    int r;

    if (mp == 0 || src == 0 || info == 0 || tags == 0)
        return -1;
    r = mp->open(src, &ctx);
    if (r != 0xfcc) {
        mm_get_tags(mp->get, ctx, info, tags);
        mp->close(ctx);
    }
    return r;
}

unsigned mmf_play_state(struct mmf_play *p, unsigned req, unsigned flags)
{
    unsigned r = req;

    if (req <= 2)
        return r;
    switch (p->state) {
    case 1:
        if ((flags & 4) && req == 3) {
            r = 4;
            if (p->mm) {
                io_log(mmf_name, 6, "Resuming");
                MmResume(p->mm);
            }
        }
        break;
    case 2:
        if ((flags & 5) && req == 3) {
            r = 4;
            if (p->mm) {
                io_log(mmf_name, 6, "Resuming");
                MmResume(p->mm);
            }
        }
        break;
    case 3:
        if (p->mode == 4 && req == 3) {
            r = 4;
            if (p->mm) {
                io_log(mmf_name, 6, "Resuming");
                MmResume(p->mm);
            }
        } else if (p->mode == 3 && req == 4) {
            r = 3;
            if (p->mm) {
                io_log(mmf_name, 6, "Transitioning to prefetch, pausing...");
                MmPause(p->mm);
            }
        }
    }
    return r;
}

void mmf_error_event(struct mm_producer *prod, int x, const unsigned *ev, unsigned size, void *arg)
{
    struct mmf_play *p;
    void *graph;
    unsigned err;

    if (size != 4) {
        io_log(mmf_name, 3, "Error event, ignoring (%u bytes instead of %u)", size, 4);
        return;
    }
    p = arg;
    if (prod->type == 2)
        graph = prod->graph;
    else if (prod->type == 1)
        graph = prod;
    else {
        io_log(mmf_name, 3, "Error event, ignoring (invalid producer type)");
        return;
    }
    err = *ev;
    if (pthread_mutex_lock(p->mutex) == 0) {
        if (graph != p->mm)
            io_log(mmf_name, 3, "Error event, ignoring (not the playing graph)");
        else {
            switch (p->state) {
            case 1:
                if (err & 4)
                    p->mode = 4;
                else if (err & 8)
                    p->mode = 3;
                break;
            case 2:
                if (err & 1)
                    p->mode = 4;
                else if (err & 2)
                    p->mode = 3;
                break;
            case 3:
                if (err & 4)
                    p->mode = 4;
                else if (err & 2)
                    p->mode = 3;
                break;
            }
            if (p->cb)
                p->cb(p->cb_arg, p->graph, err);
        }
        pthread_mutex_unlock(p->mutex);
    } else
        io_log(mmf_name, 3, "Couldn't lock mutex, prefetch event lost.");
}

int mmf_prefetch_init(struct mmf_play *p)
{
    int r = -1;

    switch (p->state) {
    case 1:
        p->hwm |= 12;
        p->mode = 1;
        break;
    case 2:
        p->lwm |= 3;
        p->mode = 1;
        break;
    case 3:
        p->hwm |= 4;
        p->lwm |= 2;
        p->mode = 1;
        break;
    default:
        p->mode = 4;
    }
    if (MmSetResourceValue(p->graph, "MM_QUEUE_LWM_MODE", &p->lwm) == 0) {
        if (MmSetResourceValue(p->graph, "MM_QUEUE_HWM_MODE", &p->hwm) == 0) {
            if (MmEventSubscribe(p->graph, 5, mmf_error_event, p) == 0) {
                r = pthread_mutex_init(p->mutex, 0);
                if (r) {
                    io_log(mmf_name, 2, "Couldn't create prefetch mutex. %d", r);
                    r = -1;
                }
            } else
                io_log(mmf_name, 2, "Couldn't subscribe to the MM_EV_PREFETCH event.");
        } else
            io_log(mmf_name, 2, "Couldn't set the high water mark mode, prefetching disabled.");
    } else
        io_log(mmf_name, 2, "Couldn't set the low water mark mode, prefetching disabled.");
    return r;
}

int mmf_prefetch_fini(struct mmf_play *p)
{
    return pthread_mutex_destroy(p->mutex);
}

void *mmf_add_queue(void *graph, void *out, int size, int prio, void **pflt)
{
    void *f = 0;
    void *ch;

    if (pflt)
        *pflt = 0;
    f = MmFindFilter(graph, "queue_filter");
    if (f == 0)
        goto nofilter;
    if (MmSetResourceValue(f, "MM_QUEUE_THREAD_PRIORITY_BASE", &prio))
        io_log(mmf_name, 7, "Queue didn't support setting base priority.");
    prio = 0;
    if (MmSetResourceValue(f, "MM_QUEUE_THREAD_PRIORITY_INCREMENT", &prio))
        io_log(mmf_name, 7, "Queue didn't support setting priority increment.");
    ch = MmAcquireInputChannel(f, 0);
    if (ch) {
        if (MmAttachChannels(out, ch)) {
            io_log(mmf_name, 2, "Couldn't attach to queue input channel");
            MmDestroyFilter(f);
            return 0;
        }
        if ((out = MmAcquireOutputChannel(f, 0)) == 0) {
            io_log(mmf_name, 2, "Couldn't acquire queue output channel");
            MmDestroyFilter(f);
            return 0;
        }
        MmSetResourceValue(f, "MM_QUEUE_SIZE", &size);
        goto done;
    }
    io_log(mmf_name, 2, "Couldn't get queue input channel");
    MmDestroyFilter(f);
    return 0;
nofilter:
    io_log(mmf_name, 2, "Couldn't create queue filter");
    return 0;
done:
    if (pflt)
        *pflt = f;
    return out;
}

int mmf_queue_config(void *f, unsigned size, short hw_pct, short lw_pct, short rate)
{
    unsigned lw, hw, max;
    int r;

    hw = 0;
    lw = 0;
    max = -1;
    if (size) {
        max = size / 8 * rate / 1000;
        lw = max * lw_pct / 100;
        hw = max * hw_pct / 100;
    }
    io_log(mmf_name, 5, "Configuring the queue for %d bytes, lw = %d, hw = %d.", max, lw, hw);
    r = MmSetResourceValue(f, "MM_QUEUE_LOW_WATER", &lw);
    if (r)
        io_log(mmf_name, 7, "Queue didn't support setting low water mark.");
    else {
        r = MmSetResourceValue(f, "MM_QUEUE_HIGH_WATER", &hw);
        if (r)
            io_log(mmf_name, 7, "Queue didn't support setting high water mark.");
        else {
            r = MmSetResourceValue(f, "MM_QUEUE_MAX_BYTES", &max);
            if (r)
                io_log(mmf_name, 7, "Queue didn't support setting high water mark.");
        }
    }
    return r;
}

const struct module_funcs mmf_module = {
    mmf_init,
};
