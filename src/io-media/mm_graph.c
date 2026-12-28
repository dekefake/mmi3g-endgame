/* asmtree-cflags: -gcc=2.95 -O2 */
/* asmtree-syms: AoGetInterface=0x08045c84 free=0x08045e64 malloc=0x08045300 qsort=0x0804521c MmIterateChannels=0x08084d20 pthread_mutex_lock=0x08045c48 pthread_cond_signal=0x08045024 pthread_mutex_unlock=0x08045a5c AoLog=0x080453f0 MmEventSubscribe=0x080843e0 memcmp=0x08045828 calloc=0x08045510 MmStatus=0x08086a00 MmGetResourceValue=0x08086d00 MmSeek=0x08086240 strcmp=0x08045a50 AoIterateHoldGet=0x080457f8 MmGetResources=0x08086be0 MmGetResource=0x08086c40 MmSetResourceValue=0x08086d40 MmIterateMimeReaders=0x08086e20 MmMimeInfo=0x08086e60 AoFindFormats=0x080454e0 AoRelease=0x08045138 AoFindName=0x08045678 AoFindStreams=0x08045354 AoFindMime=0x0804560c printf=0x0804503c MmCreateFilter=0x08084bc0 MmAcquireChannel=0x08084da0 */
#include "mm_alloc.h"
#include "mm_clock.h"

struct mm_channel;
struct mm_graph;

struct mm_filter {
    int type;
    char *name;
    int pad[3];
    void *aoi;
    struct mm_graph *graph;
};

struct mm_graph {
    int type;
    char *name;
    int count;
    struct mm_filter **filters;
    void *clock;
    struct mm_clock_ops *clock_ops;
    struct mm_clock_ops *default_ops;
    unsigned state;
    unsigned prev;
    int pad1;
    long long pos;
    int pad2[6];
    char mutex[8];
    char cond[8];
    int pad3;
    int err;
};

struct mm_fmt {
    int type;
    int size;
    unsigned flags;
    unsigned caps;
    unsigned mode;
    void *alloc;
    void *mem;
    int pad[3];
};

struct mm_format {
    int v[0x408 / 4];
    struct mm_fmt buf;
    unsigned in_flags;
    unsigned out_flags;
    int pad[10];
};

struct mm_buf {
    void *ptr;
    struct mm_alloc_ops *ops;
    struct mm_fmt fmt;
    void *reader;
    struct mm_filter *filter;
};

struct mm_channel {
    int pad;
    char *name;
    int type;
    unsigned flags;
    unsigned mask;
    char pad0[0x418 - 20];
    struct mm_fmt fmt;
    unsigned in_flags;
    unsigned out_flags;
    int pad1[10];
    struct mm_filter *filter;
    int pad2;
    struct mm_buf *buf;
    struct mm_channel *link;
};

struct mm_chan_ops {
    struct mm_channel *(*iterate)(struct mm_filter *f, int *iter);
    int (*acquire)(struct mm_channel *ch);
    int (*release)(struct mm_channel *ch);
    int pad[3];
    void (*x24)(struct mm_channel *ch, void *a, void *b);
    void (*x28)(struct mm_channel *ch, void *a, void *b);
};

struct mm_out_ops {
    int pad[3];
    int (*next)(struct mm_channel *ch, struct mm_format *fmt, int *iter);
    int (*match)(struct mm_channel *ch, struct mm_format *fmt, struct mm_format *ref);
    int (*attach)(struct mm_channel *ch, struct mm_format *fmt);
};

struct mm_in_ops {
    int pad[3];
    int (*enumerate)(struct mm_channel *ch, struct mm_format *fmt, int first, int *iter);
    int (*setup)(struct mm_channel *ch, struct mm_format *fmt);
    int (*attach)(struct mm_channel *ch, struct mm_out_ops *o);
};

struct mm_reader_ops {
    void (*set)(struct mm_filter *f, void *x);
    void *(*get)(struct mm_filter *f);
};

struct mm_trick_ops {
    unsigned (*caps)(struct mm_filter *f);
    int (*forward)(struct mm_filter *f, int speed, int x);
    int (*backward)(struct mm_filter *f, int speed, int x);
    int (*apply)(struct mm_filter *f);
};

struct mm_ctl_ops {
    int (*start)(void *o, long long a);
    int (*stop)(void *o);
    int (*pause)(void *o);
    int (*resume)(void *o, long long pos, long long time);
    unsigned (*status)(void *o);
};

struct mm_conv_ops {
    int (*to_position)(void *o, long long a, long long *pos);
    int (*to_time)(void *o, int pos, int unit, long long *t);
};

void *calloc(unsigned n, unsigned size);
void *AoIterateHoldGet(const char *name, int ver, void *iter, void *ifc);
void *AoFindName(const char *name, const char *ifc, int ver);

struct mm_buf_ops {
    void *x0;
    void (*free)(void *p);
};

struct mm_fmt_ops {
    int (*get)(void **out, void *ch, void *arg);
};

struct flt_level {
    struct mm_filter *f;
    int level;
};

struct mm_flush_ops {
    int (*flush)(struct mm_filter *f);
};

struct mm_seek_ops {
    int (*check)(void *o);
    int (*seek)(void *o, long long a, long long pos);
};

#define W1(x) do { x } while (0)
#define W2(x) W1(W1(x);)
#define W4(x) W2(W2(x);)
#define W8(x) W4(W4(x);)
#define W16(x) W8(W8(x);)
#define W32(x) W16(W16(x);)
#define W64(x) W32(W32(x);)
#define W80(x) W64(W16(x);)

struct ao_set_pos {
    int (*set)(struct mm_filter *f, int pos, int unit, int x);
};

struct mm_obj {
    int type;
    char *name;
    int count;
    struct mm_obj **filters;
    int pad;
    void *aoi;
};

struct mm_resource {
    const char *name;
    int pad;
    void *value;
    int pad1[2];
};

struct mm_res_ops {
    struct mm_resource *(*get)(void *o);
    int (*set)(void *o, const char *name, void *value);
};

struct mm_inspector {
    int (*score)(void *x);
};

struct mm_writer_ops {
    int (*set)(struct mm_filter *f, void *x);
};

