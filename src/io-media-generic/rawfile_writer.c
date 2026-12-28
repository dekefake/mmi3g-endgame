#include <errno.h>
#include <gulliver.h>
#include <pthread.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/neutrino.h>
#include <time.h>
#include <unistd.h>
#include "media_filter.h"

#define EVENT_ERROR 1

#define PROPERTY_VALUE(low, high) ((uint64_t)(uint16_t)(high) << 32 | (uint32_t)(low))

#define PACE_BYTES 8192

struct filter_priv {
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    const AOStreamer *streamer;
    void *ctx;
    volatile unsigned status;
    int running;
    int spare;
    int data_size;
    int64_t written;
    int64_t byterate;
    int has_position;
    char *buffer;
    int fill;
    int flush;
    media_event_t *callback;
    media_event_t *error_callback;
    int64_t position;
    int64_t byte_position;
    int prio_base;
    int prio_inc;
    volatile int max_speed;
    unsigned buffer_size;
    AOResource_t *resources;
};

struct channel_priv {
    const struct media_output *output;
    void *pool;
    void *arg;
    pthread_t thread;
};

struct error_event {
    int error;
    int severity;
    int kind;
    int64_t value;
};

void AoLog(int level, const char *fmt, ...);

static const int64_t position_range[] = { 0, 86400000000LL, 1 };
static const int prio_range[] = { -1000, 1000, 1 };
static const int speed_range[] = { 0, 0x7fffffff, 1 };
static const int buffer_range[] = { 0, 0x8000000, 1 };

