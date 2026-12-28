/* cflags: -O2 -fno-function-cse -fno-delayed-branch */
#include <pthread.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FCC(s) ((s)[0] << 24 | (s)[1] << 16 | (s)[2] << 8 | (s)[3])

#define SECTOR_SIZE 2352
#define SCAN_BYTES (16 * SECTOR_SIZE)
#define SYNC_BYTES 6

#define MEDIA_TYPE_AUDIO 0x00000004
#define MEDIA_TYPE_COMPRESSED 0x80000000

#define OBJECT_FILTER 2
#define OBJECT_CHANNEL 4

#define CHANNEL_INPUT 1
#define CHANNEL_OUTPUT 2

#define PAD_OPEN 0x01
#define PAD_CONNECTED 0x02
#define PAD_CONFIGURED 0x08

#define MODE_FORWARD 0x200
#define MODE_BACKWARD 0x400

#define MRA_BUFFER 1
#define MRA_DISCONTINUITY 3
#define MRA_POSITION 9
#define MRA_TIME 15

#define RESOURCE_WRITABLE 0x20000000

struct mmf_mra;
struct cdda_filter;

struct resource {
    const char *name;
    const char *desc;
    void *value;
    const int *range;
    unsigned flags;
};

struct resource_table {
    struct resource e[2];
};

struct media_format {
    unsigned type;
    unsigned fourcc;
    int channels;
    int bits;
    int rate;
    char pad[0x3f8 - 0x14];
    int block_size;
    char pad1[0x408 - 0x3fc];
    int size;
    int count;
    int min_count;
    char pad2[0x418 - 0x414];
    int read_size;
    char pad3[0x434 - 0x41c];
    int align;
    char pad4[0x440 - 0x438];
    int bitrate;
    char pad5[0x460 - 0x444];
};

struct media_pad {
    int type;
    char *name;
    int direction;
    unsigned flags;
    struct media_format format;
    struct cdda_filter *filter;
    int spare[2];
    void *cookie;
    int spare2[2];
};

struct list_entry {
    int flags;
    int offset;
    int64_t time;
    int size;
    int spare;
};

struct read_list {
    int spare[2];
    int count;
    int spare2;
    struct list_entry *entry;
};

struct reader_funcs {
    void *funcs[6];
    int (*next)(void *cookie, struct mmf_mra **mra);
};

struct pool_funcs {
    void *funcs[2];
    int (*get)(void *arg, int *count, int *size);
};

struct cdda_state {
    pthread_mutex_t mutex;
    void *readlist;
    struct read_list *list;
    int play_size;
    int skip_size;
    int64_t play_time;
    int64_t skip_time;
    int spare;
    int pending;
    int64_t pending_offset;
    int64_t pending_time;
    int mode;
    const struct reader_funcs *reader;
    void *buffers;
    void *buffers_arg;
    const struct pool_funcs *pool_funcs;
    void *pool_arg;
    void *pool;
    int trick_time;
    int64_t position;
    int discontinuity;
    struct resource *resources;
};

struct cdda_filter {
    int type;
    char *name;
    struct media_pad *in;
    struct media_pad *out;
    struct cdda_state *state;
    int spare;
    void *graph;
};

struct stream_funcs {
    void *funcs[2];
    int64_t (*peek)(void *handle, void *buf, int64_t len);
    int64_t (*read)(void *handle, void *buf, int64_t len);
    void *write;
    int64_t (*seek)(void *handle, int64_t pos, int whence);
    void *tell;
    int64_t (*size)(void *handle);
};

struct stream {
    int spare;
    const struct stream_funcs *funcs;
    int spare2;
    void *handle;
};

struct clock_funcs {
    void *funcs[4];
    int64_t (*now)(void *clock, int arg);
};

struct interface {
    const char *name;
    int version;
    const void *funcs;
};