void *AoGetInterface(void *aoi, const char *name, int ver, int x);
void free(void *p);
int chan_x(struct mm_channel *ch) __asm__("FUN_08085120");
void *MmIterateFilters(struct mm_graph *g, unsigned *iter);
struct mm_channel *MmIterateChannels(struct mm_filter *f, int type, int *iter);
int MmAcquireChannel(struct mm_channel *ch);
int MmReleaseChannel(struct mm_channel *ch);
int chan_propagate(struct mm_channel *ch, void *a, void *b) __asm__("FUN_08084fc0");

struct mm_filter;

void *malloc(unsigned n);
void qsort(void *base, unsigned n, unsigned size, int (*cmp)(const void *, const void *));
int flt_level_cmp(const struct flt_level *a, const struct flt_level *b) __asm__("FUN_080851c0");
int graph_sort_filters(struct mm_filter **filters, unsigned n) __asm__("FUN_080851e0");
int pthread_mutex_lock(void *m);
int pthread_cond_signal(void *c);
int pthread_mutex_unlock(void *m);
void AoLog(int level, const char *fmt, ...);
int MmEventSubscribe(struct mm_graph *o, int ev, void (*fn)(void *obj, int ev, void *data, unsigned size, void *arg), void *arg);
int graph_prepare(struct mm_graph *g) __asm__("FUN_08083f20");
void graph_state_done(void *obj, int ev, void *data, unsigned size, void *arg) __asm__("FUN_08085340");
int memcmp(const void *a, const void *b, unsigned n);
int fmt_negotiate(struct mm_channel *src, struct mm_out_ops *sops, struct mm_channel *dst, struct mm_in_ops *dops, struct mm_format *out) __asm__("FUN_08085500");
int port_merge(struct mm_format *p, struct mm_buf *q) __asm__("FUN_08085640");
int link_alloc(struct mm_buf *b, struct mm_channel *out, struct mm_channel *in, struct mm_format *l) __asm__("FUN_08085720");
unsigned MmStatus(struct mm_graph *g);
void graph_wait(struct mm_graph *g) __asm__("FUN_080839a0");
int mm_trick_mode(struct mm_graph *g, unsigned *mode) __asm__("FUN_08086620");
int graph_trickplay(struct mm_graph *g) __asm__("FUN_08085ae0");
int graph_stop(struct mm_graph *g) __asm__("FUN_08085b80");
void *MmGetResourceValue(struct mm_obj *o, const char *name);
int graph_start(struct mm_graph *g, long long a) __asm__("FUN_08085d60");
int graph_pause(struct mm_graph *g) __asm__("FUN_08085ee0");
int graph_resume(struct mm_graph *g) __asm__("FUN_08086060");
int graph_check(struct mm_graph *g) __asm__("FUN_08086180");
int MmSeek(struct mm_graph *g, long long t);
int strcmp(const char *a, const char *b);
void *AoFindFormats(void *fmt, int *score, int a, int b);
int AoRelease(void *aoi);
void *AoFindStreams(void *x, int a, int b, int c);
void *AoFindMime(void *x, int a, int b, int c);
struct mm_filter *MmCreateFilter(struct mm_graph *g, void *aoi);
int MmDestroyFilter(struct mm_filter *f);
int MmAttachChannels(struct mm_channel *out, struct mm_channel *in);
struct mm_filter *MmFindStreamsFilter(struct mm_graph *g, void *x);
int printf(const char *fmt, ...);

void *MmIterateFilters(struct mm_graph *g, unsigned *iter)
{
    if (*iter < g->count)
        return g->filters[(*iter)++];
    return 0;
}

struct mm_channel *MmIterateChannels(struct mm_filter *f, int type, int *iter)
{
    struct mm_chan_ops *ops;

    if (type == 1) {
        ops = AoGetInterface(f->aoi, "MediaInput", 101, 0);
        if (ops)
            return ops->iterate(f, iter);
    } else if (type == 2) {
        ops = AoGetInterface(f->aoi, "MediaOutput", 101, 0);
        if (ops)
            return ops->iterate(f, iter);
    }
    return 0;
}

int MmAcquireChannel(struct mm_channel *ch)
{
    struct mm_chan_ops *ops;

    if (ch->type == 1) {
        ops = AoGetInterface(ch->filter->aoi, "MediaInput", 101, 0);
        if (ops == 0)
            return 0xfb4;
    } else if (ch->type == 2) {
        ops = AoGetInterface(ch->filter->aoi, "MediaOutput", 101, 0);
        if (ops == 0)
            return 0xfb5;
    } else
        goto bad;
    return ops->acquire(ch);
bad:
    return 0xfb2;
}

int MmReleaseChannel(struct mm_channel *ch)
{
    struct mm_chan_ops *ops;
    struct mm_buf *b;
    int r;

    if (ch == 0)
        return 22;
    if (ch->type == 1) {
        ops = AoGetInterface(ch->filter->aoi, "MediaInput", 101, 0);
        if (ops == 0)
            return 0xfb4;
        r = ops->release(ch);
        if (ch->in_flags & 9) {
            b = ch->buf;
            if (b && b->ops && b->ptr)
                b->ops->destroy(b->ptr);
            ch->buf->ops = 0;
            ch->buf->ptr = 0;
            if (ch->in_flags & 1)
                free(ch->buf);
        }
        return r;
    } else if (ch->type == 2) {
        ops = AoGetInterface(ch->filter->aoi, "MediaOutput", 101, 0);
        if (ops == 0)
            return 0xfb5;
        r = ops->release(ch);
        if (ch->out_flags & 9) {
            b = ch->buf;
            if (b && b->ops && b->ptr) {
                b->ops->destroy(b->ptr);
                ch->buf->ops = 0;
                ch->buf->ptr = 0;
            }
            if (ch->out_flags & 1)
                free(ch->buf);
        }
        return r;
    }
    return 0xfb2;
}

int chan_propagate(struct mm_channel *ch, void *a, void *b)
{
    struct mm_channel *peer, *c;
    struct mm_chan_ops *ops;
    int iter;
    int r;

    if (ch == 0 || a == 0 || b == 0)
        return 22;
    peer = ch->link;
    if (peer == 0)
        return 0xfac;
    ops = AoGetInterface(peer->filter->aoi, "MediaInput", 101, 0);
    if (ops == 0)
        return 0xfa0;
    ops->x24(peer, a, b);
    iter = 0;
    while ((c = MmIterateChannels(peer->filter, 2, &iter))) {
        if (!(c->flags & 1))
            continue;
        if (c->out_flags & 1) {
            r = chan_x(c);
            if (r)
                return r;
        } else {
            ops = AoGetInterface(c->filter->aoi, "MediaOutput", 101, 0);
            if (ops)
                ops->x28(c, a, b);
            r = chan_propagate(c, a, b);
            if (r)
                return r;
        }
    }
    return 0;
}

