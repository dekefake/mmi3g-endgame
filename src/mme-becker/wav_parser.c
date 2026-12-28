#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <pthread.h>
#include "../io-media/ao_interface.h"

struct wc_iface {
    const char *name;
    const char *desc;
    void *value;
    const void *range;
    unsigned flags;
};

struct wc_ifaces {
    struct wc_iface e[3];
};

struct wc_pad {
    int type;
    char *name;
    int f8;
    unsigned flags;
    int f10;
    char pad[0x470 - 0x14];
    void *filter;
    char pad2[0x488 - 0x474];
};

struct wc_priv {
    char pad[0x2c];
    pthread_mutex_t m2c;
    char pad2[0x94 - 0x34];
    void *gsm;
    char pad3[0xa8 - 0x98];
    int fa8;
    struct wc_iface *ifaces;
};

struct wc_obj {
    int type;
    char *name;
    struct wc_pad *pad2;
    struct wc_pad *pad;
    struct wc_priv *priv;
    int f14;
    int f18;
};

struct wp_vt {
    int pad[2];
    int64_t (*peek)(void *, void *, int64_t);
};

struct wp_src {
    int pad;
    struct wp_vt *vt;
    void *ctrl;
    void *cookie;
};

struct wav_fmt {
    char id[4];
    int size;
    unsigned short format;
    short channels;
    int rate;
    int bps;
    short align;
    short bits;
};

struct wav_probe {
    char buf[0x400];
    struct wav_fmt fmt;
};

static const struct ao_range_longlong range_duration = {0, 86400000000LL, 1};
static const struct ao_range_int range_trick_play_time = {0, 1000, 1};

const struct wc_iface wav_iface_template[3] __asm__("d_081dc3ac") = {
    {"TrickPlayTime", "Amount of time to play in each trick play interval.",
     (void *)0xa8, &range_trick_play_time, 0x30000001},
    {"Duration", "Duration", (void *)0x98, &range_duration, 0x10000002},
};

static int wav_parser_count = 0;

int wav_parser_destroy(struct wc_obj *o);

struct wc_obj *wav_parser_create(void)
{
    struct wc_obj *o;
    struct wc_iface *e;
    char buf[20];
    int n;

    o = calloc(1, 0x1c);
    if (o != NULL) {
        n = wav_parser_count++;
        sprintf(buf, "WAVParser%d", n);
        if ((o->name = strdup(buf)) != NULL) {
            o->type = 2;
            if ((o->priv = calloc(1, 0xb0)) != NULL) {
                if ((o->priv->ifaces = malloc(0x3c)) != NULL) {
                    *(struct wc_ifaces *)o->priv->ifaces = *(struct wc_ifaces *)wav_iface_template;
                    for (e = o->priv->ifaces; e->name != NULL; e++)
                        e->value = (char *)o->priv + (int)e->value;
                    if ((o->pad = calloc(1, 0x488)) != NULL) {
                        if ((o->pad->name = strdup("RawAudioOut")) != NULL) {
                            o->pad->type = 4;
                            o->pad->filter = o;
                            o->pad->f8 = 2;
                            o->pad->f10 = 4;
                            if ((o->pad2 = calloc(1, 0x488)) != NULL) {
                                if ((o->pad2->name = strdup("RawDataIn")) != NULL) {
                                    o->pad2->type = 4;
                                    o->pad2->filter = o;
                                    o->pad2->flags |= 0x10;
                                    o->pad2->f8 = 1;
                                    o->pad2->f10 = 0;
                                    pthread_mutex_init(&o->priv->m2c, 0);
                                    o->priv->fa8 = 200;
                                    return o;
                                }
                            }
                        }
                    }
                }
            }
        }
        wav_parser_destroy(o);
    }
    return NULL;
}

void gsm_destroy(void *g);

int wav_parser_destroy(struct wc_obj *o)
{
    if (o == NULL)
        return 22;
    if (o->priv != NULL) {
        if (o->priv->ifaces != NULL)
            free(o->priv->ifaces);
        if (o->priv->gsm != NULL)
            gsm_destroy(o->priv->gsm);
        pthread_mutex_destroy(&o->priv->m2c);
        free(o->priv);
    }
    if (o->pad != NULL) {
        if (o->pad->name != NULL)
            free(o->pad->name);
        free(o->pad);
    }
    if (o->pad2 != NULL) {
        if (o->pad2->name != NULL)
            free(o->pad2->name);
        free(o->pad2);
    }
    if (o->name != NULL)
        free(o->name);
    free(o);
    return 0;
}