void AoLog(int level, const char *fmt, ...);
int MmfGetGraphClock(void *graph, void **clock, struct clock_funcs **funcs);
int MmfGetInputStream(struct media_pad *p, struct stream **s);
int MmfAllocateReadlist(void **list, struct media_pad *pad, int nlists, int nentries);
int MmfAcquireReadList(void *list, struct read_list **out);
int MmfFreeReadlist(void *list);
int MmfStreamerSetListMode(void *list, int mode);
int MmfAllocateMraPool(void **pool, int count, int nelems);
int MmfFreeMraPool(void *pool);
int MmfAcquireMra(void *pool, struct mmf_mra **out, int nowait);
int MmfReleaseMra(struct mmf_mra *mra, void *iface);
int MmfSetMraBufferElement(struct mmf_mra *mra, int index, void *iface, void *buf, char *ptr, unsigned len);
int MmfSetMraPropertyElement(struct mmf_mra *mra, int index, unsigned type, char *value, short extra);
int MmfGetMraPropertyElement(struct mmf_mra *mra, int index, int *type, char **value, short *extra);
int MmfGetMraBufferElement(struct mmf_mra *mra, unsigned index, void **buf, char **ptr, unsigned *len);
int MmfGetMraElementType(struct mmf_mra *mra, unsigned index, int *type);
void single_input() __asm__("FUN_08082c00");
void single_input_name() __asm__("FUN_08082c40");
void single_input_release() __asm__("FUN_08082c80");
void single_output() __asm__("FUN_08082cc0");

static int parser_count = 0;
static const int trick_range[3] = { 0, 1000, 1 };
static const struct resource_table resource_template = { {
    { "TrickPlayTime", "Amount of time to play in each trick play interval.",
      (void *)92, trick_range, 0x30000001 },
} };

int cdda_parser_destroy(struct cdda_filter *f);
int cdda_parser_get_flags(void);

struct cdda_filter *cdda_parser_create(void)
{
    struct cdda_filter *f;
    struct resource *r;
    char name[20];
    int n;

    if ((f = calloc(1, sizeof(*f))) != NULL) {
        n = parser_count++;
        sprintf(name, "CddaParser%d", n);
        if ((f->name = strdup(name)) != NULL) {
            f->type = OBJECT_FILTER;
            if ((f->state = calloc(1, sizeof(*f->state))) != NULL && (f->out = calloc(1, sizeof(*f->out))) != NULL
                && (f->out->name = strdup("RawAudioOut")) != NULL
                && (f->state->resources = malloc(sizeof(resource_template))) != NULL) {
                *(struct resource_table *)f->state->resources = *(struct resource_table *)&resource_template;
                for (r = f->state->resources; r->name != NULL; r++)
                    r->value = (char *)f->state + (int)r->value;
                f->out->type = OBJECT_CHANNEL;
                f->out->filter = f;
                f->out->direction = CHANNEL_OUTPUT;
                f->out->format.type = MEDIA_TYPE_AUDIO;
                if ((f->in = calloc(1, sizeof(*f->in))) != NULL && (f->in->name = strdup("RawDataIn")) != NULL) {
                    f->in->type = OBJECT_CHANNEL;
                    f->in->filter = f;
                    f->in->flags |= 4;
                    f->in->flags |= 0x10;
                    f->in->direction = CHANNEL_INPUT;
                    f->in->format.type = MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO;
                    pthread_mutex_init(&f->state->mutex, 0);
                    f->state->trick_time = 300;
                    return f;
                }
            }
        }
        cdda_parser_destroy(f);
    }
    return NULL;
}

int cdda_parser_destroy(struct cdda_filter *f)
{
    if (f == NULL)
        return 22;
    if (f->state != NULL) {
        if (f->state->resources != NULL) {
            free(f->state->resources);
            f->state->resources = NULL;
        }
        pthread_mutex_destroy(&f->state->mutex);
        free(f->state);
    }
    if (f->out != NULL) {
        if (f->out->name != NULL)
            free(f->out->name);
        free(f->out);
    }
    if (f->in != NULL) {
        if (f->in->name != NULL)
            free(f->in->name);
        free(f->in);
    }
    if (f->name != NULL)
        free(f->name);
    free(f);
    return 0;
}

int cdda_parser_time_to_offset(struct cdda_filter *f, int64_t t, int64_t *off)
{
    *off = t * 1764 / 10000;
    *off -= *off % SECTOR_SIZE;
    return 0;
}

int cdda_parser_offset_to_time(struct cdda_filter *f, int64_t off, int64_t *t)
{
    *t = off * 10000 / 1764;
    return 0;
}

int cdda_parser_probe(struct media_format *format)
{
    if ((format->fourcc == FCC("CDDA") || format->fourcc == FCC("CDDP")) && format->type == MEDIA_TYPE_AUDIO)
        return 80;
    return 0;
}