static const AOResource_t raw_resources[] = {
    { "Position", "Position", (void *)offsetof(struct filter_priv, position),
      (void *)position_range, AOR_TYPE_READABLE | AOR_TYPE_LONGLONG },
    { "BytePosition", " Byte Position", (void *)offsetof(struct filter_priv, byte_position),
      (void *)position_range, AOR_TYPE_READABLE | AOR_TYPE_LONGLONG },
    { "FileWriterThreadPrioBase", "raw file writer thread priority base", (void *)offsetof(struct filter_priv, prio_base),
      (void *)prio_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "FileWriterThreadPrioInc", "raw file writer thread priority increment", (void *)offsetof(struct filter_priv, prio_inc),
      (void *)prio_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "FileWriterMaxWriteSpeed", "raw file writer writing speed", (void *)offsetof(struct filter_priv, max_speed),
      (void *)speed_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_RAWFILE_WRITER_BUFFER_SIZE", "rawfile writer output buffer size", (void *)offsetof(struct filter_priv, buffer_size),
      (void *)buffer_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { 0 },
};

static int raw_number = 0;

static int raw_destroy(struct media_filter *f);

static void send_error(struct media_filter *f, int err)
{
    struct filter_priv *priv = f->priv;
    struct error_event e = { 0 };

    if (priv->error_callback) {
        e.error = 2;
        e.severity = 1;
        e.kind = 1;
        e.value = err;
        AoLog(2, "rawfile_writer posting MM_EV_ERR info MM_ERR_WRITE with MM_ERRVAL_ERRNO = %d", err);
        priv->error_callback(f, EVENT_ERROR, &e, sizeof(e));
    }
}

static struct media_filter *raw_create(const AOICtrl_t *ctrl)
{
    struct media_filter *f;
    char name[20];
    struct sched_param param;
    AOResource_t *r;

    if (!(f = calloc(1, sizeof(*f))))
        return 0;
    sprintf(name, "RAWFileWriter%d", raw_number++);
    if (!(f->name = strdup(name)))
        goto fail;
    f->type = 2;
    if (!(f->priv = calloc(1, sizeof(*f->priv))) || SchedGet(0, 0, &param) < 0)
        goto fail;
    if (!(f->priv->resources = malloc(sizeof(raw_resources))))
        goto fail;
    memcpy(f->priv->resources, raw_resources, sizeof(raw_resources));
    for (r = f->priv->resources; r->name; r++)
        r->value = (char *)f->priv + (int)r->value;
    if (!(f->in = calloc(1, sizeof(*f->in))))
        goto fail;
    if (!(f->in->priv = calloc(1, sizeof(*f->in->priv))))
        goto fail;
    pthread_mutex_init(&f->priv->mutex, 0);
    pthread_cond_init(&f->priv->cond, 0);
    f->priv->prio_base = param.sched_priority;
    f->priv->prio_inc = 0;
    f->in->filter = f;
    f->in->name = strdup("RAWFileOut");
    if (!f->in->name)
        goto fail;
    f->in->type = 4;
    f->in->direction = 1;
    f->in->format.type = 0;
    f->in->format.ready = 4;
    f->priv->status = STATUS_IDLE;
    f->priv->max_speed = 0;
    f->priv->fill = 0;
    f->priv->has_position = 0;
    f->priv->flush = 0;
    f->priv->buffer_size = 0x8000;
    if (!(f->priv->buffer = malloc(0x8000)))
        goto fail;
    return f;

fail:
    raw_destroy(f);
    return 0;
}

static int raw_destroy(struct media_filter *f)
{
    if (!f)
        return EINVAL;
    if (f->in) {
        if (f->in->priv)
            free(f->in->priv);
        if (f->in->name)
            free(f->in->name);
        free(f->in);
    }
    if (f->name)
        free(f->name);
    pthread_cond_destroy(&f->priv->cond);
    pthread_mutex_destroy(&f->priv->mutex);
    if (f->priv) {
        if (f->priv->resources)
            free(f->priv->resources);
        if (f->priv->buffer)
            free(f->priv->buffer);
        free(f->priv);
    }
    free(f);
    return 0;
}

static int raw_acquire(struct media_channel *c)
{
    if (c == NULL)
        return EINVAL;
    if (c->flags & CHANNEL_ACQUIRED)
        return 0xfa8;
    c->flags |= CHANNEL_ACQUIRED;
    return 0;
}

static int raw_rate_format(struct media_channel *c, struct media_format *format, int adjust, int *cookie)
{
    if (adjust) {
        if (*cookie)
            return 0;
        if (format->blocksize <= 0)
            format->blocksize = 4096;
    }
    (*cookie)++;
    return 100;
}

static int raw_set_format(struct media_channel *c, const struct media_format *format)
{
    if (!c || !format)
        return EINVAL;
    if (!(c->flags & CHANNEL_ACQUIRED))
        return 0xfa9;
    if (c->flags & CHANNEL_CONFIGURED)
        return 0xfab;
    if (format->blocksize <= 0)
        return 0xfa5;
    if (format->rate < 0)
        return ENOTSUP;
    c->flags |= CHANNEL_CONFIGURED;
    c->format = *format;
    return 0;
}

static int raw_set_output(struct media_channel *c, const struct media_output *output)
{
    if (c == NULL || output == NULL)
        return EINVAL;
    c->priv->output = output;
    c->flags |= CHANNEL_CONFIGURED;
    return 0;
}

static int raw_set_pool(struct media_channel *c, void *pool, void *arg)
{
    if (c == NULL || c->filter == NULL || pool == NULL || arg == NULL)
        return EINVAL;
    if (!(c->flags & CHANNEL_ACQUIRED))
        return 0xfa9;
    if (!(c->flags & CHANNEL_CONFIGURED))
        return 0xfac;
    c->priv->pool = pool;
    c->priv->arg = arg;
    return 0;
}

static int raw_set_stream(struct media_filter *f, AOIStream_t *stream)
{
    struct media_channel *c = f->in;
    struct media_format *format = &c->format;
    const AOResourceAccess *access;

    if (!(c->flags & CHANNEL_CONFIGURED))
        return 0xfac;
    f->priv->streamer = stream->streamer;
    f->priv->ctx = stream->ctx;
    f->priv->byterate = format->bitrate / 8;
    f->priv->data_size = c->format.duration / 1000000 * f->priv->byterate;
    if ((access = MmfGetStreamerInterface(stream->ctrl, "AOResourceAccess", AORESOURCEACCESS_VERSION, 0))) {
        access->SetResource(stream->ctx, "MM_RINGFILE_FOURCC", &format->fourcc);
        access->SetResource(stream->ctx, "MM_RINGFILE_MTYPE", &format->type);
        access->SetResource(stream->ctx, "MM_RINGFILE_DEPTH", &format->bits);
        access->SetResource(stream->ctx, "MM_RINGFILE_CHANNELS", &format->channels);
        access->SetResource(stream->ctx, "MM_RINGFILE_FRATE", &format->rate);
        access->SetResource(stream->ctx, "MM_RINGFILE_BITRATE", &format->bitrate);
    }
    return 0;
}

static void *raw_thread(void *arg)
{
    struct media_channel *c = arg;
    struct media_filter *f = c->filter;
    struct filter_priv *priv = f->priv;
    const AOStreamer *streamer = priv->streamer;
    void *ctx = priv->ctx;
    struct sched_param param;
    struct timespec start, now;
    void *mra;
    void *data;
    unsigned size;
    int low, type;
    short high;
    unsigned status;
    int64_t last = 0;
    int first = 1;
    int i;

    SchedGet(0, 0, &param);
    clock_gettime(CLOCK_REALTIME, &start);
    while (priv->status & STATUS_ACTIVE) {
        if (priv->max_speed && priv->written - last > PACE_BYTES) {
            if (!first) {
                uint64_t elapsed, wanted;

                clock_gettime(CLOCK_REALTIME, &now);
                elapsed = (timespec2nsec(&now) - timespec2nsec(&start)) / 1000;
                wanted = (priv->written - last) * 1000000 / priv->max_speed;
                if (elapsed && wanted > elapsed)
                    usleep(wanted - elapsed);
            } else
                first = 0;
            last = priv->written;
            start = now;
        }
        pthread_mutex_lock(&priv->mutex);
        if (param.sched_priority != priv->prio_base + priv->prio_inc) {
            param.sched_priority = priv->prio_base + priv->prio_inc;
            SchedSet(0, 0, SCHED_RR, &param);
        }
        if (priv->flush && priv->buffer_size) {
            if (streamer->Write(ctx, priv->buffer, priv->fill) != priv->fill) {
                pthread_mutex_unlock(&priv->mutex);
                send_error(f, errno);
                break;
            }
            priv->fill = 0;
            priv->flush = 0;
        }
        if (priv->status != STATUS_PLAYING) {
            if (priv->status == STATUS_STOPPED) {
                pthread_mutex_unlock(&priv->mutex);
                break;
            }
            if (priv->status == STATUS_PAUSING)
                priv->status = STATUS_PAUSED;
            pthread_cond_wait(&priv->cond, &priv->mutex);
            pthread_mutex_unlock(&priv->mutex);
            continue;
        }
        pthread_mutex_unlock(&priv->mutex);
        if ((status = c->priv->output->get_buffer(c->peer, &mra)) == STATUS_PLAYING) {
            for (i = 0; MmfGetMraElementType(mra, i, &type) == 0; i++) {
                if (type == 1) {
                    data = 0;
                    size = 0;
                    if (MmfGetMraBufferElement(mra, i, 0, &data, &size) == 0) {
                        unsigned offset = 0;

                        pthread_mutex_lock(&priv->mutex);
                        if (priv->buffer_size) {
                            if (priv->fill + size > priv->buffer_size) {
                                if (streamer->Write(ctx, priv->buffer, priv->fill) != priv->fill) {
                                    status = STATUS_ERROR;
                                    pthread_mutex_unlock(&priv->mutex);
                                    send_error(f, errno);
                                    break;
                                }
                                priv->fill = 0;
                            }
                            if (size > priv->buffer_size) {
                                if (streamer->Write(ctx, data, size) != size) {
                                    status = STATUS_ERROR;
                                    pthread_mutex_unlock(&priv->mutex);
                                    send_error(f, errno);
                                    break;
                                }
                            } else {
                                memcpy(priv->buffer + priv->fill, data, size);
                                priv->fill += size;
                            }
                        } else {
                            if (streamer->Write(ctx, data, size) != size) {
                                status = STATUS_ERROR;
                                pthread_mutex_unlock(&priv->mutex);
                                send_error(f, errno);
                                break;
                            }
                        }
                        priv->written += size - offset;
                        pthread_mutex_unlock(&priv->mutex);
                    }
                } else if (MmfGetMraPropertyElement(mra, i, &type, &low, &high) == 0) {
                    uint64_t value = PROPERTY_VALUE(low, high);

                    if (type == 120) {
                        pthread_mutex_lock(&priv->mutex);
                        if (priv->fill) {
                            if (streamer->Write(ctx, priv->buffer, priv->fill) != priv->fill) {
                                status = STATUS_ERROR;
                                pthread_mutex_unlock(&priv->mutex);
                                send_error(f, errno);
                                break;
                            }
                            priv->fill = 0;
                        }
                        pthread_mutex_unlock(&priv->mutex);
                        if (streamer->Seek(ctx, value, SEEK_SET) < 0) {
                            status = STATUS_ERROR;
                            break;
                        }
                    } else if (type == 3 || type == 24 || type == 25) {
                        value = PROPERTY_VALUE(low, high);
                        pthread_mutex_lock(&priv->mutex);
                        if (priv->fill) {
                            if (streamer->Write(ctx, priv->buffer, priv->fill) != priv->fill) {
                                status = STATUS_ERROR;
                                pthread_mutex_unlock(&priv->mutex);
                                send_error(f, errno);
                                break;
                            }
                            priv->fill = 0;
                        }
                        priv->written = (int64_t)(value * priv->byterate) / 1000000;
                        pthread_mutex_unlock(&priv->mutex);
                    } else if (type == 15) {
                        pthread_mutex_lock(&priv->mutex);
                        priv->position = PROPERTY_VALUE(low, high);
                        priv->has_position = 1;
                        pthread_mutex_unlock(&priv->mutex);
                    }
                }
            }
            MmfReleaseMra(mra, c->priv->pool);
        }
        if (status == STATUS_ERROR || status == STATUS_ENDED || status == STATUS_STOPPED) {
            pthread_mutex_lock(&priv->mutex);
            if (priv->fill) {
                if (streamer->Write(ctx, priv->buffer, priv->fill) != priv->fill) {
                    status = STATUS_ERROR;
                    pthread_mutex_unlock(&priv->mutex);
                    send_error(f, errno);
                    pthread_mutex_lock(&priv->mutex);
                }
                priv->fill = 0;
            }
            if (priv->status != STATUS_STOPPED)
                priv->status = status;
            pthread_mutex_unlock(&priv->mutex);
            break;
        }
    }
    priv->running = 0;
    return 0;
}

static int raw_start(struct media_filter *f)
{
    struct media_channel *c = f->in;
    struct sched_param param;
    pthread_attr_t attr;
    int err = 0;

    pthread_mutex_lock(&f->priv->mutex);
    f->priv->status = STATUS_PAUSED;
    if (!f->priv->running) {
        pthread_attr_init(&attr);
        param.sched_priority = f->priv->prio_base + f->priv->prio_inc;
        pthread_attr_setinheritsched(&attr, PTHREAD_EXPLICIT_SCHED);
        pthread_attr_setschedpolicy(&attr, SCHED_RR);
        pthread_attr_setschedparam(&attr, &param);
        pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
        err = pthread_create(&c->priv->thread, &attr, raw_thread, c);
        f->priv->running = 1;
        pthread_attr_destroy(&attr);
    }
    pthread_mutex_unlock(&f->priv->mutex);
    return err;
}

static int raw_stop(struct media_filter *f)
{
    int err = 0;

    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_ERROR)
        err = 0xfc9;
    f->priv->flush = 1;
    f->priv->status = STATUS_STOPPED;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return err;
}