int chan_x(struct mm_channel *ch)
{
    struct mm_buf *b;
    struct mm_chan_ops *ops;
    void *v;
    int r;

    if (ch == 0 || (b = ch->buf) == 0)
        return 22;
    if (b->ops == 0)
        b->ops = &_default_media_memory_allocator;
    r = ch->buf->ops->create(&v, ch, &ch->buf->fmt);
    if (r)
        return r;
    ops = AoGetInterface(ch->filter->aoi, "MediaOutput", 101, 0);
    if (ops) {
        ops->x28(ch, ch->buf->ops, v);
        return chan_propagate(ch, ch->buf->ops, v);
    }
    return 0xfa0;
}

int flt_level_cmp(const struct flt_level *a, const struct flt_level *b)
{
    return a->level - b->level;
}

int graph_sort_filters(struct mm_filter **filters, unsigned n)
{
    struct flt_level *e, *p;
    unsigned i, j;
    int done;
    int iter;
    int lvl;
    struct mm_filter *f, *peer;
    struct mm_channel *ch;

    if (n <= 1)
        return 0;
    e = malloc(n * sizeof *e);
    if (e == 0)
        return 12;
    if (0) {
    cycle:
        free(e);
        return 22;
    }
    for (i = 0; i < n; i++) {
        e[i].f = filters[i];
        e[i].level = 0;
    }
    do {
        done = 1;
        for (i = 0; i < n; i++) {
            p = &e[i];
            f = p->f;
            lvl = p->level;
            iter = 0;
            while ((ch = MmIterateChannels(f, 1, &iter))) {
                if (!(ch->flags & 1))
                    continue;
                peer = ch->link->filter;
                for (j = 0; e[j].f != peer; j++)
                    ;
                if (e[j].level >= lvl) {
                    lvl = p->level = e[j].level + 1;
                    if (lvl == n)
                        goto cycle;
                    done = 0;
                }
            }
        }
    } while (!done);
    qsort(e, n, sizeof *e, (int (*)(const void *, const void *))flt_level_cmp);
    for (i = 0; i < n; i++)
        filters[i] = e[i].f;
    free(e);
    return 0;
}

void graph_state_done(void *obj, int ev, void *data, unsigned size, void *arg)
{
    struct mm_graph *g = arg;

    pthread_mutex_lock(g->mutex);
    pthread_cond_signal(g->cond);
    pthread_mutex_unlock(g->mutex);
}

int MmFinalizeGraph(struct mm_graph *g)
{
    int i;
    int any = 0;
    int r;
    struct mm_filter *f;
    struct mm_channel *ch;
    int iter;

    if (g == 0)
        return 22;
    r = MmEventSubscribe(g, 2, graph_state_done, g);
    if (r)
        AoLog(3, "MmFinalizeGraph(): couldn't register a MM_EV_STATE_TRANSITION_COMPLETE callback err = %d", r);
    {
        int e = graph_sort_filters(g->filters, g->count);
        if (e)
            return e;
    }
    for (i = 0; i < g->count; i++) {
        f = g->filters[i];
        if (AoGetInterface(f->aoi, "MediaReader", 101, 0) == 0)
            continue;
        iter = 0;
        while ((ch = MmIterateChannels(f, 2, &iter))) {
            if ((ch->flags & 1) && (ch->out_flags & 1)) {
                any = 1;
                r = chan_x(ch);
                if (r)
                    return r;
            }
        }
    }
    if (g->clock_ops)
        g->clock_ops->reset(g->clock);
    if (g->clock == 0) {
        g->clock = default_clock.create(0);
        g->default_ops = &default_clock_ops;
        default_clock_ops.reset(g->clock);
    }
    r = graph_prepare(g);
    if (r)
        return r;
    r = 0xfc2;
    if (any)
        r = 0;
    return r;
}

int fmt_negotiate(struct mm_channel *src, struct mm_out_ops *sops, struct mm_channel *dst, struct mm_in_ops *dops, struct mm_format *out)
{
    struct mm_format ref;
    struct mm_format fmt;
    int diter;
    int siter;
    int best = 0;
    int first;
    int n;
    int r;

    if (src == 0 || sops == 0)
        return 22;
    if (dst == 0 || dops == 0 || out == 0)
        return 22;
    siter = 0;
    while (sops->next(src, &ref, &siter) > 0) {
        __asm__ volatile ("");
        __asm__ volatile ("");
        first = 1;
        diter = 0;
        do {
            fmt = ref;
            n = dops->enumerate(dst, &fmt, first, &diter);
            if (n > 0) {
                if (!first && memcmp(&fmt, &ref, sizeof ref))
                    break;
                r = sops->match(src, &fmt, &ref);
                if (r <= 0)
                    first = 0;
                else {
                    n += r;
                    if (n > best) {
                        best = n;
                        *out = fmt;
                    }
                }
            }
        } while (n > 0);
    }
    if (!best)
        return 0xfa4;
    return 0;
}

int port_merge(struct mm_format *p, struct mm_buf *q)
{
    if (p == 0 || q == 0)
        return 22;
    if (p->buf.size > q->fmt.size)
        q->fmt.size = p->buf.size;
    if (p->buf.type != q->fmt.type) {
        if (!(q->fmt.flags & 1))
            return 0xfa5;
        q->fmt.type = p->buf.type;
    }
    q->fmt.flags |= p->buf.flags;
    if (p->buf.caps != q->fmt.caps)
        q->fmt.caps |= p->buf.caps;
    if (p->buf.mode != q->fmt.mode) {
        if (p->buf.mode & 1)
            q->fmt.mode &= ~2;
        if ((p->buf.mode & 16) && q->fmt.mem == 0)
            q->fmt.mem = p->buf.mem;
        else if (q->fmt.mem)
            goto bad;
    }
    if (p->buf.alloc && q->fmt.alloc == 0)
        q->fmt.alloc = p->buf.alloc;
    else if (p->buf.alloc) {
    bad:
        return 0xfa6;
    }
    q->fmt.mode |= p->buf.mode;
    return 0;
}