int cdda_find_dts(struct stream *s, int start, int limit)
{
    char edge[24];
    int found = 0;
    int total = 0;
    char *buf;
    int i, n;

    if ((buf = malloc(SCAN_BYTES)) == NULL) {
        AoLog(2, "CDDAP: Error couldn't allocate %dbytes", SCAN_BYTES);
        return 0;
    }
    if (s->funcs->seek(s->handle, start, 0) < 0)
        return 0;
    memset(edge, 0, 2 * SYNC_BYTES);
    while (total < limit) {
        n = s->funcs->read(s->handle, buf, SCAN_BYTES);
        if (n < SYNC_BYTES) {
            s->funcs->seek(s->handle, 0, 0);
            free(buf);
            return 0;
        }
        total += n;
        memcpy(edge + SYNC_BYTES, buf, SYNC_BYTES);
        for (i = 0; i < 12; i++) {
            if ((unsigned char)edge[i] == 0xff && (unsigned char)edge[i + 1] == 0x1f && (unsigned char)edge[i + 2] == 0
                && (unsigned char)edge[i + 3] == 0xe8 && ((unsigned char)edge[i + 4] & 0xf0) == 0xf0
                && (unsigned char)edge[i + 5] == 7)
                found = 1;
            else if ((unsigned char)edge[i] == 0xfe && (unsigned char)edge[i + 1] == 0x7f
                     && (unsigned char)edge[i + 2] == 1 && (unsigned char)edge[i + 3] == 0x80
                     && ((unsigned char)edge[i + 5] & 0xfc) == 0xfc) {
                found = 1;
                break;
            }
        }
        if (found == 1)
            break;
        for (i = 0; i < n - SYNC_BYTES; i++) {
            if ((unsigned char)buf[i] == 0xff && (unsigned char)buf[i + 1] == 0x1f && (unsigned char)buf[i + 2] == 0
                 && (unsigned char)buf[i + 3] == 0xe8 && ((unsigned char)buf[i + 4] & 0xf0) == 0xf0
                 && (unsigned char)buf[i + 5] == 7) {
                found = 1;
                break;
            } else if ((unsigned char)buf[i] == 0xfe && (unsigned char)buf[i + 1] == 0x7f
                    && (unsigned char)buf[i + 2] == 1 && (unsigned char)buf[i + 3] == 0x80
                    && ((unsigned char)buf[i + 5] & 0xfc) == 0xfc) {
                found = 1;
                break;
            }
        }
        memcpy(edge, buf + n - SYNC_BYTES, SYNC_BYTES);
        if (found == 1)
            break;
    }
    s->funcs->seek(s->handle, 0, 0);
    free(buf);
    if (found)
        return 1;
    return 0;
}

int cdda_parser_start(struct media_pad *p, struct media_format *in)
{
    struct media_format *format;
    struct media_pad *out;
    struct stream *s;
    int dts;
    int rc;

    if (p == NULL || p->filter == NULL || in == NULL)
        return 22;
    if (in->fourcc == FCC("CDDP"))
        dts = 1;
    else {
        in->fourcc = FCC("CDDA");
        dts = 0;
    }
    out = p->filter->out;
    format = &out->format;
    *format = *in;
    if ((rc = MmfGetInputStream(p, &s)) != 0)
        return rc;
    out->format.type = MEDIA_TYPE_AUDIO;
    if (dts)
        format->fourcc = FCC("RAPA");
    else {
        int compressed;

        if (in->channels == 0) {
            if (s->funcs->size(s->handle) <= 10 * SCAN_BYTES)
                compressed = cdda_find_dts(s, 0, 77 * SECTOR_SIZE);
            else
                compressed = cdda_find_dts(s, 4 * SCAN_BYTES, SCAN_BYTES);
        } else
            compressed = in->channels == 6;
        if (compressed) {
            format->type |= MEDIA_TYPE_COMPRESSED;
            format->fourcc = FCC("DTSA");
        } else
            format->fourcc = FCC("RAWA");
    }
    format->rate = 44100;
    format->bitrate = 1411200;
    format->channels = 2;
    format->bits = 16;
    format->size = in->size;
    format->count = in->count;
    format->align = 2;
    format->min_count = 2;
    return 0;
}