char *wav_find_chunk(char *buf, unsigned int len, const char *id, int need)
{
    char hdr[8];
    char *p;

    if (len > 7) {
        p = buf;
        memcpy(hdr, p, 8);
        while (memcmp(hdr, id, 4) != 0) {
            unsigned int n = *(unsigned int *)(hdr + 4);
            if (n & 1)
                n++;
            p += n;
            p += 8;
            if (p - buf >= (int)len)
                return 0;
            memcpy(hdr, p, 8);
        }
        if ((p - buf) + need < (int)len)
            return p;
    }
    return 0;
}

int wav_parser_probe(struct wp_src *src)
{
    struct wav_probe s;
    struct wav_fmt *fmt;
    int64_t n;
    char *p;
    int score;
    int f;

    n = src->vt->peek(src->cookie, s.buf, 0x400);
    if (n <= 11 || memcmp(s.buf, "RIFF", 4) != 0 || memcmp(s.buf + 8, "WAVE", 4) != 0
        || (p = wav_find_chunk(s.buf + 12, n - 12, "fmt ", 24)) == NULL)
        return 0;
    fmt = &s.fmt;
    memcpy(fmt, p, 24);
    f = (short)fmt->format;
    __asm__("" : "+r"(f));
    switch ((short)f) {
    case 1:
    case 2:
    case 3:
    case 6:
    case 7:
    case 0x11:
    case 0x31:
        score = 80;
        break;
    default:
        score = 0;
        break;
    }
    return score;
}

struct wst_fmt {
    char id[4];
    int size;
    short format;
    short channels;
    unsigned rate;
    int byterate;
    short blockalign;
    short bits;
};

struct wst_priv {
    int rate;
    int offset;
    char pad[0x10 - 8];
    struct wst_fmt fmt;
    int align;
    char pad2[0x94 - 0x2c];
    void *gsm;
    int64_t scale;
};

struct wst_info {
    int f0;
    int fourcc;
    int channels;
    int bits;
    int rate;
    int f14;
    char pad[0x408 - 0x18];
    int size;
    int f40c;
    int f410;
    int f414;
    int f418;
    char pad2[0x430 - 0x41c];
    int f430;
    int f434;
    int64_t duration;
    int bitrate;
    int f444;
    int f448;
    int f44c;
    char pad3[0x460 - 0x450];
};

struct wst_obj;

struct wst_pad {
    int type;
    char *name;
    int f8;
    unsigned flags;
    struct wst_info info;
    struct wst_obj *filter;
};

struct wst_obj {
    int type;
    char *name;
    struct wst_pad *pad2;
    struct wst_pad *pad;
    struct wst_priv *priv;
};

struct wst_stream_ops {
    char pad[8];
    int64_t (*peek)(void *h, void *buf, int64_t len);
    int64_t (*read)(void *h, void *buf, int64_t len);
    char pad2[0x1c - 0x10];
    int64_t (*size)(void *h);
};

struct wst_stream {
    int f0;
    struct wst_stream_ops *ops;
    int f8;
    void *handle;
};

int MmfGetInputStream(struct wst_pad *p, struct wst_stream **s);
void AoLog(int level, const char *fmt, ...);
void *gsm_create(void);

