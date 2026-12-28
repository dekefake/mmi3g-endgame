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

#define RIFF_SIZE_OFFSET 4
#define DATA_SIZE_OFFSET 40
#define HEADER_SIZE 36

struct filter_priv {
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    const AOStreamer *streamer;
    void *ctx;
    volatile unsigned status;
    int running;
    int swap;
    int data_size;
    int64_t written;
    int64_t byterate;
    media_event_t *callback;
    media_event_t *error_callback;
    int64_t position;
    int prio_base;
    int prio_inc;
    volatile int max_speed;
    int bitrate;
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

static const int bitrate_range[] = { 8000, 1536000, 1 };
static const int64_t position_range[] = { 0, 86400000000LL, 1 };
static const int prio_range[] = { -1000, 1000, 1 };
static const int speed_range[] = { 0, 0x7fffffff, 1 };

static const AOResource_t wav_resources[] = {
    { "Position", "Position", (void *)offsetof(struct filter_priv, position), (void *)position_range,
      AOR_TYPE_READABLE | AOR_TYPE_LONGLONG },
    { "FileWriterThreadPrioBase", "wav file writer thread priority base",
      (void *)offsetof(struct filter_priv, prio_base), (void *)prio_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "FileWriterThreadPrioInc", "wav file writer thread priority increment",
      (void *)offsetof(struct filter_priv, prio_inc), (void *)prio_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "FileWriterMaxWriteSpeed", "wav file writer maximum writing speed",
      (void *)offsetof(struct filter_priv, max_speed), (void *)speed_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "EncodingBitrate", "Target bitrate for encoding", (void *)offsetof(struct filter_priv, bitrate),
      (void *)bitrate_range, AOR_TYPE_READABLE | AOR_TYPE_LONG },
    { 0 },
};

static int wav_number = 0;

static int wav_destroy(struct media_filter *f);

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

static struct media_filter *wav_create(const AOICtrl_t *ctrl)
{
    struct media_filter *f;
    char name[20];
    struct sched_param param;
    AOResource_t *r;

    if (!(f = calloc(1, sizeof(*f))))
        return 0;
    sprintf(name, "WAVFileWriter%d", wav_number++);
    if (!(f->name = strdup(name)))
        goto fail;
    f->type = 2;
    if (!(f->priv = calloc(1, sizeof(*f->priv))))
        goto fail;
    if (!(f->priv->resources = malloc(sizeof(wav_resources))))
        goto fail;
    memcpy(f->priv->resources, wav_resources, sizeof(wav_resources));
    for (r = f->priv->resources; r->name; r++)
        r->value = (char *)f->priv + (int)r->value;
    if (!(f->in = calloc(1, sizeof(*f->in))))
        goto fail;
    if (!(f->in->priv = calloc(1, sizeof(*f->in->priv))))
        goto fail;
    if (SchedGet(0, 0, &param) < 0)
        goto fail;
    f->priv->prio_base = param.sched_priority;
    f->priv->prio_inc = 0;
    pthread_mutex_init(&f->priv->mutex, 0);
    pthread_cond_init(&f->priv->cond, 0);
    f->in->filter = f;
    f->in->name = strdup("WAVFileOut");
    if (!f->in->name)
        goto fail;
    f->in->type = 4;
    f->in->direction = 1;
    f->in->format.type = MEDIA_AUDIO;
    f->in->format.ready = 4;
    f->priv->status = STATUS_IDLE;
    f->priv->max_speed = 0;
    return f;

fail:
    wav_destroy(f);
    return 0;
}

static int wav_destroy(struct media_filter *f)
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
        free(f->priv);
    }
    free(f);
    return 0;
}

static int wav_rate_extension(const char *ext)
{
    if (strcmp(ext, "wav") == 0)
        return 80;
    return 0;
}

static int wav_acquire(struct media_channel *c)
{
    if (c == NULL)
        return EINVAL;
    if (c->flags & CHANNEL_ACQUIRED)
        return 0xfa8;
    c->flags |= CHANNEL_ACQUIRED;
    return 0;
}

static int wav_rate_format(struct media_channel *c, struct media_format *format, int adjust, int *cookie)
{
    int frame = format->bits / 8 * format->channels;

    if (adjust) {
        if (*cookie || !frame)
            return 0;
        if (format->blocksize % frame)
            format->blocksize += frame - format->blocksize % frame;
    }
    (*cookie)++;
    return 100;
}

