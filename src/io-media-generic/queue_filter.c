#include <errno.h>
#include <pthread.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/neutrino.h>
#include "media_filter.h"

#define LWM_LEAVE 0x01
#define LWM_REACH 0x02
#define HWM_REACH 0x04
#define HWM_LEAVE 0x08

enum level { LEVEL_LOW, LEVEL_NORMAL, LEVEL_HIGH };

struct filter_priv {
    const struct media_output *output;
    void *pool;
    unsigned status;
    int running;
    pthread_t thread;
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    unsigned size;
    int prio_base;
    int prio_inc;
    int drained;
    unsigned source_status;
    unsigned head;
    unsigned count;
    unsigned level;
    int fill;
    unsigned high_water;
    unsigned low_water;
    unsigned max_bytes;
    int lwm_mode;
    int hwm_mode;
    int state;
    void **mras;
    AOResource_t *resources;
    media_event_t *callback;
};

static const int any_range[] = { 0, -1, 1 };
static const int prio_range[] = { 0, 255, 1 };
static const int inc_range[] = { -255, 255, 1 };
static const int mode_range[] = { 0, 1, 1 };

static const AOResource_t queue_resources[] = {
    { "MM_QUEUE_SIZE", "size of queue", (void *)offsetof(struct filter_priv, size), (void *)any_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_THREAD_PRIORITY_BASE", "queue thread priority base", (void *)offsetof(struct filter_priv, prio_base),
      (void *)prio_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_THREAD_PRIORITY_INCREMENT", "queue thread priority increment",
      (void *)offsetof(struct filter_priv, prio_inc), (void *)inc_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_LEVEL", "queue level in bytes", (void *)offsetof(struct filter_priv, level), (void *)any_range,
      AOR_TYPE_READABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_HIGH_WATER", "queue high water mark in bytes", (void *)offsetof(struct filter_priv, high_water),
      (void *)any_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_LOW_WATER", "queue low water mark in bytes", (void *)offsetof(struct filter_priv, low_water),
      (void *)any_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_MAX_BYTES", "maximum number of bytes to queue", (void *)offsetof(struct filter_priv, max_bytes),
      (void *)any_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_LWM_MODE", "low watermark mode", (void *)offsetof(struct filter_priv, lwm_mode), (void *)any_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_QUEUE_HWM_MODE", "high watermark mode", (void *)offsetof(struct filter_priv, hwm_mode), (void *)any_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { 0 },
};

static int queue_number = 0;

static int queue_destroy(struct media_filter *f);
static int queue_flush(struct media_filter *f);

static void send_event(struct media_filter *f, int type, const void *data, int size)
{
    if (f->priv->callback)
        f->priv->callback(f, type, data, size);
}

static struct media_filter *queue_create(const AOICtrl_t *ctrl)
{
    struct media_filter *f;
    char name[20];
    struct sched_param param;
    AOResource_t *r;

    if (!(f = calloc(1, sizeof(*f))))
        return 0;
    sprintf(name, "Queue%d", queue_number++);
    if (!(f->name = strdup(name))) {
        free(f);
        return 0;
    }
    f->type = 2;
    if (!(f->priv = calloc(1, sizeof(*f->priv))) || SchedGet(0, 0, &param) < 0) {
        free(f->name);
        free(f);
        return 0;
    }
    f->priv->prio_base = param.sched_priority;
    f->priv->prio_inc = 1;
    pthread_mutex_init(&f->priv->mutex, 0);
    pthread_cond_init(&f->priv->cond, 0);
    if (!(!(f->in = calloc(1, sizeof(*f->in)))) && !(!(f->out = calloc(1, sizeof(*f->out))))) {
        f->priv->size = 5;
        f->priv->thread = -1;
        if (!(!(f->priv->resources = calloc(1, sizeof(queue_resources))))) {
            memcpy(f->priv->resources, queue_resources, sizeof(queue_resources));
            for (r = f->priv->resources; r->name; r++)
                r->value = (char *)f->priv + (int)r->value;
            f->in->name = strdup("QueueIn");
            if (f->in->name) {
                f->in->type = 4;
                f->in->filter = f;
                f->in->direction = 1;
                f->in->flags = CHANNEL_SINGLE;
                f->in->format.ready = 2;
                f->out->name = strdup("QueueOut");
                if (f->out->name) {
                    f->out->type = 4;
                    f->out->filter = f;
                    f->out->direction = 2;
                    f->out->flags = CHANNEL_SINGLE;
                    f->out->format.state = 2;
                    f->priv->status = STATUS_IDLE;
                    f->priv->high_water = -1;
                    f->priv->low_water = 0;
                    f->priv->level = 0;
                    f->priv->max_bytes = -1;
                    f->priv->lwm_mode = 0;
                    f->priv->hwm_mode = 0;
                    f->priv->state = LEVEL_LOW;
                    return f;
                }
            }
        }
    }
    queue_destroy(f);
    return 0;
}

static int queue_destroy(struct media_filter *f)
{
    if (!f)
        return EINVAL;
    if (f->priv) {
        f->priv->callback = 0;
        pthread_cond_destroy(&f->priv->cond);
        pthread_mutex_destroy(&f->priv->mutex);
        free(f->priv->mras);
        free(f->priv->resources);
        free(f->priv);
    }
    if (f->in) {
        free(f->in->name);
        free(f->in);
    }
    if (f->out) {
        free(f->out->name);
        free(f->out);
    }
    free(f->name);
    free(f);
    return 0;
}

static int queue_set_output(struct media_channel *c, const struct media_output *output)
{
    int err;

    if ((err = MmcPassiveSetMediaOutput(c, output)) == 0) {
        c->filter->priv->output = output;
        c->flags |= CHANNEL_CONFIGURED;
    }
    return err;
}

static int queue_set_pool(struct media_channel *c, void *pool)
{
    int err;

    if ((err = MmcPassiveSetInputChannelMemoryPool(c, pool)))
        return err;
    c->filter->priv->pool = pool;
    if (!(c->filter->priv->mras = calloc(c->filter->priv->size, sizeof(*c->filter->priv->mras))))
        return ENOMEM;
    return 0;
}

static int queue_iterate_formats(struct media_channel *c, struct media_format *format, int *cookie)
{
    int r;

    if ((r = MmcPassiveIterateOutputFormats(c, format, cookie)) > 0)
        format->min_buffers += c->filter->priv->size;
    return r;
}

static unsigned queue_get_buffer(struct media_channel *c, void **mra)
{
    struct media_filter *f = c->filter;
    unsigned status = 0;
    unsigned paddr = 0;
    void *data = 0;
    unsigned size = 0;
    int type;
    unsigned i;

    if (pthread_mutex_lock(&f->priv->mutex) == 0) {
        while (((status = f->priv->status) < STATUS_PAUSING || !f->priv->count) && !f->priv->drained && (status & STATUS_ACTIVE))
            pthread_cond_wait(&f->priv->cond, &f->priv->mutex);
        if (!(f->priv->status & STATUS_ACTIVE)) {
            pthread_mutex_unlock(&f->priv->mutex);
            return STATUS_IDLE;
        }
        if (f->priv->status != STATUS_STOPPED && f->priv->source_status == STATUS_ENDED && !f->priv->count) {
            f->priv->source_status = 0;
            f->priv->drained = 0;
            f->priv->fill = 1;
            pthread_cond_signal(&f->priv->cond);
            while (!f->priv->drained && !f->priv->count && f->priv->status != STATUS_STOPPED)
                pthread_cond_wait(&f->priv->cond, &f->priv->mutex);
        }
        if (f->priv->count) {
            *mra = f->priv->mras[f->priv->head];
            for (i = 0; MmfGetMraElementType(*mra, i, &type) == 0; i++) {
                if (type == 1) {
                    MmfGetMraBufferElement(*mra, i, &paddr, &data, &size);
                    f->priv->level -= size;
                }
            }
            if (!f->priv->drained) {
                if (f->priv->state > LEVEL_NORMAL && (f->priv->hwm_mode & HWM_LEAVE)
                    && f->priv->level <= f->priv->high_water) {
                    int event = HWM_LEAVE;

                    send_event(f, EVENT_WATERMARK, &event, sizeof(event));
                    f->priv->state = LEVEL_NORMAL;
                }
                if (f->priv->state > LEVEL_LOW && (f->priv->lwm_mode & LWM_REACH)
                    && f->priv->level <= f->priv->low_water && !f->priv->drained) {
                    int event = LWM_REACH;

                    send_event(f, EVENT_WATERMARK, &event, sizeof(event));
                    f->priv->state = LEVEL_LOW;
                }
            }
            if (--f->priv->count && ++f->priv->head == f->priv->size)
                f->priv->head = 0;
            status = STATUS_PLAYING;
            if (f->priv->level < f->priv->max_bytes)
                f->priv->fill = 1;
            pthread_cond_signal(&f->priv->cond);
        } else if (f->priv->status != STATUS_STOPPED) {
            status = f->priv->source_status;
            f->priv->status = status;
        } else
            status = STATUS_IDLE;
        pthread_mutex_unlock(&f->priv->mutex);
    } else
        status = 1;
    return status;
}

static void *queue_thread(void *arg)
{
    struct media_filter *f = arg;
    void *mra;
    unsigned status = 0;
    unsigned paddr = 0;
    void *data = 0;
    unsigned size = 0;

    for (;;) {
        pthread_mutex_lock(&f->priv->mutex);
        while (f->priv->status != STATUS_STOPPED && !f->priv->fill)
            pthread_cond_wait(&f->priv->cond, &f->priv->mutex);
        if (f->priv->status == STATUS_STOPPED) {
            pthread_mutex_unlock(&f->priv->mutex);
            break;
        }
        pthread_mutex_unlock(&f->priv->mutex);
        status = f->priv->output->get_buffer(f->in->peer, &mra);
        if (status > STATUS_PAUSED) {
            int type = 0;
            unsigned tail, i;

            pthread_mutex_lock(&f->priv->mutex);
            f->priv->drained = 0;
            tail = f->priv->head + f->priv->count;
            if (tail >= f->priv->size)
                tail -= f->priv->size;
            f->priv->mras[tail] = mra;
            for (i = 0; MmfGetMraElementType(mra, i, &type) == 0; i++) {
                if (type == 1) {
                    MmfGetMraBufferElement(mra, i, &paddr, &data, &size);
                    f->priv->level += size;
                }
            }
            if (++f->priv->count == f->priv->size || f->priv->level >= f->priv->max_bytes)
                f->priv->fill = 0;
            if (((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((((f->priv->level >= f->priv->low_water || f->priv->count == f->priv->size)
               ))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) && f->priv->state <= LEVEL_LOW) {
                f->priv->state = LEVEL_NORMAL;
                if (f->priv->lwm_mode & LWM_LEAVE) {
                    int event = LWM_LEAVE;

                    send_event(f, EVENT_WATERMARK, &event, sizeof(event));
                }
            }
            if ((f->priv->level >= f->priv->high_water || f->priv->count == f->priv->size)
                && f->priv->state <= LEVEL_NORMAL) {
                f->priv->state = LEVEL_HIGH;
                if (f->priv->hwm_mode & HWM_REACH) {
                    int event = HWM_REACH;

                    send_event(f, EVENT_WATERMARK, &event, sizeof(event));
                }
            }
            pthread_cond_signal(&f->priv->cond);
            pthread_mutex_unlock(&f->priv->mutex);
        } else {
            pthread_mutex_lock(&f->priv->mutex);
            f->priv->drained = 1;
            f->priv->source_status = status;
            f->priv->fill = 0;
            if (f->priv->state <= LEVEL_NORMAL) {
                if (f->priv->state <= LEVEL_LOW && (f->priv->lwm_mode & LWM_LEAVE)) {
                    int event = LWM_LEAVE;

                    send_event(f, EVENT_WATERMARK, &event, sizeof(event));
                }
                if (f->priv->hwm_mode & HWM_REACH) {
                    int event = HWM_REACH;

                    send_event(f, EVENT_WATERMARK, &event, sizeof(event));
                }
                f->priv->state = LEVEL_HIGH;
            }
            pthread_cond_signal(&f->priv->cond);
            pthread_mutex_unlock(&f->priv->mutex);
        }
    }
    pthread_mutex_lock(&f->priv->mutex);
    f->priv->drained = 0;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    queue_flush(f);
    f->priv->running = 0;
    return 0;
}

static int queue_start(struct media_filter *f)
{
    pthread_attr_t attr;
    struct sched_param param;
    int err;

    if ((err = pthread_mutex_lock(&f->priv->mutex)) == 0) {
        f->priv->status = STATUS_PAUSED;
        if (!f->priv->running) {
            f->priv->fill = 1;
            pthread_attr_init(&attr);
            pthread_attr_setdetachstate(&attr, PTHREAD_CREATE_DETACHED);
            param.sched_priority = f->priv->prio_base + f->priv->prio_inc;
            pthread_attr_setinheritsched(&attr, PTHREAD_EXPLICIT_SCHED);
            pthread_attr_setschedpolicy(&attr, SCHED_RR);
            pthread_attr_setschedparam(&attr, &param);
            if ((err = pthread_create(&f->priv->thread, &attr, queue_thread, f)) == 0)
                f->priv->running = 1;
            pthread_attr_destroy(&attr);
        } else {
            if (f->priv->count < f->priv->size && f->priv->level < f->priv->max_bytes)
                f->priv->fill = 1;
            pthread_cond_broadcast(&f->priv->cond);
        }
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return err;
}

static int queue_stop(struct media_filter *f)
{
    int err;

    if ((err = pthread_mutex_lock(&f->priv->mutex)) == 0) {
        f->priv->status = STATUS_STOPPED;
        pthread_cond_broadcast(&f->priv->cond);
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return err;
}

static int queue_pause(struct media_filter *f)
{
    int err;

    if ((err = pthread_mutex_lock(&f->priv->mutex)) == 0) {
        f->priv->status = STATUS_PAUSED;
        if (f->priv->count < f->priv->size && f->priv->level < f->priv->max_bytes)
            f->priv->fill = 1;
        pthread_cond_broadcast(&f->priv->cond);
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return err;
}

static int queue_resume(struct media_filter *f)
{
    int err;

    if ((err = pthread_mutex_lock(&f->priv->mutex)) == 0) {
        if (f->priv->status == STATUS_PAUSED)
            f->priv->status = STATUS_PLAYING;
        if (f->priv->count < f->priv->size && f->priv->level < f->priv->max_bytes)
            f->priv->fill = 1;
        pthread_cond_broadcast(&f->priv->cond);
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return err;
}

static unsigned queue_status(struct media_filter *f)
{
    unsigned status = 1;

    if (pthread_mutex_lock(&f->priv->mutex) == 0) {
        if (!f->priv->running && f->priv->status == STATUS_STOPPED)
            status = STATUS_IDLE;
        else
            status = f->priv->status;
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return status;
}

static int queue_flush(struct media_filter *f)
{
    unsigned i;

    if (pthread_mutex_lock(&f->priv->mutex) == 0) {
        int event = 0;

        for (i = f->priv->head; f->priv->count; f->priv->count--) {
            MmfReleaseMra(f->priv->mras[i], f->priv->pool);
            if (++i == f->priv->size)
                i = 0;
        }
        f->priv->fill = 0;
        f->priv->head = 0;
        if (f->priv->state > LEVEL_NORMAL && (f->priv->hwm_mode & HWM_LEAVE))
            event = HWM_LEAVE;
        if (f->priv->state > LEVEL_LOW && (f->priv->lwm_mode & LWM_REACH))
            event |= LWM_REACH;
        send_event(f, EVENT_WATERMARK, &event, sizeof(event));
        f->priv->state = LEVEL_LOW;
        f->priv->level = 0;
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return 0;
}

static int queue_seek_type(struct media_filter *f)
{
    return 2;
}

static int queue_seek(struct media_filter *f)
{
    queue_flush(f);
    return 0;
}

static const AOResource_t *queue_get_resources(struct media_filter *f)
{
    if (f && f->type == 2)
        return f->priv->resources;
    return 0;
}

static int queue_set_resource(struct media_filter *f, const char *name, const void *value)
{
    if (value && f && f->type == 2) {
        if (strcmp(name, "MM_QUEUE_SIZE") == 0) {
            if (!f->priv->pool) {
                f->priv->size = *(const int *)value;
                return 0;
            }
            return 0xfc1;
        }
        if (strcmp(name, "MM_QUEUE_THREAD_PRIORITY_BASE") == 0)
            f->priv->prio_base = *(const int *)value;
        else if (strcmp(name, "MM_QUEUE_THREAD_PRIORITY_INCREMENT") == 0)
            f->priv->prio_inc = *(const int *)value;
        else if (strcmp(name, "MM_QUEUE_HIGH_WATER") == 0)
            f->priv->high_water = *(const int *)value;
        else if (strcmp(name, "MM_QUEUE_LOW_WATER") == 0)
            f->priv->low_water = *(const int *)value;
        else if (strcmp(name, "MM_QUEUE_MAX_BYTES") == 0)
            f->priv->max_bytes = *(const int *)value;
        else if (strcmp(name, "MM_QUEUE_LWM_MODE") == 0)
            f->priv->lwm_mode = *(const int *)value;
        else if (strcmp(name, "MM_QUEUE_HWM_MODE") == 0)
            f->priv->hwm_mode = *(const int *)value;
        else
            return 0xfc0;
        return 0;
    }
    return EINVAL;
}

static int queue_iterate_events(struct media_filter *f, int *type, int *cookie)
{
    if (*cookie == 0) {
        *type = EVENT_WATERMARK;
        (*cookie)++;
        return 0;
    }
    return -1;
}

static void queue_set_callback(struct media_filter *f, media_event_t *callback)
{
    f->priv->callback = callback;
}

static int queue_register_event(struct media_filter *f, int type)
{
    return 0;
}

static struct {
    struct media_filter *(*create)(const AOICtrl_t *ctrl);
    int (*destroy)(struct media_filter *f);
} queue_deconstructor = {
    queue_create,
    queue_destroy,
};

static struct media_input queue_input = {
    MmcPassiveSingleIterateInputChannels,
    MmcPassiveAcquireInputChannel,
    MmcPassiveReleaseInputChannel,
    MmcPassiveRateInputFormat,
    MmcPassiveSetInputFormat,
    queue_set_output,
    queue_set_pool,
};

static struct media_output queue_output = {
    MmcPassiveSingleIterateOutputChannels,
    MmcPassiveAcquireOutputChannel,
    MmcPassiveReleaseOutputChannel,
    queue_iterate_formats,
    MmcPassiveAcceptVerifyOutputFormats,
    MmcPassiveSetOutputFormat,
    queue_get_buffer,
    MmcPassiveSetOutputMemoryPool,
};

static struct media_control queue_control = {
    queue_start, queue_stop, queue_pause, queue_resume, queue_status,
};

static struct media_flush queue_flusher = {
    queue_flush,
};

static struct media_seeker queue_seeker = {
    queue_seek_type,
    queue_seek,
};

static struct {
    const AOResource_t *(*get)(struct media_filter *f);
    int (*set)(struct media_filter *f, const char *name, const void *value);
} queue_resource_access = {
    queue_get_resources,
    queue_set_resource,
};

static struct media_event_producer queue_events = {
    queue_iterate_events,
    queue_set_callback,
    queue_register_event,
};

AOInterface_t queue_filter_interfaces[] = {
    { "Name", 1, "queue_filter" },
    { "Version", 100, 0 },
    { "AODeConstructor", AODECONSTRUCTOR_VERSION, &queue_deconstructor },
    { "MediaInput", 101, &queue_input },
    { "MediaOutput", 101, &queue_output },
    { "MediaControl", 101, &queue_control },
    { "MediaSeeker", 102, &queue_seeker },
    { "MediaFlush", 100, &queue_flusher },
    { "AOResourceAccess", AORESOURCEACCESS_VERSION, &queue_resource_access },
    { "MediaEventProducer", 100, &queue_events },
    { 0 },
};