int wav_parser_start(struct wst_pad *p, struct wst_info *in)
{
    char buf[0x400];
    struct wst_stream *s;
    struct {
        char id[4];
        int size;
    } hdr;
    struct wst_obj *o;
    struct wst_info *info;
    struct wst_info *info2;
    struct wst_fmt *f;
    int n;
    char *chunk;
    char *p2;
    int rc;
    int sz;
    int len;

    if (p == NULL || p->filter == NULL || in == NULL)
        return 22;
    if ((rc = MmfGetInputStream(p, &s)) != 0)
        return rc;
    n = s->ops->peek(s->handle, buf, 0x400);
    if (n < 0)
        return 0xfa3;
    o = p->filter;
    info = &o->pad->info;
    info2 = &o->pad2->info;
    chunk = wav_find_chunk(buf + 12, n - 12, "fmt ", 0x18);
    if (chunk == NULL)
        return 22;
    memcpy(&o->priv->fmt, chunk, 0x18);
    {
        register struct wst_priv *pr __asm__("r3") = o->priv;
        register short *fp __asm__("r7");
        f = &pr->fmt;
        fp = (short *)pr;
        fp = &((struct wst_priv *)fp)->fmt.format;
        info->f410 = 2;
        info->f40c = 1;
        info->f414 = 0x300;
        info->f434 = 1;
        info->f418 = 0x80000;
        info2->f430 = 4;
        switch (*fp) {
        case 1:
            o->priv->align = (f->byterate / 10) & ~3;
            if (in->size != in->size / o->priv->align * o->priv->align)
                in->size += o->priv->align - in->size % o->priv->align;
            info->bits = f->bits;
            info->size = in->size;
            info->f40c = in->f40c;
            info->f410 = 1;
            info->f434 = 2;
            info2->f430 = 2;
            if (f->bits > 8)
                info->f444 = 1;
            break;
        case 6:
        case 7:
            o->priv->align = (f->byterate / 10) & ~3;
            if (in->size != in->size / o->priv->align * o->priv->align)
                in->size += o->priv->align - in->size % o->priv->align;
            info->bits = 16;
            info->size = in->size * 2;
            break;
        case 2:
        case 0x11:
            o->priv->align = f->blockalign & ~3;
            if (in->size != in->size / o->priv->align * o->priv->align)
                in->size += o->priv->align - in->size % o->priv->align;
            info->bits = 16;
            info->size = in->size << 2;
            break;
        case 0x31:
            o->priv->align = f->blockalign;
            if (in->size != in->size / o->priv->align * o->priv->align)
                in->size += o->priv->align - in->size % o->priv->align;
            info->bits = 16;
            info->size = (f->rate * (2 * in->size) / f->byterate + 4) & ~3;
            AoLog(5, "wav_parser WAVE_GSM610 0x%x,%dbits (%d) inLen = %d ibsize = %d obsize = %d", 0x31,
                  info->bits, f->bits, o->priv->align, in->size, info->size);
            if ((o->priv->gsm = gsm_create()) == NULL)
                return 12;
            break;
        default:
            return 0x30;
        }
    }
    p2 = chunk + f->size + 8;
    chunk = wav_find_chunk(p2, n - (p2 - buf), "data", 8);
    if (chunk == NULL)
        return 0x30;
    memcpy(&hdr, chunk, 8);
    len = hdr.size;
    o->priv->rate = len;
    sz = s->ops->size(s->handle);
    if (sz > 0 && sz < hdr.size)
        o->priv->rate = sz;
    o->priv->offset = chunk - buf + 8;
    info->f448 = in->f448;
    info->f44c = in->f44c;
    info->bitrate = f->rate * f->channels * info->bits;
    info->duration = (int64_t)o->priv->rate * 1000000 / f->byterate;
    info->f0 = 4;
    info->fourcc = 0x52415741;
    info->rate = f->rate;
    info->f14 = 1;
    info->channels = f->channels;
    o->priv->scale = info->duration;
    in->f40c++;
    if (s->ops->read(s->handle, buf, o->priv->offset) != o->priv->offset)
        return 0x30;
    return 0;
}

int singleIterateInputChannels();
int singleAcquireInputChannel();
int singleReleaseInputChannel();
int wav_parser_run();
int wav_pad_set_info();
int wav_pad_set_7c();
int wav_pad_set_80();

struct ao_deconstructor wav_deconstructor = {
    (void *(*)())wav_parser_create,
    wav_parser_destroy,
};

struct ao_stream_inspector wav_stream_inspector = {
    wav_parser_probe,
};

struct ao_input wav_input = {
    (void *(*)())singleIterateInputChannels,
    singleAcquireInputChannel,
    singleReleaseInputChannel,
    wav_parser_run,
    wav_pad_set_info,
    wav_pad_set_7c,
    wav_pad_set_80,
};