static int wav_set_format(struct media_channel *c, const struct media_format *format)
{
    struct media_filter *f = c->filter;

    if (!c || !format)
        return EINVAL;
    if (!(c->flags & CHANNEL_ACQUIRED))
        return 0xfa9;
    if (c->flags & CHANNEL_CONFIGURED)
        return 0xfab;
    if (format->blocksize <= 0)
        return 0xfa5;
    if (format->rate <= 0 || !format->bits || !format->channels)
        return ENOTSUP;
    f->priv->byterate = format->rate * (format->bits / 8) * format->channels;
    c->flags |= CHANNEL_CONFIGURED;
    c->format = *format;
    return 0;
}

static int wav_set_output(struct media_channel *c, const struct media_output *output)
{
    if (c == NULL || output == NULL)
        return EINVAL;
    c->priv->output = output;
    c->flags |= CHANNEL_CONFIGURED;
    return 0;
}

static int wav_set_pool(struct media_channel *c, void *pool, void *arg)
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

static int wav_set_stream(struct media_filter *f, AOIStream_t *stream)
{
    struct media_channel *c = f->in;
    int64_t pos;
    short s;
    int v;

    if (!(c->flags & CHANNEL_CONFIGURED))
        return 0xfac;
    f->priv->streamer = stream->streamer;
    f->priv->ctx = stream->ctx;
    f->priv->data_size = c->format.duration / 1000000 * f->priv->byterate;
    if (stream->streamer->Write(stream->ctx, "RIFF", 4) != 4)
        return EIO;
    v = f->priv->data_size + HEADER_SIZE;
    if (stream->streamer->Write(stream->ctx, &v, 4) != 4)
        return EIO;
    if (stream->streamer->Write(stream->ctx, "WAVE", 4) != 4)
        return EIO;
    if (stream->streamer->Write(stream->ctx, "fmt ", 4) != 4)
        return EIO;
    v = 16;
    if (stream->streamer->Write(stream->ctx, &v, 4) != 4)
        return EIO;
    s = 1;
    if (stream->streamer->Write(stream->ctx, &s, 2) != 2)
        return EIO;
    s = c->format.channels;
    if (stream->streamer->Write(stream->ctx, &s, 2) != 2)
        return EIO;
    v = c->format.rate;
    if (stream->streamer->Write(stream->ctx, &v, 4) != 4)
        return EIO;
    v = f->priv->byterate;
    if (stream->streamer->Write(stream->ctx, &v, 4) != 4)
        return EIO;
    s = s * c->format.bits / 8;
    if (stream->streamer->Write(stream->ctx, &s, 2) != 2)
        return EIO;
    s = c->format.bits;
    if (stream->streamer->Write(stream->ctx, &s, 2) != 2)
        return EIO;
    if (stream->streamer->Write(stream->ctx, "data", 4) != 4)
        return EIO;
    v = f->priv->data_size;
    if (stream->streamer->Write(stream->ctx, &v, 4) != 4)
        return EIO;
    if (f->priv->data_size == 0) {
        if ((pos = stream->streamer->Tell(stream->ctx)) == -1)
            return EIO;
        if (stream->streamer->Seek(stream->ctx, RIFF_SIZE_OFFSET, SEEK_SET) == -1)
            return EIO;
        if (stream->streamer->Seek(stream->ctx, pos, SEEK_SET) == -1)
            return EIO;
    }
    return 0;
}

