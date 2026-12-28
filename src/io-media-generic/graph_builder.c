#include <fnmatch.h>
#include <stdarg.h>
#include <stdlib.h>
#include <string.h>
#include "graph_builder.h"

static const char module_name[] = "trackplayer";

static void no_memory(struct builder *b)
{
    builder_error(b, 0x80001, "No memory");
}

static void *builder_alloc(struct builder *b, size_t size)
{
    void *p;

    if (!(p = calloc(1, size)))
        no_memory(b);
    return p;
}

static struct builder *builder_create(const struct builder_config *config, void *graph)
{
    struct builder *b;

    if (!(b = malloc(sizeof(*b))))
        io_log(module_name, LOG_ERROR, "No memory");
    else {
        b->config = config;
        b->graph = graph;
        b->output = 0;
        b->track = 0;
    }
    return b;
}

static void builder_destroy(struct builder *b)
{
    free(b->output);
    free(b);
}

static void builder_free(void *p)
{
    free(p);
}

static void track_set_volume(struct track *t)
{
    struct builder *b = t->builder;
    MmGraph_t *mm = t->mm;
    int volume = b->volume.volume;
    int balance = b->volume.balance;
    int mute = b->volume.mute;

    MmSetResourceValue(mm, "Volume", &volume);
    MmSetResourceValue(mm, "Balance", &balance);
    MmSetResourceValue(mm, "Mute", &mute);
}

static int builder_attach_output(struct builder *b, const char *device)
{
    if (b->output)
        builder_error(b, 0x10003, "Multiple audio devices unsupported");
    else if (!(b->output = strdup(device)))
        no_memory(b);
    else {
        b->volume.volume = b->volume.balance = b->volume.fade = 50;
        b->volume.mute = 0;
        if (b->track) {
            io_log(module_name, 3, "attach output after attach input is not likely to work");
            MmSetResourceValue(b->track->writer, "AudioDevice", b->output);
            track_set_volume(b->track);
        }
        return 0;
    }
    return -1;
}

static int builder_detach_output(struct builder *b, int id)
{
    if (id || !b->output) {
        builder_error(b, 0x20002, "Detach output without attach");
        return -1;
    }
    if (b->track)
        io_log(module_name, 3, "Faking detach_output without telling the filter");
    free(b->output);
    b->output = 0;
    return 0;
}

static MmChannel_t *writer_input(struct track *t)
{
    struct builder *b = t->builder;
    MmFilter_t *w = t->writer;
    MmChannel_t *in;
    const char *name;
    int prio;

    if (!w) {
        name = b->config->audio_writer;
        if (!(w = MmFindFilter(t->mm, name))) {
            builder_error(b, 1, "Couldn't create the %s filter", name);
            return 0;
        }
        t->writer = w;
        if (b->output)
            MmSetResourceValue(w, "AudioDevice", b->output);
        else
            io_log(module_name, 3, "Attaching input with no output");
        prio = b->config->hi_prio;
        if (MmSetResourceValue(w, "AudioWriterThreadPrioBase", &prio))
            io_log(module_name, LOG_DEBUG2, "Audio writer didn't support setting base priority.");
        prio = 0;
        if (MmSetResourceValue(w, "AudioWriterThreadPrioInc", &prio))
            io_log(module_name, LOG_DEBUG2, "Audio writer didn't support setting priority increment.");
    }
    if (!(in = MmAcquireInputChannel(w, MEDIA_TYPE_AUDIO)))
        builder_error(b, 1, "Couldn't acquire an input of the writer filter");
    return in;
}

static const char *filter_name(MmChannel_t *c)
{
    const char *name;

    if (!(name = AoGetInterface(c->filter->aoi, "Name", 1, 0)))
        name = "(unnamed)";
    return name;
}

static int track_attach(struct track *t, MmChannel_t *out, MmChannel_t *in)
{
    int err;

    if (MmAttachChannels(out, in))
        return 0;
    io_log(module_name, LOG_DEBUG1, "The %s filter accepted input from %s", filter_name(in), filter_name(out));
    if (t->prepare(t->mm, t, t->arg) == 0 && mmf_set_resources(t->mm, t->builder->config->options) == 0) {
        if ((err = MmFinalizeGraph(t->mm)) == 0) {
            t->state = 3;
            return 1;
        }
        builder_error(t->builder, 1, "Couldn't finalize the graph (%d)", err);
    }
    return -1;
}