int link_alloc(struct mm_buf *b, struct mm_channel *out, struct mm_channel *in, struct mm_format *l)
{
    if (b == 0 || out == 0 || in == 0 || l == 0)
        return 22;
    if (l->out_flags & 8) {
        if (b->ops)
            goto busy;
        if ((b->ops = AoGetInterface(out->filter->aoi, "MediaMemoryAllocator", 100, 0)) == 0)
            return 0xfa0;
    }
    if (l->in_flags & 8) {
        if (b->ops)
            goto busy;
        if ((b->ops = AoGetInterface(in->filter->aoi, "MediaMemoryAllocator", 100, 0)) == 0)
            return 0xfa0;
    }
    if (0) {
    busy:
        return 0xfa7;
    }
    return 0;
}

int MmAttachChannels(struct mm_channel *out, struct mm_channel *in)
{
    struct mm_format neg;
    int iter;
    struct mm_graph *graph;
    struct mm_out_ops *oops;
    struct mm_in_ops *iops;
    struct mm_channel *c;
    struct mm_reader_ops *rops;
    void *clk;
    int r;

    graph = out->filter->graph;
    if (graph == 0 || out == 0 || in == 0 || out->filter == 0 || in->filter == 0
        || out->filter->aoi == 0 || in->filter->aoi == 0)
        return 22;
    if (out->out_flags & 1) {
        out->buf = calloc(1, sizeof(struct mm_buf));
        if (out->buf == 0)
            return 12;
        out->buf->fmt = out->fmt;
        rops = AoGetInterface(out->filter->aoi, "MediaReader", 101, 0);
        if (rops) {
            out->buf->reader = rops->get(out->filter);
            out->buf->filter = out->filter;
        }
    } else {
        iter = 0;
        while ((c = MmIterateChannels(out->filter, 1, &iter))) {
            if (c->flags & 1) {
                out->buf = c->buf;
                break;
            }
        }
        if (out->buf == 0)
            return 0xfa9;
    }
    in->buf = out->buf;
    oops = AoGetInterface(out->filter->aoi, "MediaOutput", 101, 0);
    iops = AoGetInterface(in->filter->aoi, "MediaInput", 101, 0);
    if (oops == 0 || iops == 0)
        return 0xfa0;
    if (!(in->flags & 32)) {
        r = fmt_negotiate(out, oops, in, iops, &neg);
        if (r)
            return r;
        r = port_merge(&neg, out->buf);
        if (r)
            return r;
        in->buf = out->buf;
        r = link_alloc(out->buf, out, in, &neg);
        if (r)
            return r;
        r = iops->setup(in, &neg);
        if (r)
            return r;
        r = oops->attach(out, &neg);
        if (r)
            return r;
    }
    r = iops->attach(in, oops);
    if (r)
        return r;
    if (graph->clock == 0) {
        clk = AoGetInterface(in->filter->aoi, "MediaClock", 101, 0);
        if (clk) {
            graph->clock = in->filter;
            graph->clock_ops = clk;
        }
    }
    in->link = out;
    out->link = in;
    return 0;
}

int MmDetachChannel(struct mm_channel *ch)
{
    struct mm_channel *peer = ch->link;

    if (ch->flags & 1)
        MmReleaseChannel(ch);
    if (peer->flags & 1)
        MmReleaseChannel(peer);
    ch->link = 0;
    peer->link = 0;
    return 0;
}

int graph_trickplay(struct mm_graph *g)
{
    unsigned caps;
    struct mm_trick_ops *ops;
    int i;
    int r;

    r = mm_trick_mode(g, &caps);
    if (r)
        return r;
    caps |= 2;
    r = 0xfa0;
    for (i = 0; i < g->count; i++) {
        ops = AoGetInterface(g->filters[i]->aoi, "MediaTrickPlay", 100, 0);
        if (ops) {
            unsigned c = ops->caps(g->filters[i]);
            if ((caps & c) == c) {
                r = ops->apply(g->filters[i]);
                if (r)
                    break;
            }
        }
    }
    return r;
}

int graph_stop(struct mm_graph *g)
{
    int r = 0, err = 0;
    void *m;
    int i;

    if (g->state != 16) {
        m = g->mutex;
        for (i = g->count - 1; i >= 0; i--) {
            struct mm_ctl_ops *ops = AoGetInterface(g->filters[i]->aoi, "MediaControl", 101, 0);
            if (ops) {
                r = ops->stop(g->filters[i]);
                if (r == 0xfc9)
                    err = r;
            }
        }
        pthread_mutex_lock(m);
        while (MmStatus(g) != 16)
            graph_wait(g);
        pthread_mutex_unlock(m);
        for (i = g->count - 1; i >= 0; i--) {
            struct mm_flush_ops *ops = AoGetInterface(g->filters[i]->aoi, "MediaFlush", 100, 0);
            if (ops)
                ops->flush(g->filters[i]);
        }
    }
    if (err)
        return err;
    return r;
}

int MmStop(struct mm_graph *g)
{
    struct mm_ctl_ops *ops;
    int err;

    if (g == 0)
        return 22;
    if (g->type == 1) {
        err = graph_stop(g);
        if (err == 0) {
            if (g->state > 0x100)
                err = graph_trickplay(g);
            g->state = 16;
            g->prev = 16;
        }
        return err;
    }
    if (g->type == 2) {
        ops = AoGetInterface(((struct mm_filter *)g)->aoi, "MediaControl", 101, 0);
        if (ops)
            return ops->stop(g);
    }
    return 0xfb3;
}

int graph_start(struct mm_graph *g, long long a)
{
    int i;
    struct mm_ctl_ops *ops;

    if (g == 0)
        return 22;
    for (i = 0; i < g->count; i++) {
        ops = AoGetInterface(g->filters[i]->aoi, "MediaControl", 101, 0);
        if (ops)
            ops->start(g->filters[i], a);
    }
    return 0;
}