static void *wav_thread(void *arg)
{
    struct media_channel *c = arg;
    struct media_filter *f = c->filter;
    struct sched_param param;
    struct timespec start, now;
    void *mra;
    void *data;
    unsigned size;
    int type, low;
    short high;
    int written = 0;
    int data_size = 0;
    const AOStreamer *streamer = f->priv->streamer;
    void *ctx = f->priv->ctx;
    unsigned status;
    int64_t last = 0;
    int first = 1;
    int64_t pos;
    int i, n;

    SchedGet(0, 0, &param);
    clock_gettime(CLOCK_REALTIME, &start);
    status = f->priv->status;
    while (f->priv->status & STATUS_ACTIVE) {
        if (f->priv->max_speed) {
            if (!first) {
                uint64_t elapsed, wanted;

                clock_gettime(CLOCK_REALTIME, &now);
                elapsed = (timespec2nsec(&now) - timespec2nsec(&start)) / 1000;
                wanted = (f->priv->written - last) * 1000000 / f->priv->max_speed;
                if (elapsed && wanted > elapsed)
                    usleep(wanted - elapsed);
            } else
                first = 0;
            last = f->priv->written;
            start = now;
        }
        pthread_mutex_lock(&f->priv->mutex);
        if (param.sched_priority != f->priv->prio_base + f->priv->prio_inc) {
            param.sched_priority = f->priv->prio_base + f->priv->prio_inc;
            if (SchedSet(0, 0, SCHED_RR, &param) == -1)
                AoLog(3, "wavfile_writer:  SchedSet failed");
        }
        if (f->priv->status != STATUS_PLAYING) {
            if (f->priv->status == STATUS_STOPPED) {
                pthread_mutex_unlock(&f->priv->mutex);
                break;
            }
            if (f->priv->status == STATUS_PAUSING)
                f->priv->status = STATUS_PAUSED;
            pthread_cond_wait(&f->priv->cond, &f->priv->mutex);
            pthread_mutex_unlock(&f->priv->mutex);
            continue;
        }
        pthread_mutex_unlock(&f->priv->mutex);
        if ((status = c->priv->output->get_buffer(c->peer, &mra)) == STATUS_PLAYING) {
            for (i = 0; MmfGetMraElementType(mra, i, &type) == 0; i++) {
                if (type == 3 || type == 24 || type == 25) {
                    if (MmfGetMraPropertyElement(mra, i, &type, &low, &high) == 0)
                        f->priv->written = ((int64_t)high << 32 | low) * f->priv->byterate / 1000000;
                }
                if (type == 1) {
                    data = 0;
                    size = 0;
                    if (MmfGetMraBufferElement(mra, i, 0, &data, &size) == 0) {
                        if (c->format.bits > 8 && (c->format.etype == 2 || (c->format.etype == 0 && f->priv->swap))) {
                            uint16_t *p = data;
                            unsigned k;

                            for (k = 0; k < size / 2; k++)
                                p[k] = (p[k] & 0xff) << 8 | p[k] >> 8;
                        }
                        if (streamer->Write(ctx, data, size) != size) {
                            status = STATUS_ERROR;
                            send_error(f, errno);
                            AoLog(3, "wavfile_writer:  Write to stream failed");
                            break;
                        }
                        written += size;
                        pthread_mutex_lock(&f->priv->mutex);
                        f->priv->written += size;
                        pthread_mutex_unlock(&f->priv->mutex);
                    }
                }
            }
            MmfReleaseMra(mra, c->priv->pool);
        }
        if (status == STATUS_ENDED || status == STATUS_STOPPED || status == STATUS_ERROR) {
            pthread_mutex_lock(&f->priv->mutex);
            if (f->priv->status != STATUS_STOPPED)
                f->priv->status = status;
            pthread_mutex_unlock(&f->priv->mutex);
            break;
        }
    }
    if (written != f->priv->data_size && status != STATUS_ERROR) {
        n = 4;
        if (f->priv->data_size > 0x7fffffff - HEADER_SIZE)
            written = 0x7fffffff - HEADER_SIZE;
        data_size = written;
        if ((pos = streamer->Tell(ctx)) == -1 || streamer->Seek(ctx, DATA_SIZE_OFFSET, SEEK_SET) == -1
            || (n = streamer->Write(ctx, &data_size, 4)) != 4) {
            if (n != 4)
                send_error(f, errno);
            pthread_mutex_lock(&f->priv->mutex);
            if (f->priv->status != STATUS_STOPPED)
                f->priv->status = STATUS_ERROR;
            pthread_mutex_unlock(&f->priv->mutex);
        } else {
            data_size = written + HEADER_SIZE;
            if (streamer->Seek(ctx, RIFF_SIZE_OFFSET, SEEK_SET) == -1 || (n = streamer->Write(ctx, &data_size, 4)) == 4
                || streamer->Seek(ctx, pos, SEEK_SET) == -1) {
                if (n != 4)
                    send_error(f, errno);
                pthread_mutex_lock(&f->priv->mutex);
                if (f->priv->status != STATUS_STOPPED)
                    f->priv->status = STATUS_ERROR;
                pthread_mutex_unlock(&f->priv->mutex);
            }
        }
    }
    f->priv->running = 0;
    return 0;
}