static int track_run(struct track *t, int speed)
{
    MmGraph_t *mm = t->mm;
    int err;

    if (speed == 1000)
        err = MmStart(mm, 0);
    else if (speed < 0)
        err = MmScanBackward(mm, (-speed + 9) / 10, 0);
    else
        err = MmScanForward(mm, (speed + 9) / 10, 0);
    if (err) {
        builder_error(t->builder, 0x10003, "Can't start the graph at speed %d (%d)", speed, err);
        return -1;
    }
    return 0;
}

static MmFilter_t *find_linking_filter(struct track *t, MmChannel_t *c, const char *tag)
{
    MmGraph_t *mm = t->mm;
    const char *name;
    MmFilter_t *f;

    if (t->hints) {
        if ((name = option_get(t->hints, tag))) {
            if ((f = MmTryChannelsFilter(mm, c, name, 20))) {
                io_log(module_name, LOG_DEBUG1, "Loaded the %s filter based on the %s tag", name, tag);
                return f;
            }
            io_log(module_name, 4, "Couldn't load the %s filter (based on the %s tag)", name, tag);
        } else
            io_log(module_name, LOG_DEBUG1, "No %s tag specified for this input format", tag);
        if (t->strict) {
            io_log(module_name, LOG_DEBUG1, "Hint mode is strict, giving up on this input");
            return 0;
        }
        io_log(module_name, LOG_DEBUG2, "Hint mode allows a filter search for this input");
    } else
        io_log(module_name, LOG_DEBUG2, "No hints for this input");
    return MmFindChannelsFilter(mm, c);
}

static void track_error(struct track *t, const char *fmt, ...)
{
    struct graph_errinfo e;
    va_list ap;
    int err;

    err = MmGetGraphError(t->mm);
    e.code = err == 0xfd0 ? 0x40003 : 0x10004;
    e.type = 2;
    e.value = err;
    va_start(ap, fmt);
    graph_verror(t->builder->graph, &e, fmt, ap);
}

static int track_build(struct track *t, unsigned state)
{
    struct builder *b = t->builder;
    MmGraph_t *mm = t->mm;
    MmChannel_t *in = 0;
    int64_t *duration;
    int err;

    if (t->state >= state)
        return t->state == 5 ? -1 : 0;
    if (t->state == 0) {
        MmFilter_t *f;
        MmChannel_t *out, *queued;

        if (!(f = MmFindMediaReader(mm, t->stream))) {
            builder_error(b, 1, "Couldn't load the MediaReader filter");
            return -1;
        }
        t->reader = f;
        if (!(out = MmAcquireOutputChannel(f, 0))
            && !(out = MmAcquireOutputChannel(f, MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO))
            && !(out = MmAcquireOutputChannel(f, MEDIA_TYPE_AUDIO))) {
            builder_error(b, 1, "Couldn't get an output channel from the MediaReader filter");
            return -1;
        }
        if ((queued = mmf_add_queue(mm, out, b->config->queue1.size, b->config->lo_prio, &t->queue1)))
            out = queued;
        else
            io_log(module_name, 3, "Couldn't add a queue filter, carrying on anyway");
        t->state = 1;
        t->out = out;
        if (state == 1)
            return 0;
    }
    if (t->state <= 1 && state > 2) {
        if (!(in = writer_input(t)))
            return -1;
        if (track_attach(t, t->out, in) < 0)
            return -1;
        mmf_queue_config(t->queue1, t->out->bitrate, b->config->queue1.high, b->config->queue1.low,
                         b->config->queue1.time);
        t->bitrate1 = t->out->bitrate;
    }
    if (t->state <= 1) {
        MmFilter_t *f, *next;
        MmChannel_t *out;

        if (!(f = find_linking_filter(t, t->out, "parser"))) {
            track_error(t, "Couldn't create a linking filter for raw stream");
            return -1;
        }
        if ((out = MmAcquireOutputChannel(f, 0)) && in) {
            if ((err = track_attach(t, out, in)) < 0)
                return -1;
            if (err == 0) {
                if (!(next = find_linking_filter(t, out, "parser2")))
                    MmReleaseChannel(out);
                else
                    f = next;
            }
        }
        if (!(out = MmAcquireOutputChannel(f, MEDIA_TYPE_COMPRESSED | MEDIA_TYPE_AUDIO))
            && !(out = MmAcquireOutputChannel(f, MEDIA_TYPE_AUDIO))) {
            track_error(t, "Couldn't acquire an audio output channel");
            return -1;
        }
        t->state = 2;
        t->out = out;
        mmf_queue_config(t->queue1, out->bitrate, b->config->queue1.high, b->config->queue1.low,
                         b->config->queue1.time);
        t->bitrate1 = t->out->bitrate;
        if (state == 2)
            return 0;
    }
    if (t->state <= 2) {
        MmChannel_t *out = t->out;

        if (!in && !(in = writer_input(t)))
            return -1;
        if ((err = track_attach(t, out, in)) < 0)
            return -1;
        if (err == 0) {
            MmFilter_t *f;
            MmChannel_t *queued;

            if (!(f = find_linking_filter(t, out, "decoder"))) {
                track_error(t, "Couldn't create a linking filter for parsed stream");
                return -1;
            }
            if (!(out = MmAcquireOutputChannel(f, MEDIA_TYPE_AUDIO))) {
                track_error(t, "Couldn't acquire the decoder's output channel");
                return -1;
            }
            if ((queued = mmf_add_queue(mm, out, b->config->queue2.size, b->config->mid_prio, &t->queue2))) {
                mmf_queue_config(t->queue2, out->bitrate, b->config->queue2.high, b->config->queue2.low,
                                 b->config->queue2.time);
                t->bitrate2 = out->bitrate;
                out = queued;
            } else
                io_log(module_name, 3, "Couldn't add the second queue filter, carrying on anyway");
            if (track_attach(t, out, in) <= 0) {
                builder_error(b, 1, "Couldn't attach to the %s filter input channel", b->config->audio_writer);
                return -1;
            }
        }
    }
    if (t->speed < 0) {
        duration = MmGetResourceValue(mm, "Duration");
        if (MmSeek(mm, duration ? *duration : 0)) {
            builder_error(b, 1, "Couldn't seek to the end of track");
            return -1;
        }
    }
    if (state == 4) {
        if (t->speed) {
            if (track_run(t, t->speed))
                return -1;
        } else
            state = 3;
    }
    t->state = state;
    return 0;
}