int MmStart(struct mm_graph *g, long long a)
{
    struct mm_ctl_ops *ops;
    int err = 0;

    if (g == 0)
        return 22;
    if (g->type == 1) {
        if (g->prev > 0x100) {
            err = graph_stop(g);
            if (err == 0) {
                g->prev = 16;
                err = graph_trickplay(g);
            }
        }
        if (err == 0) {
            err = graph_start(g, a);
            if (err == 0)
                g->state = 64;
        }
        return err;
    }
    if (g->type == 2) {
        ops = AoGetInterface(((struct mm_filter *)g)->aoi, "MediaControl", 101, 0);
        if (ops)
            return ops->start(g, a);
    }
    return 0xfb3;
}

int graph_pause(struct mm_graph *g)
{
    int err = 0;
    int i;
    struct mm_ctl_ops *ops;
    int e;
    long long *v;

    if (g->state != 64) {
        for (i = 0; i < g->count; i++) {
            ops = AoGetInterface(g->filters[i]->aoi, "MediaControl", 101, 0);
            if (ops) {
                e = ops->pause(g->filters[i]);
                if (e) {
                    AoLog(3, "Pause: Pausing the filters failed err = %d", e);
                    if (err == 0)
                        err = e;
                }
            }
        }
        pthread_mutex_lock(g->mutex);
        while ((MmStatus(g) & 69) == 0)
            graph_wait(g);
        pthread_mutex_unlock(g->mutex);
        if (g->clock) {
            v = MmGetResourceValue(g->clock, "Position");
            g->pos = v ? *v : 0;
        } else {
            v = MmGetResourceValue((struct mm_obj *)g, "Position");
            g->pos = v ? *v : 0;
        }
    }
    return err;
}

int MmPause(struct mm_graph *g)
{
    int err = 0;

    if (g == 0)
        return 22;
    if (g->state != 64) {
        err = graph_pause(g);
        if (err == 0) {
            g->prev = g->state;
            g->state = 64;
        }
    }
    return err;
}

int graph_resume(struct mm_graph *g)
{
    int err = 0;
    int e = 0;
    long long time;
    int i;
    struct mm_ctl_ops *ops;

    if (g->clock_ops)
        time = g->clock_ops->time(g->clock, 0);
    else
        time = default_clock_ops.time(g->clock, 0);
    for (i = 0; i < g->count; i++) {
        ops = AoGetInterface(g->filters[i]->aoi, "MediaControl", 101, 0);
        if (ops)
            e = ops->resume(g->filters[i], g->pos, time);
        if (err == 0)
            err = e;
    }
    return err;
}

int MmResume(struct mm_graph *g)
{
    int err;

    if (g == 0)
        return 22;
    err = graph_resume(g);
    if (err == 0) {
        if (g->prev > 0x100)
            g->state = g->prev;
        else
            g->state = 0x100;
    }
    return err;
}

int graph_check(struct mm_graph *g)
{
    int n = 0;
    int i;
    struct mm_seek_ops *ops;
    int r;

    if (g == 0)
        return 22;
    for (i = 0; i < g->count; i++) {
        ops = AoGetInterface(g->filters[i]->aoi, "MediaSeeker", 102, 0);
        if (ops) {
            r = ops->check(g->filters[i]);
            if (r == 1)
                goto none;
            if (r & 12)
                n++;
        }
    }
    if (n != 1) {
        if (n == 0) {
none:
            return 0xfa2;
        }
        return 0xfca;
    }
    return 0;
}

int MmSeek(struct mm_graph *g, long long a)
{
    long long pos;
    int e;
    int err;
    int i;
    struct mm_conv_ops *conv;
    struct mm_seek_ops *ops;

    err = graph_check(g);
    if (err)
        return err;
    for (i = 0; i < g->count; i++) {
        conv = AoGetInterface(g->filters[i]->aoi, "MediaTimeConverter", 100, 0);
        if (conv) {
            err = conv->to_position(g->filters[i], a, &pos);
            if (err)
                AoLog(3, "MmSeek: conversion time->position failed err = %d", err);
            break;
        }
    }
    if (err == 0) {
        e = 0;
        if (g->state > 16) {
            err = graph_stop(g);
            if (err == 0 && g->prev > 0x100)
                err = graph_trickplay(g);
        }
        if (err == 0) {
            for (i = 0; i < g->count; i++) {
                ops = AoGetInterface(g->filters[i]->aoi, "MediaSeeker", 102, 0);
                if (ops) {
                    e = ops->seek(g->filters[i], a, pos);
                    if (e)
                        AoLog(3, "MmSeek: seeking the filters failed err = %d", err);
                }
                if (err == 0)
                    err = e;
            }
        }
        if (err == 0) {
            g->pos = pos;
            if (g->state > 16) {
                err = graph_start(g, a);
                if (err == 0) {
                    g->prev = g->state;
                    if (g->state > 0x80) {
                        err = graph_resume(g);
                        if (err == 0)
                            g->state = 0x100;
                        else
                            AoLog(3, "MmSeek: Resuming the filters failed err = %d", err);
                    } else
                        g->state = 64;
                } else
                    AoLog(3, "MmSeek: Starting the filters failed err = %d", err);
            }
        }
    }
    return err;
}

int MmSetInputPosition(struct mm_graph *g, int pos, int unit, int flags)
{
    struct ao_set_pos *found = 0;
    struct mm_filter *f = 0;
    struct mm_conv_ops *tc;
    struct ao_set_pos *sp;
    long long t;
    int r;
    int i;

    if ((r = graph_check(g)))
        return r;
    if (unit < 0 || flags)
        return 22;
    if (g->state == 16) {
        W80(
        for (i = 0; i < g->count; i++) {
            tc = AoGetInterface(g->filters[i]->aoi, "MediaTimeConverter", 100, 0);
            if (tc) {
                if ((r = tc->to_time(g->filters[i], pos, unit, &t))) {
                    AoLog(3, "MmSetInputPosition: conversion position->time failed err = %d", r);
                    return r;
                }
                return MmSeek(g, t);
            }
        }
        );
        AoLog(3, "MmSetInputPosition: no MediaTimeConverter interface availbale");
        return 0xfbc;
    }
    for (i = 0; i < g->count; i++) {
        sp = AoGetInterface(g->filters[i]->aoi, "MediaSetInputPosition", 100, 0);
        if (sp) {
            f = g->filters[i];
            if (found)
                return 0xfd1;
            found = sp;
        }
    }
    if (found == 0)
        return 0xfa0;
    if ((r = found->set(f, pos, unit, 0)))
        AoLog(3, "MmSetInputPosition: call failed err = %d", r);
    return r;
}