static int wav_start(struct media_filter *f)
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
        err = pthread_create(&c->priv->thread, &attr, wav_thread, c);
        f->priv->running = 1;
        pthread_attr_destroy(&attr);
    }
    pthread_mutex_unlock(&f->priv->mutex);
    return err;
}

static int wav_stop(struct media_filter *f)
{
    int err = 0;

    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_ERROR)
        err = 0xfc9;
    f->priv->status = STATUS_STOPPED;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return err;
}

static int wav_pause(struct media_filter *f)
{
    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_PLAYING)
        f->priv->status = STATUS_PAUSING;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static int wav_resume(struct media_filter *f)
{
    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_PAUSED)
        f->priv->status = STATUS_PLAYING;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static unsigned wav_status(struct media_filter *f)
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

static const AOResource_t *wav_get_resources(struct media_filter *f)
{
    if (f && f->type == 2) {
        f->priv->bitrate = f->priv->byterate * 8;
        if (f->priv->byterate) {
            pthread_mutex_lock(&f->priv->mutex);
            if (f->priv->byterate)
                f->priv->position = f->priv->written * 1000000 / f->priv->byterate;
            else
                f->priv->position = 0;
            pthread_mutex_unlock(&f->priv->mutex);
        }
        return f->priv->resources;
    }
    return 0;
}

static int wav_set_resource(struct media_filter *f, const char *name, const void *value)
{
    unsigned i;
    AOResource_t *r;

    if (name && f && f->type == 2) {
        r = f->priv->resources;
        for (i = 0; i < 5; i++) {
            if (strcmp(wav_resources[i].name, name) == 0 && (wav_resources[i].type & AOR_TYPE_WRITABLE)) {
                switch (wav_resources[i].type & 0xff) {
                case AOR_TYPE_LONG: {
                    int v = *(const int *)value;
                    const int *range = wav_resources[i].info;

                    if (v < range[0])
                        v = range[0];
                    if (v > range[1])
                        v = range[1];
                    pthread_mutex_lock(&f->priv->mutex);
                    *(int *)r[i].value = v;
                    pthread_mutex_unlock(&f->priv->mutex);
                    return 0;
                }
                case AOR_TYPE_STRING:
                    pthread_mutex_lock(&f->priv->mutex);
                    strcpy(r[i].value, value);
                    pthread_mutex_unlock(&f->priv->mutex);
                    return 0;
                }
                return 0;
            }
        }
    }
    return EINVAL;
}

static int wav_iterate_events(struct media_filter *f, int *type, int *cookie)
{
    if (*cookie)
        return -1;
    *cookie = 1;
    *type = EVENT_ERROR;
    return 0;
}

static void wav_set_callback(struct media_filter *f, media_event_t *callback)
{
    f->priv->callback = callback;
}

static int wav_register_event(struct media_filter *f, int type)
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
} wav_deconstructor = {
    wav_create,
    wav_destroy,
};

static struct {
    int (*rate_extension)(const char *ext);
} wav_ext_inspector = {
    wav_rate_extension,
};

static struct media_writer_input wav_input = {
    singleIterateInputChannels, wav_acquire, singleReleaseInputChannel, wav_rate_format, wav_set_format,
    wav_set_output, wav_set_pool,
};

static struct media_writer wav_writer = {
    wav_set_stream,
};

static struct media_control wav_control = {
    wav_start, wav_stop, wav_pause, wav_resume, wav_status,
};

static struct {
    const AOResource_t *(*get)(struct media_filter *f);
    int (*set)(struct media_filter *f, const char *name, const void *value);
} wav_resource_access = {
    wav_get_resources,
    wav_set_resource,
};

static struct media_event_producer wav_events = {
    wav_iterate_events,
    wav_set_callback,
    wav_register_event,
};

AOInterface_t wavfile_writer_interfaces[] = {
    { "Name", 1, "wavfile_writer" },
    { "Version", 100, 0 },
    { "AOOutputExtInspector", 100, &wav_ext_inspector },
    { "AODeConstructor", AODECONSTRUCTOR_VERSION, &wav_deconstructor },
    { "MediaControl", 101, &wav_control },
    { "MediaInput", 101, &wav_input },
    { "MediaWriter", 100, &wav_writer },
    { "AOResourceAccess", AORESOURCEACCESS_VERSION, &wav_resource_access },
    { "MediaEventProducer", 100, &wav_events },
    { 0 },
};