static int set_graph_params(MmGraph_t *mm, const struct options *format)
{
    const struct options *o;
    const char *name, *value;
    unsigned i;
    int err;

    for (i = 0; (o = option_child(format, i)); i++) {
        name = option_name(o);
        if (strcmp(name, "graphparam")) {
            io_log(module_name, 3, "Ignoring a \"%s\" tag", name);
            continue;
        }
        if (!(name = option_get(o, "name")) || !(value = option_get(o, "value"))) {
            io_log(module_name, 3, "A %s tag is missing the %s or %s attribute, ignoring", "graphparam", "name", "value");
            continue;
        }
        if ((err = MmSetGraphString(mm, name, value))) {
            io_log(module_name, LOG_ERROR, "Couldn't add graph parameter %s=%s (%d)", name, value, err);
            return -1;
        }
        io_log(module_name, LOG_DEBUG2, "Set graph parameter '%s' to '%s'", name, value);
    }
    io_log(module_name, LOG_DEBUG2, "Tag '%s' has %u kids", option_name(format), i);
    return 0;
}

static int find_hints(struct track *t, const char *url)
{
    const struct options *options = t->builder->config->options;
    const struct options *o;
    const char *pattern, *strict;
    unsigned i;

    t->strict = 0;
    for (i = 0; (o = option_child(options, i)); i++) {
        if (strcmp(option_name(o), "format"))
            continue;
        if (!(pattern = option_get(o, "url"))) {
            io_log(module_name, 3, "A %s tag is missing the %s attribute, ignoring", "format", "url");
            continue;
        }
        if (fnmatch(pattern, url, FNM_NOESCAPE))
            continue;
        if ((strict = option_get(o, "strict"))) {
            if (strcmp(strict, "yes") == 0)
                t->strict = 1;
            else
                io_log(module_name, 3, "The value of the %s attribute is '%s' instead of '%s', ignoring", "strict", strict,
                       "yes");
        }
        io_log(module_name, LOG_DEBUG1, "URL '%s' matches pattern '%s'", url, pattern);
        t->hints = o;
        return set_graph_params(t->mm, o);
    }
    io_log(module_name, LOG_DEBUG1, "No hints found for URL '%s'", url);
    t->hints = 0;
    return 0;
}

static struct track *track_create(struct builder *b, const struct track_params *p)
{
    struct track *t;
    const char *url;

    if ((t = builder_alloc(b, sizeof(*t)))) {
        t->state = 0;
        t->builder = b;
        t->speed = p->speed;
        t->prepare = p->prepare;
        t->arg = p->arg;
        t->writer = 0;
        if (!(t->mm = MmCreateGraph(module_name)))
            builder_error(b, 0x80001, "Can't allocate memory for graph");
        else {
            url = p->url;
            if (!(t->stream = AoOpenFilespec(url, "rb")))
                builder_error(b, 0x40001, "Couldn't open '%s' for reading", p->url);
            else {
                if (find_hints(t, url) == 0) {
                    if (p->params)
                        MmSetGraphParams(t->mm, p->params);
                    if (track_build(t, b->config->pre_buffer) == 0)
                        return t;
                }
                t->stream->streamer->Close(t->stream);
            }
            MmDestroyGraph(t->mm);
        }
        free(t);
    }
    return 0;
}