int cdda_parser_run(struct media_pad *p, struct media_format *format, void *arg, int *done)
{
    if (*done == 0) {
        *done = 1;
        if (cdda_parser_start(p, format) == 0)
            goto fail;
    }
    return 0;
fail:
    return 80;
}

int cdda_pad_set_input_format(struct media_pad *p, struct media_format *format)
{
    if (p == NULL || format == NULL)
        return 22;
    if (!(p->flags & PAD_OPEN))
        return 0xfa9;
    if (p->flags & PAD_CONNECTED)
        return 0xfab;
    p->format = *format;
    return 0;
}

int cdda_pad_set_reader(struct media_pad *p, const struct reader_funcs *reader)
{
    if (p == NULL || reader == NULL)
        return 22;
    p->filter->state->reader = reader;
    p->flags |= PAD_CONNECTED;
    return 0;
}

int cdda_pad_set_buffers(struct media_pad *p, void *buffers, void *arg)
{
    if (p == NULL || p->filter == NULL || buffers == NULL || arg == NULL)
        return 22;
    if (!(p->flags & PAD_OPEN))
        return 0xfa9;
    if (!(p->flags & PAD_CONNECTED))
        return 0xfac;
    p->filter->state->buffers = buffers;
    p->filter->state->buffers_arg = arg;
    return 0;
}

int cdda_pad_open(struct media_pad *p)
{
    int rc;

    if (p->flags & PAD_OPEN)
        return 0xfad;
    if ((rc = MmfAllocateReadlist(&p->filter->state->readlist, p->filter->in, 2, 2)) != 0)
        return rc;
    if ((rc = MmfAcquireReadList(p->filter->state->readlist, &p->filter->state->list)) != 0)
        return rc;
    p->flags |= PAD_OPEN;
    return 0;
}

int cdda_pad_close(struct media_pad *p)
{
    if (!(p->flags & PAD_OPEN))
        return 0xfaf;
    p->flags &= ~PAD_OPEN;
    MmfFreeReadlist(p->filter->state->readlist);
    p->filter->state->readlist = NULL;
    if (p->filter->state->pool != NULL)
        MmfFreeMraPool(p->filter->state->pool);
    p->filter->state->pool = NULL;
    return 0;
}

int cdda_pad_get_format(struct media_pad *p, struct media_format *format, int *done)
{
    if (*done != 0)
        return 0;
    *done = 1;
    *format = p->format;
    return 100;
}

int cdda_pad_same_block_size(void *f, struct media_pad *a, struct media_pad *b)
{
    if (b->format.block_size != a->format.block_size)
        return 0;
    return 100;
}

int cdda_pad_set_output_format(struct media_pad *p, struct media_format *format)
{
    if (p == NULL || format == NULL)
        return 22;
    if (!(p->flags & PAD_OPEN))
        return 0xfae;
    if (p->flags & PAD_CONFIGURED)
        return 0xfb0;
    p->format = *format;
    p->flags |= PAD_CONFIGURED;
    return 0;
}

int cdda_pad_alloc_pool(struct media_pad *p, const struct pool_funcs *funcs, void *arg)
{
    int count, size;
    int rc;

    if (p == NULL || p->filter == NULL || funcs == NULL || arg == NULL)
        return 22;
    if (!(p->flags & PAD_OPEN))
        return 0xfae;
    if (!(p->flags & PAD_CONFIGURED))
        return 0xfb1;
    p->filter->state->pool_funcs = funcs;
    p->filter->state->pool_arg = arg;
    if ((rc = funcs->get(arg, &count, &size)) != 0)
        return rc;
    return MmfAllocateMraPool(&p->filter->state->pool, count, 50);
}