int mm_trick_mode(struct mm_graph *g, unsigned *mode)
{
    int n8 = 0, n16 = 0;
    int i;
    struct mm_trick_ops *tp;
    unsigned c;

    if (g == 0)
        return 22;
    for (i = 0; i < g->count; i++) {
        tp = AoGetInterface(g->filters[i]->aoi, "MediaTrickPlay", 100, 0);
        if (tp) {
            c = tp->caps(g->filters[i]);
            if (c == 1)
                return 0xfb8;
            if ((c & 16) == c)
                n16++;
            if ((c & 8) == c)
                n8++;
        }
    }
    if (n16 > 1 || n8 > 1)
        return 0xfcb;
    if (n16) {
        if (mode)
            *mode = 16;
        return 0;
    }
    if (n8 == 0)
        return 0xfb8;
    if (mode)
        *mode = 8;
    return 0;
}

int MmScanForward(struct mm_graph *g, int speed, int x)
{
    unsigned mode;
    int r, i;
    struct mm_trick_ops *tp;
    unsigned c;

    r = mm_trick_mode(g, &mode);
    if (r)
        return r;
    mode |= 2;
    if (mode & 8) {
        r = graph_check(g);
        if (r)
            return r;
    }
    if (g->state != 16) {
        r = graph_stop(g);
        if (r) {
            AoLog(3, "MmScanForward: Stopping the filters failed err = %d", r);
            return r;
        }
    }
    r = 0xfb8;
    for (i = 0; i < g->count; i++) {
        tp = AoGetInterface(g->filters[i]->aoi, "MediaTrickPlay", 100, 0);
        if (tp && (mode & (c = tp->caps(g->filters[i]))) == c) {
            r = tp->forward(g->filters[i], speed, x);
            if (r) {
                AoLog(3, "MmScanForward: ScanForward command sent to filter failed err = %d", r);
                break;
            }
        }
    }
    if (r == 0) {
        r = graph_start(g, 0);
        if (r == 0)
            g->state = 64;
        else
            AoLog(3, "MmScanForward: Start command sent to filter failed err = %d", r);
    }
    if (r == 0)
        g->prev = 0x200;
    return r;
}

int MmScanBackward(struct mm_graph *g, int speed, int x)
{
    unsigned mode;
    int r, i;
    struct mm_trick_ops *tp;
    unsigned c;

    r = mm_trick_mode(g, &mode);
    if (r)
        return r;
    mode |= 2;
    if (mode & 8) {
        r = graph_check(g);
        if (r)
            return r;
    }
    if (g->state != 16) {
        r = graph_stop(g);
        if (r) {
            AoLog(3, "MmScanBackward: Stopping the filters failed err = %d", r);
            return r;
        }
    }
    r = 0xfb8;
    for (i = 0; i < g->count; i++) {
        tp = AoGetInterface(g->filters[i]->aoi, "MediaTrickPlay", 100, 0);
        if (tp && (mode & (c = tp->caps(g->filters[i]))) == c) {
            r = tp->backward(g->filters[i], speed, x);
            if (r) {
                AoLog(3, "MmScanForward: ScanForward command sent to filter failed err = %d", r);
                break;
            }
        }
    }
    if (r == 0) {
        r = graph_start(g, 0);
        if (r == 0)
            g->state = 64;
        else
            AoLog(3, "MmScanBackward: Start command sent to filter failed err = %d", r);
    }
    if (r == 0)
        g->prev = 0x400;
    return r;
}

unsigned MmStatus(struct mm_graph *g)
{
    unsigned status = 1;
    int total;
    int other;
    int i;
    struct mm_filter *f;
    struct mm_ctl_ops *ops;
    int err, n4, n8, n16, n32, n64, n128;

    if (g == 0)
        return status;
    if (g->type == 1) {
        total = 0;
        err = 0;
        n4 = 0;
        n8 = 0;
        n16 = 0;
        n32 = 0;
        n64 = 0;
        n128 = 0;
        other = 0;
        for (i = 0; i < g->count; i++) {
            f = g->filters[i];
            ops = AoGetInterface(f->aoi, "MediaControl", 101, 0);
            if (ops) {
                total++;
                status = ops->status(f);
                if (status - 1 < 2) {
                    err = 1;
                    break;
                }
                if (status == 4)
                    n4++;
                else if (status == 8)
                    n8++;
                else if (status == 16)
                    n16++;
                else if (status == 32)
                    n32++;
                else if (status == 64)
                    n64++;
                else if (status == 128)
                    n128++;
                else if (status > 255)
                    other++;
            }
        }
        if (total == 0)
            return 16;
        if (other) {
            status = 0x100;
            if (n128)
                status -= 128;
        } else if (n4 == total)
            status = 4;
        else if (n16 == total)
            status = 16;
        else if (n64 == total)
            status = 64;
        else if (n8)
            status = 8;
        else if (n32)
            status = 32;
        if (err)
            status = 1;
        if (status > 255 && g->state > 256)
            status = g->state;
    } else if (g->type == 2) {
        ops = AoGetInterface(((struct mm_filter *)g)->aoi, "MediaControl", 101, 0);
        if (ops)
            status = ops->status(g);
    }
    return status;
}

struct mm_resource *MmGetResources(struct mm_obj *o)
{
    struct mm_res_ops *ops;

    if (o->type == 2 || o->type == 4) {
        ops = AoGetInterface(o->aoi, "AOResourceAccess", 100, 0);
        if (ops)
            return ops->get(o);
    } else if (o->type == 1) {
        return 0;
    }
    return 0;
}

struct mm_resource *MmGetResource(struct mm_obj *o, const char *name)
{
    struct mm_resource *r;
    int i;

    r = MmGetResources(o);
    if (r) {
        for (i = 0; r[i].name; i++)
            if (strcmp(r[i].name, name) == 0)
                return &r[i];
    }
    if (o->type == 1) {
        for (i = o->count - 1; i >= 0; i--) {
            r = MmGetResource(o->filters[i], name);
            if (r)
                return r;
        }
    }
    return 0;
}

void *MmGetResourceValue(struct mm_obj *o, const char *name)
{
    struct mm_resource *r;

    r = MmGetResource(o, name);
    if (r == 0)
        return 0;
    return r->value;
}