static int raw_pause(struct media_filter *f)
{
    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_PLAYING)
        f->priv->status = STATUS_PAUSING;
    f->priv->flush = 1;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static int raw_resume(struct media_filter *f)
{
    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_PAUSED)
        f->priv->status = STATUS_PLAYING;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static unsigned raw_status(struct media_filter *f)
{
    unsigned status;

    pthread_mutex_lock(&f->priv->mutex);
    if (!f->priv->running && f->priv->status == STATUS_STOPPED)
        status = STATUS_IDLE;
    else
        status = f->priv->status;
    pthread_mutex_unlock(&f->priv->mutex);
    return status;
}

static const AOResource_t *raw_get_resources(struct media_filter *f)
{
    if (f && f->type == 2) {
        pthread_mutex_lock(&f->priv->mutex);
        f->priv->byte_position = f->priv->written;
        pthread_mutex_unlock(&f->priv->mutex);
        if (f->priv->byterate) {
            f->priv->position = f->priv->byte_position * 1000000 / f->priv->byterate;
            return f->priv->resources;
        }
        if (f->priv->has_position)
            return f->priv->resources;
        return f->priv->resources + 1;
    }
    return 0;
}

static int raw_set_resource(struct media_filter *f, const char *name, const void *value)
{
    unsigned i;
    AOResource_t *r;

    if (name && f && f->type == 2) {
        r = f->priv->resources;
        for (i = 0; i < 6; i++) {
            if (strcmp(raw_resources[i].name, name) == 0 && (raw_resources[i].type & AOR_TYPE_WRITABLE)) {
                switch (raw_resources[i].type & 0xff) {
                case AOR_TYPE_LONG: {
                    int v = *(const int *)value;
                    const int *range = raw_resources[i].info;

                    if (v < range[0])
                        v = range[0];
                    if (v > range[1])
                        v = range[1];
                    pthread_mutex_lock(&f->priv->mutex);
                    *(int *)r[i].value = v;
                    pthread_mutex_unlock(&f->priv->mutex);
                    break;
                }
                case AOR_TYPE_STRING:
                    pthread_mutex_lock(&f->priv->mutex);
                    strcpy(r[i].value, value);
                    pthread_mutex_unlock(&f->priv->mutex);
                    return 0;
                }
                if (strcmp("MM_RAWFILE_WRITER_BUFFER_SIZE", name) == 0) {
                    pthread_mutex_lock(&f->priv->mutex);
                    if (!(f->priv->status & STATUS_ACTIVE)) {
                        char *old = f->priv->buffer;

                        if (!(f->priv->buffer = realloc(old, f->priv->buffer_size)))
                            f->priv->buffer = old;
                    }
                    pthread_mutex_unlock(&f->priv->mutex);
                }
                return 0;
            }
        }
    }
    return EINVAL;
}