int cdda_parser_process(struct media_pad *p, struct mmf_mra **out)
{
    short extra;
    struct mmf_mra *in;
    struct mmf_mra *mra;
    void *buf;
    char *data;
    unsigned len;
    char *value;
    int type;
    int64_t t;
    struct cdda_filter *f = p->filter;
    struct media_pad *input = f->in;
    int k = 0;
    int i = 0;
    int rc, err;

    buf = NULL;
    data = NULL;
    len = 0;
    t = 0;
    if ((err = f->state->reader->next(input->cookie, &in)) != 0x100)
        return err;
    MmfAcquireMra(f->state->pool, &mra, 0);
    for (; (rc = MmfGetMraElementType(in, i, &type)) == 0; i++) {
        if (type == MRA_BUFFER) {
            if ((err = MmfGetMraBufferElement(in, i, &buf, &data, &len)) != 0) {
                AoLog(3, "CDDAP: Error in MmfGetMraBufferElement iIndex=%d nErr = %d %d", i, err, rc);
                break;
            }
            if ((err = MmfSetMraBufferElement(mra, k++, f->state->buffers, buf, data, len)) != 0) {
                AoLog(3, "CDDAP: Error in MmfSetMraBufferElement nErr = %d oIndex=%d", err, k);
                break;
            }
        } else {
            if ((err = MmfGetMraPropertyElement(in, i, &type, &value, &extra)) != 0) {
                AoLog(3, "CDDAP: Error in MmfGetMraPropertyElement nErr = %d", err);
                break;
            }
            switch (type) {
            case MRA_DISCONTINUITY:
                f->state->discontinuity = 1;
                break;
            case MRA_POSITION:
                if (f->state->discontinuity || f->state->mode == 0) {
                    f->state->position = (int64_t)extra << 32 | (int)value;
                    f->state->discontinuity = 0;
                    cdda_parser_offset_to_time(f, f->state->position, &t);
                    if ((err = MmfSetMraPropertyElement(mra, k++, MRA_TIME, (char *)(int)t, t >> 32)) != 0)
                        AoLog(3, "CDDAP: Error in MmfSetMraPropertyElement nErr = %d", err);
                }
                break;
            }
            if ((err = MmfSetMraPropertyElement(mra, k++, type, value, extra)) != 0) {
                AoLog(3, "CDDAP: Error in MmfSetMraPropertyElement nErr = %d", err);
                break;
            }
        }
    }
    MmfReleaseMra(in, f->state->buffers);
    *out = mra;
    return 0x100;
}

int cdda_parser_get_time(struct cdda_filter *f, int64_t *off, int64_t *t)
{
    void *clock;
    struct clock_funcs *funcs;
    int rc;

    if ((rc = MmfGetGraphClock(f->graph, &clock, &funcs)) == 0) {
        *t = funcs->now(clock, 0);
        if ((rc = cdda_parser_time_to_offset(f, *t, off)) == 0)
            rc = cdda_parser_offset_to_time(f, *off, t);
    }
    return rc;
}

int cdda_parser_get_flags(void)
{
    return 8;
}

int cdda_parser_scan_forward(struct cdda_filter *f, int percent)
{
    int64_t off;
    int64_t t;
    int rc;
    int n;

    if ((rc = cdda_parser_get_time(f, &off, &t)) != 0)
        return rc;
    n = (int64_t)f->state->trick_time * 1764 / 10;
    n -= n % SECTOR_SIZE;
    pthread_mutex_lock(&f->state->mutex);
    f->state->play_size = n;
    f->state->play_time = (int64_t)n * 10000 / 1764;
    f->state->skip_size = (unsigned)(n * percent) / 100 - n;
    if ((f->state->skip_size = f->state->skip_size / SECTOR_SIZE * SECTOR_SIZE) <= -n)
        f->state->skip_size += SECTOR_SIZE;
    f->state->skip_time = (int64_t)f->state->skip_size * 10000 / 1764;
    if ((rc = MmfAcquireReadList(f->state->readlist, &f->state->list)) != 0) {
        pthread_mutex_unlock(&f->state->mutex);
        return rc;
    }
    f->state->list->entry->flags = 0;
    f->state->list->entry->offset = off;
    f->state->list->entry->size = f->state->play_size;
    f->state->list->entry->time = t;
    f->state->list->count = 1;
    pthread_mutex_unlock(&f->state->mutex);
    if ((rc = MmfStreamerSetListMode(f->state->readlist, 1)) != 0)
        return rc;
    f->state->mode = MODE_FORWARD;
    return 0;
}