static void track_destroy(struct track *t)
{
    struct builder *b = t->builder;

    if (t == b->track)
        b->track = 0;
    if (t->mm)
        MmDestroyGraph(t->mm);
    t->stream->streamer->Close(t->stream);
    free(t);
}

static int track_start(struct track *t, struct track_graph *g, int speed)
{
    struct builder *b = t->builder;
    struct track *old = b->track;

    if (old) {
        b->track = 0;
        switch (b->config->transition) {
        case TRANSITION_NONE:
            break;
        case TRANSITION_DESTROY:
            MmDestroyGraph(old->mm);
            old->mm = 0;
            break;
        case TRANSITION_STOP:
            MmStop(old->mm);
            break;
        }
    }
    if (t->state != 4) {
        t->speed = speed;
        if (track_build(t, 4)) {
            t->state = 5;
            return -1;
        }
    } else if (speed != t->speed)
        MmStop(t->mm);
    track_set_volume(t);
    if (speed && MmResume(t->mm)) {
        builder_error(b, 1, "Couldn't resume the graph");
        t->state = 5;
        return -1;
    }
    b->track = t;
    g->mm = t->mm;
    g->reader = b->config->pre_buffer ? t->reader : 0;
    return 0;
}

static int builder_set_volume(struct builder *b, int id, const iom_volume_t *v)
{
    if (id || !b->output)
        builder_error(b, 0x20002, "Set volume without attached output");
    else if (v->volume > 100 || v->balance > 100 || v->fade > 100)
        builder_error(b, 0x20001, "Bad volume values");
    else {
        memcpy(&b->volume, v, sizeof(b->volume));
        if (b->track)
            track_set_volume(b->track);
        return 0;
    }
    return -1;
}

static int builder_get_volume(struct builder *b, int id, iom_volume_t *v)
{
    MmGraph_t *mm;
    int volume, balance, mute;
    int *p;

    if (id || !b->output) {
        builder_error(b, 0x20002, "Set volume without attached output");
        return -1;
    }
    if (b->track) {
        mm = b->track->mm;
        volume = (p = MmGetResourceValue(mm, "Volume")) ? *p : 0;
        balance = (p = MmGetResourceValue(mm, "Balance")) ? *p : 0;
        mute = (p = MmGetResourceValue(mm, "Mute")) ? *p : 0;
        b->volume.volume = volume;
        b->volume.balance = balance;
        b->volume.mute = mute;
    }
    memcpy(v, &b->volume, sizeof(b->volume));
    return 0;
}

static int builder_get_buffering(struct builder *b, struct buffer_status *s)
{
    struct track *t;
    unsigned level, size, n;
    unsigned *p;

    if (b->track) {
        t = b->track;
        level = 0;
        size = 0;
        if (t->queue1 && t->bitrate1) {
            size = (p = MmGetResourceValue(t->queue1, "MM_QUEUE_MAX_BYTES")) ? *p : 0;
            size = (uint64_t)size * 8000 / t->bitrate1;
            level = (p = MmGetResourceValue(t->queue1, "MM_QUEUE_LEVEL")) ? *p : 0;
            level = (uint64_t)level * 8000 / t->bitrate1;
        }
        if (t->queue2 && t->bitrate2) {
            n = (p = MmGetResourceValue(t->queue2, "MM_QUEUE_MAX_BYTES")) ? *p : 0;
            size += (uint64_t)n * 8000 / t->bitrate2;
            n = (p = MmGetResourceValue(t->queue2, "MM_QUEUE_LEVEL")) ? *p : 0;
            level += (uint64_t)n * 8000 / t->bitrate2;
        }
        s->size = size;
        s->level = level;
    }
    return 0;
}

static void track_get_queues(struct track *t, MmFilter_t **q1, MmFilter_t **q2)
{
    if (q1)
        *q1 = t->queue1;
    if (q2)
        *q2 = t->queue2;
}

static const struct builder_funcs builder_funcs = {
    builder_create,
    builder_destroy,
    builder_free,
    builder_attach_output,
    builder_detach_output,
    track_create,
    track_destroy,
    track_start,
    builder_set_volume,
    builder_get_volume,
    builder_get_buffering,
    track_get_queues,
};