int MmSetResourceValue(struct mm_obj *o, const char *name, void *value)
{
    struct mm_res_ops *ops;
    int i;
    int e;

    if (o->type == 2 || o->type == 4) {
        ops = AoGetInterface(o->aoi, "AOResourceAccess", 100, 0);
        if (ops == 0)
            return 0xfbf;
        return ops->set(o, name, value);
    }
    if (o->type == 1) {
        for (i = o->count - 1; i >= 0; i--) {
            e = MmSetResourceValue(o->filters[i], name, value);
            if (e == 0 || e == 0xfc1)
                return e;
        }
        return 0xfc0;
    }
    return 0xfb3;
}

void *MmIterateMimeReaders(void *it)
{
    int x;

    return AoIterateHoldGet("MimeInfo", 100, it, &x);
}

void *MmMimeInfo(void *aoi)
{
    return AoGetInterface(aoi, "MimeInfo", 100, 0);
}

struct mm_filter *MmFindChannelsFilter(struct mm_graph *g, struct mm_channel *ch)
{
    struct mm_format neg;
    int score;
    int iter;
    int iter2;
    int best;
    struct mm_out_ops *ops;
    struct mm_reader_ops *rd;
    struct mm_filter *f = 0;
    struct mm_channel *c;
    void *aoi, *best_aoi;
    void *r;
    int e;

    ops = AoGetInterface(ch->filter->aoi, "MediaOutput", 101, 0);
    if (ops == 0) {
        g->err = 0xfb5;
        return 0;
    }
    if (ch->flags & 4) {
        if (ch->buf == 0 || (r = ch->buf->reader) == 0) {
            rd = AoGetInterface(ch->filter->aoi, "MediaReader", 101, 0);
            if (rd == 0) {
                g->err = 0xfb7;
                return 0;
            }
            r = rd->get(ch->filter);
            if (r == 0) {
                g->err = 0xfa1;
                return 0;
            }
        }
        f = MmFindStreamsFilter(g, r);
        if (f == 0)
            return 0;
    } else {
        best = 0;
        iter = 0;
        best_aoi = 0;
        while (ops->next(ch, &neg, &iter) > 0) {
            aoi = AoFindFormats(&neg, &score, 0, 0);
            if (aoi == 0)
                continue;
            if (score > best) {
                if (best_aoi)
                    AoRelease(best_aoi);
                best_aoi = aoi;
                best = score;
            } else
                AoRelease(aoi);
        }
        if (best_aoi == 0) {
            g->err = 0xfcf;
            return 0;
        }
        f = MmCreateFilter(g, best_aoi);
        if (f == 0) {
            AoRelease(best_aoi);
            return 0;
        }
    }
    iter2 = 0;
    e = 0xfa4;
    while ((c = MmIterateChannels(f, 1, &iter2))) {
        if ((c->mask & ch->mask) != ch->mask)
            continue;
        e = MmAcquireChannel(c);
        if (e)
            break;
        e = MmAttachChannels(ch, c);
        if (e == 0)
            return f;
        MmReleaseChannel(c);
    }
    g->err = e;
    MmDestroyFilter(f);
    return 0;
}

struct mm_filter *MmTryChannelsFilter(struct mm_graph *g, struct mm_channel *ch, const char *name, int prio)
{
    struct mm_format neg;
    int iter;
    int iter2;
    int best;
    struct mm_out_ops *ops;
    struct mm_reader_ops *rd;
    struct mm_inspector *insp;
    struct mm_inspector *sinsp;
    struct mm_filter *f;
    struct mm_channel *c;
    void *aoi;
    void *r;
    int e;

    if (prio < 0) {
        g->err = 22;
        goto fail;
    }
    ops = AoGetInterface(ch->filter->aoi, "MediaOutput", 101, 0);
    if (ops == 0) {
        g->err = 0xfb5;
        goto fail;
    }
    aoi = AoFindName(name, 0, 0);
    if (aoi == 0) {
        g->err = 0xfce;
        goto fail;
    }
    best = -1;
    if (ch->flags & 4) {
        if (ch->buf == 0 || (r = ch->buf->reader) == 0) {
            rd = AoGetInterface(ch->filter->aoi, "MediaReader", 101, 0);
            if (rd == 0 || (r = rd->get(ch->filter)) == 0) {
                e = 0xfa1;
                goto check;
            }
        }
        sinsp = AoGetInterface(aoi, "AOStreamInspector", 100, 0);
        if (sinsp == 0)
            goto noinsp;
        e = 0xfcf;
        best = sinsp->score(r);
    } else {
        insp = AoGetInterface(aoi, "AOFormatInspector", 100, 0);
        if (insp == 0) {
        noinsp:
            e = 0xfa0;
            goto check;
        }
        iter = 0;
        while (ops->next(ch, &neg, &iter) > 0) {
            int s = insp->score(&neg);
            if (s > best)
                best = s;
        }
        e = 0xfcf;
    }
check:
    if (best < prio) {
        g->err = e;
        AoRelease(aoi);
        goto fail;
    }
    f = MmCreateFilter(g, aoi);
    if (f == 0) {
        AoRelease(aoi);
        goto fail;
    }
    iter2 = 0;
    e = 0xfa4;
    while ((c = MmIterateChannels(f, 1, &iter2))) {
        if ((c->mask & ch->mask) != ch->mask)
            continue;
        e = MmAcquireChannel(c);
        if (e)
            break;
        e = MmAttachChannels(ch, c);
        if (e == 0)
            return f;
        MmReleaseChannel(c);
    }
    MmDestroyFilter(f);
    g->err = e;
fail:
    return 0;
}

struct mm_filter *MmFindStreamsFilter(struct mm_graph *g, void *x)
{
    void *aoi;
    struct mm_filter *f;

    aoi = AoFindStreams(x, 0, 0, 0);
    if (aoi == 0) {
        g->err = 0xfcf;
        return 0;
    }
    f = MmCreateFilter(g, aoi);
    if (f == 0)
        AoRelease(aoi);
    return f;
}