int cdda_parser_scan_backward(struct cdda_filter *f, int percent)
{
    int64_t off;
    int64_t t;
    int rc;
    int n;

    if ((rc = cdda_parser_get_time(f, &off, &t)) != 0)
        return rc;
    n = (int64_t)f->state->trick_time * 1764 / 10;
    n -= n % SECTOR_SIZE;
    pthread_mutex_lock(&f->state->mutex);
    f->state->play_size = n;
    f->state->play_time = (int64_t)n * 10000 / 1764;
    f->state->skip_size = (unsigned)(n * percent) / 100 - n;
    if ((f->state->skip_size = f->state->skip_size / SECTOR_SIZE * SECTOR_SIZE) <= -n)
        f->state->skip_size += SECTOR_SIZE;
    f->state->skip_time = (int64_t)f->state->skip_size * 10000 / 1764;
    if ((rc = MmfAcquireReadList(f->state->readlist, &f->state->list)) != 0) {
        pthread_mutex_unlock(&f->state->mutex);
        return rc;
    }
    f->state->list->entry->flags = 0;
    f->state->list->entry->offset = off - f->state->play_size;
    if (f->state->list->entry->offset <= 0) {
        f->state->list->entry->offset = 0;
        f->state->list->entry->size = -1;
        f->state->list->entry->time = 0;
    } else {
        f->state->list->entry->size = f->state->play_size;
        f->state->list->entry->time = t - f->state->play_time;
    }
    f->state->list->count = 1;
    pthread_mutex_unlock(&f->state->mutex);
    if ((rc = MmfStreamerSetListMode(f->state->readlist, 1)) != 0)
        return rc;
    f->state->mode = MODE_BACKWARD;
    return 0;
}

int cdda_parser_resync(struct cdda_filter *f)
{
    int64_t off;
    int64_t t;
    int rc;

    if ((rc = cdda_parser_get_time(f, &off, &t)) != 0)
        return rc;
    pthread_mutex_lock(&f->state->mutex);
    if ((rc = MmfAcquireReadList(f->state->readlist, &f->state->list)) != 0) {
        pthread_mutex_unlock(&f->state->mutex);
        return rc;
    }
    f->state->list->entry->flags = 0;
    f->state->list->entry->offset = off;
    f->state->list->entry->size = f->in->format.size;
    f->state->list->entry->time = t;
    f->state->list->count = 1;
    f->state->pending = 0;
    pthread_mutex_unlock(&f->state->mutex);
    if ((rc = MmfStreamerSetListMode(f->state->readlist, 0)) != 0)
        return rc;
    f->state->mode = 0;
    return 0;
}

int cdda_pad_get_list(struct media_pad *p, struct read_list **out, struct read_list *prev)
{
    struct cdda_filter *f = p->filter;
    int rc;
    int off;
    int64_t t;

    pthread_mutex_lock(&f->state->mutex);
    if (prev != NULL) {
        if (prev != f->state->list) {
            *out = f->state->list;
            pthread_mutex_unlock(&f->state->mutex);
            return 0;
        }
        if ((rc = MmfAcquireReadList(f->state->readlist, &f->state->list)) != 0) {
            pthread_mutex_unlock(&f->state->mutex);
            return rc;
        }
        if (f->state->mode == MODE_BACKWARD) {
            if (f->state->pending != 0) {
                off = f->state->pending_offset;
                t = f->state->pending_time;
                f->state->pending = 0;
            } else {
                off = prev->entry->offset;
                t = prev->entry->time;
            }
            f->state->list->entry->flags = 0;
            if ((f->state->list->entry->offset = off - (f->state->skip_size + f->state->play_size)) <= 0) {
                f->state->list->entry->offset = 0;
                f->state->list->entry->time = 0;
                f->state->list->entry->size = -1;
            } else {
                f->state->list->entry->size = f->state->play_size;
                f->state->list->entry->time = t - (f->state->skip_time + f->state->play_time);
            }
            f->state->list->count = 1;
        } else if (f->state->mode == MODE_FORWARD) {
            if (f->state->pending != 0) {
                off = f->state->pending_offset;
                t = f->state->pending_time;
                f->state->pending = 0;
            } else {
                off = prev->entry[prev->count - 1].offset + prev->entry[prev->count - 1].size;
                t = prev->entry[prev->count - 1].time + f->state->play_time;
            }
            f->state->list->entry->flags = 0;
            f->state->list->entry->offset = off + f->state->skip_size;
            f->state->list->entry->time = t + f->state->skip_time;
            f->state->list->entry->size = f->state->play_size;
            f->state->list->count = 1;
        } else {
            pthread_mutex_unlock(&f->state->mutex);
            return 0xfb9;
        }
    }
    *out = f->state->list;
    pthread_mutex_unlock(&f->state->mutex);
    return 0;
}