static int config_writer(struct builder_config *c, const struct settings *s)
{
    const struct options *mmf;
    const char *v;

    if ((v = option_get(s->options, "audio_writer"))
        || ((mmf = module_options("mmf")) && (v = option_get(mmf, "audio_writer")))) {
        c->audio_writer = v;
        return 0;
    }
    io_log(module_name, LOG_ERROR, "Couldn't find the setting for the writer filter");
    return -1;
}

static const char bad_setting[] = "The '%s' setting is missing or has an invalid value";

static int config_queues(struct builder_config *c, const struct settings *s)
{
    const char *v;
    char *end;
    long n;

    if (!(v = option_get(s->options, "queue1-size")) || (n = strtol(v, &end, 0)) < 1 || n > 0x7fff || *end) {
        io_log(module_name, LOG_ERROR, bad_setting, "queue1-size");
        return -1;
    }
    c->queue1.size = n;
    if (!(v = option_get(s->options, "queue2-size")) || (n = strtol(v, &end, 0)) < 1 || n > 0x7fff || *end) {
        io_log(module_name, LOG_ERROR, bad_setting, "queue2-size");
        return -1;
    }
    c->queue2.size = n;
    return 0;
}

static const struct field queue_fields[] = {
    { "queue1-pre-hw", offsetof(struct builder_config, queue1.high) },
    { "queue1-pre-lw", offsetof(struct builder_config, queue1.low) },
    { "queue1-time", offsetof(struct builder_config, queue1.time) },
    { "queue2-pre-hw", offsetof(struct builder_config, queue2.high) },
    { "queue2-pre-lw", offsetof(struct builder_config, queue2.low) },
    { "queue2-time", offsetof(struct builder_config, queue2.time) },
};

static int config_queue_fields(struct builder_config *c, const struct settings *s)
{
    const struct field *f = queue_fields;
    const char *v;
    char *end;
    long n;

    do {
        if (!(v = option_get(s->options, f->name)) || (n = strtol(v, &end, 0)) < 1 || n > 0x7fff || *end) {
            io_log(module_name, LOG_ERROR, "The setting '%s' is missing or has an invalid value", f->name);
            return -1;
        }
        *(short *)((char *)c + f->offset) = n;
    } while (++f != queue_fields + 6);
    return 0;
}

static int choice_setting(const struct settings *s, const char *name, const char *choices)
{
    const char *v, *choice;
    size_t len, n;
    int i;

    if ((v = option_get(s->options, name))) {
        len = strlen(v);
        i = 0;
        do {
            choice = choices;
            if (!(choices = strchr(choices, '|')))
                n = strlen(choice);
            else {
                n = choices - choice;
                choices++;
            }
            if (n == len && memcmp(choice, v, n) == 0)
                return i;
            i++;
        } while (choices);
    }
    io_log(module_name, LOG_ERROR, bad_setting, name);
    return -1;
}

static int config_choices(struct builder_config *c, const struct settings *s)
{
    int n;

    if ((n = choice_setting(s, "pre-buffer", "none|stream|parser|build|start")) >= 0) {
        c->pre_buffer = n;
        if ((n = choice_setting(s, "transition", "none|stop|destroy")) >= 0) {
            c->transition = n;
            return 0;
        }
    }
    return -1;
}

static const struct field prio_fields[] = {
    { "audio-hi-prio", offsetof(struct builder_config, hi_prio) },
    { "audio-mid-prio", offsetof(struct builder_config, mid_prio) },
    { "audio-lo-prio", offsetof(struct builder_config, lo_prio) },
};

static int config_prios(struct builder_config *c, const struct settings *s)
{
    const struct options *defaults = s->defaults;
    const struct field *f = prio_fields;
    const char *v;
    char *end;
    long n;

    do {
        if (!(v = option_get(defaults, f->name)) || (n = strtol(v, &end, 0)) < 1 || n > 0x7fff || *end) {
            io_log(module_name, LOG_ERROR, "The global setting '%s' is missing or has an invalid value", f->name);
            return -1;
        }
        *(short *)((char *)c + f->offset) = n;
    } while (++f != prio_fields + 3);
    return 0;
}

static int trackplayer_module_init(struct dll *dll, const struct settings *s)
{
    struct builder_config *c;

    if ((c = malloc(sizeof(*c)))) {
        c->options = s->options;
        c->funcs = &builder_funcs;
        if (config_writer(c, s) == 0 && config_queues(c, s) == 0 && config_queue_fields(c, s) == 0
            && config_choices(c, s) == 0 && config_prios(c, s) == 0
            && graph_register(dll, &trackplayer_class, c) == 0)
            return 0;
        free(c);
    }
    return -1;
}

const struct module_funcs trackplayer_module = {
    trackplayer_module_init,
};