static int raw_iterate_events(struct media_filter *f, int *type, int *cookie)
{
    if (*cookie)
        return -1;
    *cookie = 1;
    *type = EVENT_ERROR;
    return 0;
}

static void raw_set_callback(struct media_filter *f, media_event_t *callback)
{
    f->priv->callback = callback;
}

static int raw_register_event(struct media_filter *f, int type)
{
    struct filter_priv *priv = f->priv;

    if (type == EVENT_ERROR) {
        priv->error_callback = priv->callback;
        return 0;
    }
    return -1;
}

static struct {
    struct media_filter *(*create)(const AOICtrl_t *ctrl);
    int (*destroy)(struct media_filter *f);
} raw_deconstructor = {
    raw_create,
    raw_destroy,
};

static struct media_writer_input raw_input = {
    singleIterateInputChannels, raw_acquire, singleReleaseInputChannel, raw_rate_format, raw_set_format,
    raw_set_output, raw_set_pool,
};

static struct media_writer raw_writer = {
    raw_set_stream,
};

static struct media_control raw_control = {
    raw_start, raw_stop, raw_pause, raw_resume, raw_status,
};

static struct {
    const AOResource_t *(*get)(struct media_filter *f);
    int (*set)(struct media_filter *f, const char *name, const void *value);
} raw_resource_access = {
    raw_get_resources,
    raw_set_resource,
};

static struct media_event_producer raw_events = {
    raw_iterate_events,
    raw_set_callback,
    raw_register_event,
};

AOInterface_t rawfile_writer_interfaces[] = {
    { "Name", 1, "rawfile_writer" },
    { "Version", 100, 0 },
    { "AODeConstructor", AODECONSTRUCTOR_VERSION, &raw_deconstructor },
    { "MediaControl", 101, &raw_control },
    { "MediaInput", 101, &raw_input },
    { "MediaWriter", 100, &raw_writer },
    { "AOResourceAccess", AORESOURCEACCESS_VERSION, &raw_resource_access },
    { "MediaEventProducer", 100, &raw_events },
    { 0 },
};