int cdda_parser_seek(struct cdda_filter *f, int64_t off, int whence)
{
    int64_t t;
    int rc;

    if (f == NULL || off < 0 || whence != 0)
        return 22;
    off -= off % SECTOR_SIZE;
    if ((rc = cdda_parser_offset_to_time(f, off, &t)) != 0)
        return rc;
    pthread_mutex_lock(&f->state->mutex);
    if (f->state->mode != 0) {
        f->state->pending = 1;
        f->state->pending_offset = off;
        f->state->pending_time = t;
        pthread_mutex_unlock(&f->state->mutex);
        return 0;
    }
    if ((rc = MmfAcquireReadList(f->state->readlist, &f->state->list)) != 0) {
        pthread_mutex_unlock(&f->state->mutex);
        return rc;
    }
    f->state->list->entry->flags = 0;
    f->state->list->entry->offset = off;
    f->state->list->entry->size = f->in->format.size;
    f->state->list->entry->time = t;
    f->state->list->count = 1;
    pthread_mutex_unlock(&f->state->mutex);
    if ((rc = MmfStreamerSetListMode(f->state->readlist, 0)) != 0)
        return rc;
    return 0;
}

struct resource *cdda_parser_get_resources(struct cdda_filter *f)
{
    if (f != NULL && f->type == OBJECT_FILTER)
        return f->state->resources;
    return NULL;
}

int cdda_parser_set_resource(struct cdda_filter *f, const char *name, const int *val)
{
    unsigned i;
    struct resource *r;

    if (name != NULL && f != NULL && f->type == OBJECT_FILTER) {
        r = f->state->resources;
        for (i = 0; i < 1; i++) {
            if (strcmp(resource_template.e[i].name, name) == 0 && (resource_template.e[i].flags & RESOURCE_WRITABLE)) {
                if ((resource_template.e[i].flags & 0xff) == 1) {
                    int v = *val;
                    const int *range = resource_template.e[i].range;

                    if (v < range[0])
                        v = range[0];
                    if (v > range[1])
                        v = range[1];
                    *(int *)r[i].value = v;
                }
                return 0;
            }
        }
    }
    return 22;
}

typedef void (*func_t)();

static func_t constructor[] = { (func_t)cdda_parser_create, (func_t)cdda_parser_destroy };
static func_t time_converter[] = { (func_t)cdda_parser_time_to_offset, (func_t)cdda_parser_offset_to_time };
static func_t inspector[] = { (func_t)cdda_parser_probe };
static func_t input[] = {
    single_input,
    single_input_name,
    single_input_release,
    (func_t)cdda_parser_run,
    (func_t)cdda_pad_set_input_format,
    (func_t)cdda_pad_set_reader,
    (func_t)cdda_pad_set_buffers,
};
static func_t output[] = {
    single_output,
    (func_t)cdda_pad_open,
    (func_t)cdda_pad_close,
    (func_t)cdda_pad_get_format,
    (func_t)cdda_pad_same_block_size,
    (func_t)cdda_pad_set_output_format,
    (func_t)cdda_parser_process,
    (func_t)cdda_pad_alloc_pool,
};
static func_t trick_play[] = {
    (func_t)cdda_parser_get_flags,
    (func_t)cdda_parser_scan_forward,
    (func_t)cdda_parser_scan_backward,
    (func_t)cdda_parser_resync,
};
static func_t list_maker[] = { (func_t)cdda_pad_get_list };
static func_t input_position[] = { (func_t)cdda_parser_seek };
static func_t resource_access[] = { (func_t)cdda_parser_get_resources, (func_t)cdda_parser_set_resource };

struct interface cdda_parser_interfaces[] = {
    { "Name", 1, "cdda_parser" },
    { "Version", 100, 0 },
    { "AODeConstructor", 100, constructor },
    { "AOFormatInspector", 100, inspector },
    { "MediaInput", 101, input },
    { "MediaOutput", 101, output },
    { "MediaSetInputPosition", 100, input_position },
    { "MediaTrickPlay", 100, trick_play },
    { "MediaListMaker", 100, list_maker },
    { "MediaTimeConverter", 100, time_converter },
    { "AOResourceAccess", 100, resource_access },
    { 0 },
};