int MmFindMetadataWriter(void *o, struct mm_filter **pf, void **pi)
{
    struct mm_graph *g = o;
    struct mm_filter *fl = o;
    void *ifc;
    int i;

    if (o == 0) {
    inval:
        return 22;
    }
    if (g->type == 1) {
        for (i = 0; i < g->count; i++) {
            ifc = AoGetInterface(g->filters[i]->aoi, "MediaMetadataWriter", 100, 0);
            if (ifc) {
                if (pf)
                    *pf = g->filters[i];
                if (pi)
                    *pi = ifc;
                return 0;
            }
        }
        goto fail;
    } else if (g->type == 2) {
        ifc = AoGetInterface(fl->aoi, "MediaMetadataWriter", 100, 0);
        if (ifc == 0)
            goto fail;
        if (pf)
            *pf = fl;
    } else
        goto inval;
found:
    if (pi)
        *pi = ifc;
    return 0;
fail:
    return 0xfa0;
}

struct mm_filter *MmFindExtEncoder(struct mm_graph *g, void *x)
{
    int iter;
    struct mm_inspector *ifc;
    struct mm_filter *f;
    void *aoi, *best_aoi;
    int best;
    int s;

    best = 0;
    iter = 0;
    f = 0;
    best_aoi = 0;
    while ((aoi = AoIterateHoldGet("AOOutputExtInspector", 100, &iter, &ifc))) {
        s = ifc->score(x);
        if (s > best) {
            best_aoi = aoi;
            best = s;
        }
        if (aoi != best_aoi)
            AoRelease(aoi);
    }
    if (best_aoi) {
        f = MmCreateFilter(g, best_aoi);
        if (f == 0)
            AoRelease(best_aoi);
    }
    return f;
}

struct mm_filter *MmFindMimetypesFilter(struct mm_graph *g, void *x)
{
    void *aoi;
    struct mm_filter *f;

    aoi = AoFindMime(x, 0, 0, 0);
    if (aoi == 0)
        return 0;
    f = MmCreateFilter(g, aoi);
    if (f == 0)
        AoRelease(aoi);
    return f;
}

struct mm_filter *MmFindFilter(struct mm_graph *g, const char *name)
{
    void *aoi;
    struct mm_filter *f;

    aoi = AoFindName(name, 0, 0);
    if (aoi == 0) {
        g->err = 0xfce;
        return 0;
    }
    f = MmCreateFilter(g, aoi);
    if (f == 0)
        AoRelease(aoi);
    return f;
}

void MmPrintGraph(struct mm_filter *f, int depth)
{
    int iter;
    struct mm_channel *ch, *peer;
    int i;

    if (f == 0)
        return;
    if (depth == 0) {
        printf("Multimedia graph:\n");
        MmPrintGraph(f, 1);
        return;
    }
    iter = 0;
    while ((ch = MmIterateChannels(f, 2, &iter))) {
        if (!(ch->flags & 1))
            continue;
        peer = ch->link;
        for (i = 0; i < depth; i++)
            printf("\t");
        printf("%s:%s -> %s:%s\n", f->name ? f->name : "??", ch->name ? ch->name : "??",
               peer->filter->name ? peer->filter->name : "??", peer->name ? peer->name : "??");
        MmPrintGraph(peer->filter, depth + 1);
    }
}

int MmSetClock(struct mm_graph *g, struct mm_filter *f)
{
    struct mm_clock_ops *ops;

    if (g && f) {
        ops = AoGetInterface(f->aoi, "MediaClock", 101, 0);
        if (ops) {
            if (g->clock_ops)
                g->clock_ops->detach(g->clock);
            else
                default_clock.destroy(g->clock);
            g->clock = f;
            g->clock_ops = ops;
            ops->reset(f);
            return 0;
        }
    }
    return 22;
}

struct mm_filter *MmFindMediaReader(struct mm_graph *g, void *x)
{
    void *aoi;
    struct mm_reader_ops *ops;
    struct mm_filter *f;

    aoi = AoFindName("stream_reader", "MediaReader", 101);
    if (aoi == 0)
        return 0;
    ops = AoGetInterface(aoi, "MediaReader", 101, 0);
    if (ops == 0) {
        AoRelease(aoi);
        return 0;
    }
    f = MmCreateFilter(g, aoi);
    if (f)
        ops->set(f, x);
    else
        AoRelease(aoi);
    return f;
}

int MmFindMetadataReader(void *o, struct mm_filter **pf, void **pi)
{
    struct mm_graph *g = o;
    struct mm_filter *fl = o;
    void *ifc;
    int i;

    if (o == 0) {
    bad:
        return 22;
    }
    if (g->type == 1) {
        for (i = 0; i < g->count; i++) {
            ifc = AoGetInterface(g->filters[i]->aoi, "MediaMetadataReader", 100, 0);
            if (ifc) {
                if (pf)
                    *pf = g->filters[i];
                if (pi)
                    *pi = ifc;
                return 0;
            }
        }
        goto nf;
    } else if (g->type == 2) {
        ifc = AoGetInterface(fl->aoi, "MediaMetadataReader", 100, 0);
        if (ifc == 0)
            goto nf;
        if (pf)
            *pf = fl;
        if (pi)
            *pi = ifc;
        return 0;
    } else
        goto bad;
nf:
    return 0xfa0;
}

struct mm_channel *MmAcquireOutputChannel(struct mm_filter *f, unsigned mask)
{
    int iter;
    struct mm_channel *ch;
    int e;

    iter = 0;
    e = 0xfa4;
    while ((ch = MmIterateChannels(f, 2, &iter))) {
        if (ch->flags & 1)
            continue;
        if (!(ch->flags & 32) && ch->mask != mask)
            continue;
        e = MmAcquireChannel(ch);
        if (e == 0)
            return ch;
    }
    f->graph->err = e;
    return 0;
}

struct mm_channel *MmAcquireInputChannel(struct mm_filter *f, unsigned mask)
{
    int iter;
    struct mm_channel *ch;
    int e;

    iter = 0;
    e = 0xfa4;
    while ((ch = MmIterateChannels(f, 1, &iter))) {
        if (ch->flags & 1)
            continue;
        if (!(ch->flags & 32) && (ch->mask & mask) != mask)
            continue;
        e = MmAcquireChannel(ch);
        if (e == 0)
            return ch;
    }
    f->graph->err = e;
    return 0;
}

int MmSetOutputStream(struct mm_filter *f, void *x)
{
    struct mm_writer_ops *ops;

    ops = AoGetInterface(f->aoi, "MediaWriter", 100, 0);
    if (ops == 0)
        return 0xfb6;
    return ops->set(f, x);
}
