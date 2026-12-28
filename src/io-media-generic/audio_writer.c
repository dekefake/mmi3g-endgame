#include <errno.h>
#include <pthread.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/time.h>
#include <sys/types.h>
#include <sys/asound.h>
#include <sys/neutrino.h>
#include "media_filter.h"

#define FOURCC_RAW_AUDIO 0x52415741

#define EVENT_UNDERRUN 1
#define EVENT_STOPPED 2
#define EVENT_ENDED 3

#define STREAMER_EXIT -1
#define STREAMER_IDLE 0
#define STREAMER_STOPPING 1
#define STREAMER_RUNNING 2

#define TRICKPLAY_ACTIVE 1
#define TRICKPLAY_MUTED 2

#define ETYPE_NATIVE 0
#define ETYPE_LITTLE 1
#define ETYPE_BIG 2

#define PCM_OPEN_PLAYBACK 1

#define PROPERTY_VALUE(low, high) ((uint64_t)(unsigned short)(high) << 32 | (unsigned)(low))

typedef struct snd_pcm snd_pcm_t;
typedef struct snd_mixer snd_mixer_t;

struct streamer {
    int error;
    int state;
    pthread_t thread;
    int reserved;
    snd_pcm_t *pcm;
    snd_mixer_t *mixer;
    int card;
    int device;
    char info[896];
    snd_mixer_group_t group;
    snd_pcm_channel_params_t params;
    snd_pcm_channel_setup_t setup;
    snd_pcm_channel_status_t status;
    int frame_size;
    unsigned chunk_size;
};

struct filter_priv {
    const struct media_output *output;
    void *pool;
    void *arg;
    struct streamer *streamer;
    media_event_t *callback;
    media_event_t *underrun_callback;
    media_event_t *stopped_callback;
    media_event_t *ended_callback;
    int byterate;
    int64_t written;
    unsigned status;
    pthread_mutex_t mutex;
    pthread_cond_t cond;
    int flush;
    int trickplay;
    int64_t position;
    unsigned accuracy;
    int frag_size;
    int frags_max;
    int frags_min;
    int prio_base;
    int prio_inc;
    int volume;
    int fade;
    int balance;
    int mute;
    char device[512];
    AOResource_t *resources;
};

struct underrun_event {
    int kind;
    int reserved[5];
};

void AoLog(int level, const char *fmt, ...);

const char *snd_strerror(int err);
const char *snd_pcm_get_format_name(int format);
int snd_pcm_open(snd_pcm_t **handle, int card, int device, int mode);
int snd_pcm_open_preferred(snd_pcm_t **handle, int *card, int *device, int mode);
int snd_pcm_close(snd_pcm_t *handle);
int snd_pcm_plugin_params(snd_pcm_t *handle, snd_pcm_channel_params_t *params);
int snd_pcm_plugin_setup(snd_pcm_t *handle, snd_pcm_channel_setup_t *setup);
int snd_pcm_plugin_status(snd_pcm_t *handle, snd_pcm_channel_status_t *status);
int snd_pcm_plugin_prepare(snd_pcm_t *handle, int channel);
int snd_pcm_plugin_flush(snd_pcm_t *handle, int channel);
int snd_pcm_plugin_playback_drain(snd_pcm_t *handle);
int snd_pcm_plugin_write(snd_pcm_t *handle, const void *buffer, int size);
int snd_mixer_open(snd_mixer_t **handle, int card, int device);
int snd_mixer_close(snd_mixer_t *handle);
int snd_mixer_group_read(snd_mixer_t *handle, snd_mixer_group_t *group);
int snd_mixer_group_write(snd_mixer_t *handle, snd_mixer_group_t *group);

static const struct underrun_event underrun_event = { 3 };
static const int prio_range[] = { -1000, 1000, 1 };
static const int64_t position_range[] = { 0, 86400000000LL, 1 };
static const int volume_range[] = { 0, 100, 1 };
static const int balance_range[] = { 0, 100, 1 };
static const int frags_max_range[] = { 1, 100, 1 };
static const int frags_min_range[] = { 1, 100, 1 };
static const int frag_size_range[] = { 512, 0x7fffffff, 1 };
static const int accuracy_range[] = { 20, 60000000, 1 };
static const int gain_range[] = { 0, 32767, 1 };
static const int mute_range[] = { 0, 1, 1 };
static const int device_length[] = { 512 };

static const AOResource_t audio_resources[] = {
    { "Volume", "Volume", (void *)offsetof(struct filter_priv, volume), (void *)volume_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "Balance", "Balance", (void *)offsetof(struct filter_priv, balance), (void *)balance_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "Mute", "Mute", (void *)offsetof(struct filter_priv, mute), (void *)mute_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_AUDIO_WRITER_FRAG_SIZE", "audio driver buffer size", (void *)offsetof(struct filter_priv, frag_size),
      (void *)frag_size_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_AUDIO_WRITER_FRAGS_MAX", "audio driver maximum buffers", (void *)offsetof(struct filter_priv, frags_max),
      (void *)frags_max_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "MM_AUDIO_WRITER_FRAGS_MIN", "audio driver minimum buffers", (void *)offsetof(struct filter_priv, frags_min),
      (void *)frags_min_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "AudioWriterThreadPrioBase", "audio writer thread priority base",
      (void *)offsetof(struct filter_priv, prio_base), (void *)prio_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "AudioWriterThreadPrioInc", "audio writer thread priority increment",
      (void *)offsetof(struct filter_priv, prio_inc), (void *)prio_range,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { "Position", "Position", (void *)offsetof(struct filter_priv, position), (void *)position_range,
      AOR_TYPE_READABLE | AOR_TYPE_LONGLONG },
    { "PositionAccuracy", "PositionAccuracy", (void *)offsetof(struct filter_priv, accuracy),
      (void *)accuracy_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONGLONG },
    { "AudioDevice", "Audio Device Filename", (void *)offsetof(struct filter_priv, device), (void *)device_length,
      AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_STRING },
    { "TrickPlayVolumeFade", "Trickplay volume delta", (void *)offsetof(struct filter_priv, fade),
      (void *)volume_range, AOR_TYPE_READABLE | AOR_TYPE_WRITABLE | AOR_TYPE_LONG },
    { 0 },
};

static int audio_number = 0;

static int audio_destroy(struct media_filter *f);
static void *audio_thread(void *arg);

static void send_underrun(struct media_filter *f)
{
    if (f->priv->underrun_callback)
        f->priv->underrun_callback(f, EVENT_UNDERRUN, &underrun_event, sizeof(underrun_event));
}

static void send_stopped(struct media_filter *f)
{
    if (f->priv->stopped_callback)
        f->priv->stopped_callback(f, EVENT_STOPPED, 0, 0);
}

static void send_ended(struct media_filter *f)
{
    if (f->priv->ended_callback)
        f->priv->ended_callback(f, EVENT_ENDED, 0, 0);
}

static int streamer_set_volume(struct streamer *s, unsigned volume, unsigned balance, int mute)
{
    snd_mixer_group_t *group;
    int range, left, right, err;

    if (s && (group = &s->group)) {
        range = group->max - group->min;
        if (balance > 50)
            left = 100 - (balance - 50) * 2;
        else
            left = 100;
        if (balance < 50)
            right = 100 - (50 - balance) * 2;
        else
            right = 100;
        if (mute)
            volume = 0;
        left = left * (volume / 100.0f);
        right = right * (volume / 100.0f);
        group->volume.names.front_left = left * range / 100 + group->min;
        group->volume.names.front_right = right * range / 100 + group->min;
        group->mute = mute ? ~0 : 0;
        if ((err = snd_mixer_group_write(s->mixer, group)) < 0) {
            AoLog(3, "PGA_StreamerSetVolume snd_mixer_group_write failed:%s", snd_strerror(err));
            return -1;
        }
        return 0;
    }
    return -1;
}

static int streamer_start(struct streamer *s)
{
    if (!s) {
        AoLog(3, "PGA_StreamerStart: no streamer specified");
        return EINVAL;
    }
    s->state = STREAMER_RUNNING;
    return 0;
}

static int streamer_stop(struct streamer *s)
{
    if (!s) {
        AoLog(3, "PGA_StreamerStop: no streamer specified");
        return EINVAL;
    }
    if (s->error)
        s->state = STREAMER_IDLE;
    if (s->state)
        s->state = STREAMER_STOPPING;
    return 0;
}

static int streamer_delete(struct streamer *s)
{
    void *result;
    int err;

    if (!s) {
        AoLog(3, "PGA_StreamerDelete: no streamer specified");
        return EINVAL;
    }
    pthread_join(s->thread, &result);
    if ((err = snd_pcm_plugin_playback_drain(s->pcm)) < 0)
        AoLog(3, "snd_pcm_plugin_playback_flush failed: %s", snd_strerror(err));
    if ((err = snd_mixer_close(s->mixer)))
        AoLog(3, "snd_mixer_close failed: %s", snd_strerror(err));
    s->mixer = 0;
    if ((err = snd_pcm_close(s->pcm)))
        AoLog(3, "snd_pcm_close failed: %s", snd_strerror(err));
    s->pcm = 0;
    free(s);
    return 0;
}

static int streamer_error(struct streamer *s)
{
    if (!s)
        return EINVAL;
    return s->error;
}

static int streamer_delay(struct streamer *s)
{
    int err;

    if ((err = snd_pcm_plugin_status(s->pcm, &s->status)) < 0) {
        AoLog(3, "snd_pcm_plugin_status failed: %s", snd_strerror(err));
        return -1;
    }
    return s->status.count;
}

static int streamer_flush(struct streamer *s)
{
    int err;

    if (!s)
        return EINVAL;
    if ((err = snd_pcm_plugin_flush(s->pcm, SND_PCM_CHANNEL_PLAYBACK)) < 0)
        AoLog(3, "PGA_StreamerFlush() failed err = %d 0x%x", err, err);
    else if ((err = snd_pcm_plugin_prepare(s->pcm, SND_PCM_CHANNEL_PLAYBACK)) < 0)
        AoLog(3, "PGA_StreamerFlush() prepare failed err = %d 0x%x", err, err);
    return err;
}

static int streamer_drain(struct streamer *s)
{
    int err;

    if (!s)
        return EINVAL;
    if ((err = snd_pcm_plugin_playback_drain(s->pcm)) < 0)
        AoLog(3, "PGA_StreamerDrain() failed err = %d 0x%x", err, err);
    else if ((err = snd_pcm_plugin_prepare(s->pcm, SND_PCM_CHANNEL_PLAYBACK)) < 0)
        AoLog(3, "PGA_StreamerDrain() prepare failed err = %d 0x%x", err, err);
    return err;
}

static int streamer_create(struct media_filter *f)
{
    struct streamer s = { 0 };
    struct media_channel *c = f->in;
    pthread_attr_t attr;
    struct sched_param param;
    unsigned char card, device, subdevice;
    int little_endian = 0;
    unsigned byterate;
    int err;

    s.frame_size = c->format.bits / 8 * c->format.channels;
    s.chunk_size = f->priv->frag_size;
    if (!s.chunk_size)
        s.chunk_size = c->format.blocksize;
    byterate = c->format.rate * c->format.channels * (c->format.bits / 8);
    if (!byterate) {
        AoLog(3, "invalid pcm audio format %dHz, %dbits, %dch", c->format.rate, c->format.bits / 8,
              c->format.channels);
        return EINVAL;
    }
    if ((uint64_t)s.chunk_size * 1000000 / byterate > f->priv->accuracy)
        s.chunk_size = (uint64_t)f->priv->accuracy * byterate / 1000000;
    memset(&s.params, 0, sizeof(s.params));
    s.params.mode = SND_PCM_MODE_BLOCK;
    s.params.channel = SND_PCM_CHANNEL_PLAYBACK;
    s.params.start_mode = SND_PCM_START_FULL;
    s.params.stop_mode = SND_PCM_STOP_STOP;
    s.params.buf.block.frag_size = s.chunk_size;
    s.params.buf.block.frags_max = f->priv->frags_max;
    s.params.buf.block.frags_min = f->priv->frags_min;
    s.params.format.interleave = 1;
    s.params.format.rate = c->format.rate;
    s.params.format.voices = c->format.channels;
    if (c->format.bits > 8) {
        switch ((unsigned)c->format.etype) {
        case ETYPE_NATIVE:
            little_endian = 1;
            break;
        case ETYPE_LITTLE:
            little_endian = 1;
            break;
        case ETYPE_BIG:
            break;
        default:
            AoLog(3, "invalid etype: %d", c->format.etype);
            return -EINVAL;
        }
    }
    switch (c->format.bits) {
    case 8:
        s.params.format.format = SND_PCM_SFMT_U8;
        break;
    case 16:
        s.params.format.format = little_endian ? SND_PCM_SFMT_S16_LE : SND_PCM_SFMT_S16_BE;
        break;
    case 24:
        s.params.format.format = little_endian ? SND_PCM_SFMT_S24_LE : SND_PCM_SFMT_S24_BE;
        break;
    case 32:
        s.params.format.format = little_endian ? SND_PCM_SFMT_S32_LE : SND_PCM_SFMT_S32_BE;
        break;
    default:
        AoLog(3, "audio_writer detecting an unsupported pcm sample depth of %dbits", c->format.bits);
        return -EINVAL;
    }
    if (f->priv->device[0] == 0 || strstr(f->priv->device, "pcmPreferredp")) {
        if ((err = snd_pcm_open_preferred(&s.pcm, &s.card, &s.device, PCM_OPEN_PLAYBACK)) < 0) {
            AoLog(3, "snd_pcm_open_preferred failed: %s", snd_strerror(err));
            return err;
        }
    } else {
        if (sscanf(f->priv->device, "/dev/snd/pcmC%cD%cp%c", &card, &device, &subdevice) != 2 || (card -= '0') > 8
            || (device -= '0') > 8)
            return EINVAL;
        if ((err = snd_pcm_open(&s.pcm, card, device, PCM_OPEN_PLAYBACK)) < 0) {
            AoLog(3, "snd_pcm_open failed: %s", snd_strerror(err));
            return err;
        }
    }
    AoLog(5, "audio_writer asking for %s, %d..%dx%dB frags, %dHz, bps=%d, %dch",
          snd_pcm_get_format_name(s.params.format.format), s.params.buf.block.frags_min,
          s.params.buf.block.frags_max, s.params.buf.block.frag_size, s.params.format.rate, s.frame_size,
          s.params.format.voices);
    if ((err = snd_pcm_plugin_params(s.pcm, &s.params)) < 0) {
        AoLog(3, "snd_pcm_plugin_params failed: %s", snd_strerror(err));
        snd_pcm_close(s.pcm);
        return err;
    }
    snd_pcm_plugin_prepare(s.pcm, SND_PCM_CHANNEL_PLAYBACK);
    memset(&s.setup, 0, sizeof(s.setup));
    memset(&s.group, 0, sizeof(s.group));
    s.setup.channel = SND_PCM_CHANNEL_PLAYBACK;
    s.setup.mixer_gid = &s.group.gid;
    if ((err = snd_pcm_plugin_setup(s.pcm, &s.setup)) < 0) {
        AoLog(3, "snd_pcm_plugin_setup failed: %s", snd_strerror(err));
        snd_pcm_close(s.pcm);
        return err;
    }
    AoLog(5, "audio_writer settings:  %s, %dx%dB frags, %dHz, bps=%d, %dch, Q time %lldms",
          snd_pcm_get_format_name(s.setup.format.format), s.setup.buf.block.frags, s.setup.buf.block.frag_size,
          s.setup.format.rate, s.frame_size, s.setup.format.voices,
          (int64_t)(s.setup.buf.block.frag_size * s.setup.buf.block.frags) * 1000 / f->priv->byterate);
    memset(&s.status, 0, sizeof(s.status));
    s.status.channel = SND_PCM_CHANNEL_PLAYBACK;
    if (snd_pcm_plugin_status(s.pcm, &s.status) < 0)
        ;
    if ((err = snd_mixer_open(&s.mixer, s.card, s.setup.mixer_device)) < 0)
        AoLog(3, "snd_mixer_open failed: %s card = %d device = %d", snd_strerror(err), s.card,
              s.setup.mixer_device);
    else if ((err = snd_mixer_group_read(s.mixer, &s.group)) < 0)
        AoLog(3, "snd_mixer_group_read failed: %s", snd_strerror(err));
    s.state = STREAMER_IDLE;
    s.error = 0;
    if (!(f->priv->streamer = calloc(1, sizeof(s)))) {
        snd_pcm_close(s.pcm);
        if (s.mixer)
            snd_mixer_close(s.mixer);
        return ENOMEM;
    }
    *f->priv->streamer = s;
    pthread_attr_init(&attr);
    param.sched_priority = f->priv->prio_base + f->priv->prio_inc;
    pthread_attr_setinheritsched(&attr, PTHREAD_EXPLICIT_SCHED);
    pthread_attr_setschedpolicy(&attr, SCHED_RR);
    pthread_attr_setschedparam(&attr, &param);
    pthread_create(&f->priv->streamer->thread, &attr, audio_thread, f);
    pthread_attr_destroy(&attr);
    return 0;
}

static int streamer_write(struct media_filter *f, const void *buffer, int size)
{
    struct streamer *s = f->priv->streamer;
    snd_pcm_channel_status_t status;
    int written, err;

    if ((written = snd_pcm_plugin_write(s->pcm, buffer, size)) < size) {
        memset(&status, 0, sizeof(status));
        AoLog(5, "snd_pcm_write failed: BytesToWrite (%d) != BytesWritten (%d)", size, written);
        if ((err = snd_pcm_plugin_status(s->pcm, &status)) < 0) {
            AoLog(3, "snd_pcm_plugin_status failed: %s aborting", snd_strerror(err));
            return err;
        }
        if (status.status == SND_PCM_STATUS_READY || status.status == SND_PCM_STATUS_UNDERRUN) {
            AoLog(5, "underrun at position %u!!!", status.scount);
            send_underrun(f);
            if ((err = snd_pcm_plugin_prepare(s->pcm, SND_PCM_CHANNEL_PLAYBACK)) < 0) {
                AoLog(3, "snd_pcm_plugin_prepare failed: %s", snd_strerror(err));
                written = snd_pcm_plugin_write(s->pcm, buffer, size);
                if ((err = snd_pcm_plugin_status(s->pcm, &status)) < 0) {
                    AoLog(3, "snd_pcm_plugin_status failed: %s aborting", snd_strerror(err));
                    return err;
                }
                if (status.status == SND_PCM_STATUS_READY || status.status == SND_PCM_STATUS_UNDERRUN) {
                    AoLog(5, "double underrun at position %u!!!", status.scount);
                    return 0;
                }
            }
            memset(&s->setup, 0, sizeof(s->setup));
            s->setup.channel = SND_PCM_CHANNEL_PLAYBACK;
            if ((err = snd_pcm_plugin_setup(s->pcm, &s->setup)) < 0) {
                AoLog(3, "snd_pcm_plugin_setup failed: %s aborting", snd_strerror(err));
                return err;
            }
            if (written < size) {
                if ((written = snd_pcm_plugin_write(s->pcm, buffer, size)) < size)
                    return 0;
            }
        }
    }
    return written;
}

static struct media_filter *audio_create(const AOICtrl_t *ctrl)
{
    struct media_filter *f;
    struct filter_priv *priv;
    char name[20];
    struct sched_param param;
    AOResource_t *r;

    if (!(f = calloc(1, sizeof(*f))))
        return 0;
    sprintf(name, "AudioCard%d", audio_number++);
    if (!(f->name = strdup(name))) {
        free(f);
        return 0;
    }
    f->type = 2;
    if (!(priv = f->priv = calloc(1, sizeof(*priv))) || SchedGet(0, 0, &param) < 0) {
        free(f->name);
        free(f);
        return 0;
    }
    priv->prio_base = param.sched_priority;
    pthread_mutex_init(&priv->mutex, 0);
    pthread_cond_init(&priv->cond, 0);
    if (!(f->in = calloc(1, sizeof(*f->in))))
        goto fail;
    if (!(priv->resources = malloc(sizeof(audio_resources))))
        goto fail;
    memcpy(priv->resources, audio_resources, sizeof(audio_resources));
    for (r = priv->resources; r->name; r++)
        r->value = (char *)f->priv + (int)r->value;
    if (!(f->in->name = strdup("RawAudioIn")))
        goto fail;
    priv->volume = 50;
    priv->balance = 50;
    priv->frags_min = 1;
    priv->frags_max = 2;
    priv->accuracy = 100000;
    priv->prio_inc = 11;
    priv->status = STATUS_IDLE;
    f->in->type = 4;
    f->in->direction = 1;
    f->in->format.type = MEDIA_AUDIO;
    f->in->filter = f;
    return f;

fail:
    audio_destroy(f);
    return 0;
}

static int audio_destroy(struct media_filter *f)
{
    if (!f)
        return EINVAL;
    if (f->priv) {
        if (f->priv->resources)
            free(f->priv->resources);
        pthread_cond_destroy(&f->priv->cond);
        pthread_mutex_destroy(&f->priv->mutex);
        free(f->priv);
    }
    if (f->in) {
        if (f->in->name)
            free(f->in->name);
        free(f->in);
    }
    if (f->name)
        free(f->name);
    free(f);
    return 0;
}

static int audio_acquire(struct media_channel *c)
{
    if (c->flags & CHANNEL_ACQUIRED)
        return -1;
    c->flags |= CHANNEL_ACQUIRED;
    return 0;
}

static int audio_rate_format(struct media_channel *c, struct media_format *format, int adjust, int *cookie)
{
    if (*cookie == 0) {
        *cookie = 1;
        if (format->type == MEDIA_AUDIO) {
            uint32_t raw = FOURCC_RAW_AUDIO;

            if (format->fourcc == raw && format->bits / 8 * format->channels) {
                format->min_buffers++;
                format->ready = 4;
                return 100;
            }
        }
    }
    return 0;
}

static int audio_set_format(struct media_channel *c, const struct media_format *format)
{
    struct media_filter *f = c->filter;
    int err;

    if (!c || !f || !format)
        return EINVAL;
    if (!(c->flags & CHANNEL_ACQUIRED))
        return 0xfa9;
    if (c->flags & CHANNEL_CONFIGURED)
        return 0xfab;
    c->format = *format;
    if (format->rate <= 0 || format->blocksize <= 0 || !format->bits || !format->channels)
        return -1;
    f->priv->byterate = format->rate * format->bits / 8 * format->channels;
    if ((err = streamer_create(f)))
        return err;
    streamer_set_volume(f->priv->streamer, f->priv->volume, f->priv->balance, f->priv->mute);
    return 0;
}

static int audio_release(struct media_channel *c)
{
    struct media_filter *f;

    if (!c || !(f = c->filter))
        return EINVAL;
    if (!(c->flags & CHANNEL_ACQUIRED))
        return 0xfaa;
    c->flags &= ~CHANNEL_ACQUIRED;
    if (f->priv->streamer) {
        streamer_stop(f->priv->streamer);
        f->priv->streamer->state = STREAMER_EXIT;
        pthread_mutex_lock(&f->priv->mutex);
        pthread_cond_signal(&f->priv->cond);
        pthread_mutex_unlock(&f->priv->mutex);
        streamer_delete(f->priv->streamer);
        f->priv->streamer = 0;
    }
    return 0;
}

static int audio_set_output(struct media_channel *c, const struct media_output *output)
{
    if (c == NULL || c->filter == NULL || output == NULL)
        return EINVAL;
    c->filter->priv->output = output;
    c->flags |= CHANNEL_CONFIGURED;
    return 0;
}

static int audio_set_pool(struct media_channel *c, void *pool, void *arg)
{
    if (c == NULL || c->filter == NULL || pool == NULL || arg == NULL)
        return EINVAL;
    if (!(c->flags & CHANNEL_ACQUIRED))
        return 0xfa9;
    if (!(c->flags & CHANNEL_CONFIGURED))
        return 0xfac;
    c->filter->priv->pool = pool;
    c->filter->priv->arg = arg;
    return 0;
}

static void wait_running(struct media_filter *f)
{
    struct streamer *s = f->priv->streamer;

    pthread_mutex_lock(&f->priv->mutex);
    while (s->state >= 0 && (f->priv->status != STATUS_PLAYING || s->error)) {
        if (f->priv->status == STATUS_STOPPED) {
            f->priv->status = STATUS_IDLE;
            s->error = 0;
            pthread_mutex_unlock(&f->priv->mutex);
            send_stopped(f);
            pthread_mutex_lock(&f->priv->mutex);
        } else {
            if (f->priv->status != STATUS_ENDED)
                streamer_drain(f->priv->streamer);
            else
                streamer_flush(f->priv->streamer);
            pthread_cond_wait(&f->priv->cond, &f->priv->mutex);
        }
    }
    pthread_mutex_unlock(&f->priv->mutex);
}

static void *audio_thread(void *arg)
{
    struct media_filter *f = arg;
    struct media_channel *c = f->in;
    struct streamer *s = f->priv->streamer;
    unsigned chunk = s->chunk_size;
    unsigned frag = s->setup.buf.block.frag_size;
    short high;
    void *mra;
    char *data;
    unsigned size;
    int low, type;
    unsigned status, n;
    int i;

    if (frag && frag < chunk && chunk != chunk / frag * frag)
        chunk = chunk / frag * frag + frag;
    AoLog(5, "AudioWriterTask() adjusting chunk_size from %dbytes to %dbytes", s->chunk_size, chunk);
    while (s->state >= 0) {
        wait_running(f);
        if (s->state == STREAMER_EXIT)
            continue;
        if (s->state == STREAMER_RUNNING) {
            f->priv->flush = 0;
            if ((status = f->priv->output->get_buffer(c->peer, &mra)) == STATUS_PLAYING) {
                for (i = 0; MmfGetMraElementType(mra, i, &type) == 0; i++) {
                    if (type == 1) {
                        data = 0;
                        size = 0;
                        if (MmfGetMraBufferElement(mra, i, 0, (void **)&data, &size) == 0) {
                            while (size) {
                                n = size;
                                if (n > chunk)
                                    n = chunk;
                                wait_running(f);
                                if (s->state == STREAMER_EXIT)
                                    return 0;
                                pthread_mutex_lock(&f->priv->mutex);
                                f->priv->written += n;
                                pthread_mutex_unlock(&f->priv->mutex);
                                if (f->priv->flush)
                                    break;
                                if (!s->error && streamer_write(f, data, n) < 0) {
                                    AoLog(3, "audio_writer->AudioWriterTask() detecting audio card error");
                                    s->error = 1;
                                    break;
                                }
                                data += n;
                                size -= n;
                            }
                            if (f->priv->flush)
                                break;
                        }
                    } else if (type == 3) {
                        if (MmfGetMraPropertyElement(mra, i, &type, &low, &high) == 0) {
                            uint64_t value = PROPERTY_VALUE(low, high);

                            pthread_mutex_lock(&f->priv->mutex);
                            f->priv->written = (int64_t)(value * f->priv->byterate) / 1000000;
                            pthread_mutex_unlock(&f->priv->mutex);
                        }
                    }
                }
                MmfReleaseMra(mra, f->priv->pool);
            } else {
                if (status == STATUS_ENDED)
                    send_ended(f);
                pthread_mutex_lock(&f->priv->mutex);
                f->priv->status = status;
                pthread_mutex_unlock(&f->priv->mutex);
            }
        } else if (s->state == STREAMER_STOPPING)
            s->state = STREAMER_IDLE;
    }
    return 0;
}

static int audio_start(struct media_filter *f)
{
    int err;

    if (!f)
        return EINVAL;
    if ((err = streamer_start(f->priv->streamer)))
        return err;
    pthread_mutex_lock(&f->priv->mutex);
    f->priv->status = STATUS_PAUSED;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static int audio_stop(struct media_filter *f)
{
    int err = 0;

    if (!f)
        return EINVAL;
    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_ERROR)
        err = 0xfc9;
    f->priv->status = STATUS_STOPPED;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return err;
}

static int audio_pause(struct media_filter *f)
{
    if (!f)
        return EINVAL;
    pthread_mutex_lock(&f->priv->mutex);
    f->priv->status = STATUS_PAUSED;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static int audio_resume(struct media_filter *f)
{
    if (!f)
        return EINVAL;
    pthread_mutex_lock(&f->priv->mutex);
    if (f->priv->status == STATUS_PAUSED)
        f->priv->status = STATUS_PLAYING;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static unsigned audio_status(struct media_filter *f)
{
    if (streamer_error(f->priv->streamer) && f->priv->status == STATUS_PLAYING) {
        pthread_mutex_lock(&f->priv->mutex);
        f->priv->status = STATUS_ERROR;
        pthread_cond_signal(&f->priv->cond);
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return f->priv->status;
}

static int audio_flush(struct media_filter *f)
{
    if (!f)
        return EINVAL;
    pthread_mutex_lock(&f->priv->mutex);
    f->priv->flush = 1;
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static int audio_clock_start(struct media_filter *f)
{
    return 0;
}

static int audio_clock_stop(struct media_filter *f)
{
    return 0;
}

static int audio_clock_rate(struct media_filter *f)
{
    return 0;
}

static uint64_t bytes_to_units(uint64_t bytes, uint64_t byterate, unsigned units)
{
    uint64_t value = 0;

    switch (units) {
    case 0:
        value = bytes * 1000000 / byterate;
        break;
    case 1:
        value = bytes * 50 / byterate;
        break;
    case 2:
        value = bytes * 59940060 / 1000000 / byterate;
        break;
    case 3:
        value = bytes * 32000 / byterate;
        break;
    case 4:
        value = bytes * 44100 / byterate;
        break;
    case 5:
        value = bytes * 48000 / byterate;
        break;
    case 6:
        value = bytes * 88200 / byterate;
        break;
    case 7:
        value = bytes * 96000 / byterate;
        break;
    case 8:
        value = bytes * 176400 / byterate;
        break;
    case 9:
        value = bytes * 192000 / byterate;
        break;
    }
    return value;
}

static int units_to_bytes(uint64_t value, unsigned units, uint64_t *bytes, uint64_t byterate)
{
    int err = 0;

    switch (units) {
    case 0: {
        uint64_t scale = 1000000;

        *bytes = value * byterate / scale;
        break;
    }
    case 1: {
        uint64_t scale = 50;

        *bytes = value * byterate / scale;
        break;
    }
    case 2:
        *bytes = value * byterate * 100000 / 5994006;
        break;
    case 3: {
        uint64_t scale = 32000;

        *bytes = value * byterate / scale;
        break;
    }
    case 4: {
        uint64_t scale = 44100;

        *bytes = value * byterate / scale;
        break;
    }
    case 5: {
        uint64_t scale = 48000;

        *bytes = value * byterate / scale;
        break;
    }
    case 6: {
        uint64_t scale = 88200;

        *bytes = value * byterate / scale;
        break;
    }
    case 7: {
        uint64_t scale = 96000;

        *bytes = value * byterate / scale;
        break;
    }
    case 8: {
        uint64_t scale = 176400;

        *bytes = value * byterate / scale;
        break;
    }
    case 9: {
        uint64_t scale = 192000;

        *bytes = value * byterate / scale;
        break;
    }
    default:
        err = 0xfc3;
        break;
    }
    return err;
}

static int audio_clock_set(struct media_filter *f, unsigned units, uint64_t value)
{
    int delay = streamer_delay(f->priv->streamer);
    uint64_t bytes;
    int err;

    if (!(err = units_to_bytes(value, units, &bytes, f->priv->byterate))) {
        pthread_mutex_lock(&f->priv->mutex);
        f->priv->written = bytes + delay;
        pthread_mutex_unlock(&f->priv->mutex);
    }
    return err;
}

static uint64_t audio_clock_get(struct media_filter *f, unsigned units)
{
    int delay = streamer_delay(f->priv->streamer);
    int64_t bytes;

    pthread_mutex_lock(&f->priv->mutex);
    bytes = f->priv->written - delay;
    if (bytes < 0)
        bytes = 0;
    pthread_mutex_unlock(&f->priv->mutex);
    return bytes_to_units(bytes, f->priv->byterate, units);
}

static uint64_t audio_clock_convert(struct media_filter *f, unsigned from, uint64_t value, unsigned to)
{
    uint64_t bytes;

    if (units_to_bytes(value, from, &bytes, f->priv->byterate) == 0)
        return bytes_to_units(bytes, f->priv->byterate, to);
    return 0;
}

static int audio_seek_type(struct media_filter *f)
{
    return 2;
}

static int audio_seek(struct media_filter *f, int64_t position)
{
    pthread_mutex_lock(&f->priv->mutex);
    f->priv->written = position * f->priv->byterate / 1000000;
    f->priv->position = position;
    if (f->priv->status == STATUS_ENDED)
        f->priv->status = STATUS_PAUSED;
    pthread_cond_signal(&f->priv->cond);
    pthread_mutex_unlock(&f->priv->mutex);
    return 0;
}

static const AOResource_t *audio_get_resources(struct media_filter *f)
{
    if (f && f->type == 2) {
        pthread_mutex_lock(&f->priv->mutex);
        if (f->priv->byterate)
            f->priv->position = f->priv->written * 1000000 / f->priv->byterate;
        pthread_mutex_unlock(&f->priv->mutex);
        return f->priv->resources;
    }
    return 0;
}

static int audio_set_resource(struct media_filter *f, const char *name, const void *value)
{
    struct filter_priv *priv;
    AOResource_t *r;
    int i;

    if (name && f && f->type == 2) {
        priv = f->priv;
        r = priv->resources;
        for (i = 0; i < sizeof(audio_resources) / sizeof(audio_resources[0]) - 1; i++) {
            if (strcmp(audio_resources[i].name, name) == 0 && (audio_resources[i].type & AOR_TYPE_WRITABLE)) {
                switch (audio_resources[i].type & 0xff) {
                case AOR_TYPE_LONG: {
                    int v = *(const int *)value;
                    const int *range = audio_resources[i].info;

                    if (v < range[0])
                        v = range[0];
                    if (v > range[1])
                        v = range[1];
                    if (*(int *)r[i].value != v) {
                        *(int *)r[i].value = v;
                        if (i < 3) {
                            int volume = priv->volume;
                            int mute = priv->mute;

                            if (priv->trickplay & TRICKPLAY_ACTIVE) {
                                volume -= priv->fade;
                                if (volume < 0)
                                    volume = 0;
                            }
                            if (priv->trickplay & TRICKPLAY_MUTED)
                                mute = 1;
                            if (streamer_set_volume(priv->streamer, volume, priv->balance, mute) < 0)
                                return 0xfc1;
                        }
                    }
                    return 0;
                }
                case AOR_TYPE_STRING:
                    strcpy(r[i].value, value);
                    return 0;
                default:
                    return EINVAL;
                }
            }
        }
    }
    return EINVAL;
}

static int audio_iterate_events(struct media_filter *f, int *type, int *cookie)
{
    switch (*cookie) {
    case 0:
        *type = EVENT_UNDERRUN;
        break;
    case 1:
        *type = EVENT_STOPPED;
        break;
    case 2:
        *type = EVENT_ENDED;
        break;
    default:
        return -1;
    }
    (*cookie)++;
    return 0;
}

static void audio_set_callback(struct media_filter *f, media_event_t *callback)
{
    f->priv->callback = callback;
}

static int audio_register_event(struct media_filter *f, unsigned type)
{
    switch (type) {
    case EVENT_UNDERRUN:
        f->priv->underrun_callback = f->priv->callback;
        break;
    case EVENT_STOPPED:
        f->priv->stopped_callback = f->priv->callback;
        break;
    case EVENT_ENDED:
        f->priv->ended_callback = f->priv->callback;
        break;
    default:
        AoLog(3, "audio_writer a client is trying to register an unsupported event 0x%x", type);
        return -1;
    }
    return 0;
}

static int audio_trickplay_type(struct media_filter *f)
{
    return 2;
}

static int audio_trickplay(struct media_filter *f, int speed, int mute)
{
    struct filter_priv *priv = f->priv;
    int volume;

    priv->trickplay = TRICKPLAY_ACTIVE;
    if (mute)
        priv->trickplay = TRICKPLAY_ACTIVE | TRICKPLAY_MUTED;
    if (priv->fade || ((priv->trickplay & TRICKPLAY_MUTED) && !priv->mute)) {
        volume = priv->volume - priv->fade;
        if (volume < 0)
            volume = 0;
        if (streamer_set_volume(priv->streamer, volume, priv->balance, mute) < 0)
            AoLog(3, "audio_writer setting trickplay volume %d%% balance %d%% mute %d failed", volume, priv->balance,
                  mute);
    }
    return 0;
}

static int audio_trickplay_end(struct media_filter *f)
{
    struct filter_priv *priv = f->priv;

    if (priv->fade || ((priv->trickplay & TRICKPLAY_MUTED) && !priv->mute)) {
        if (streamer_set_volume(priv->streamer, priv->volume, priv->balance, priv->mute) < 0)
            AoLog(3, "audio_writer restoring setting volume %d%% balance %d%% mute %d failed", priv->volume,
                  priv->balance, priv->mute);
    }
    priv->trickplay = 0;
    return 0;
}

static struct {
    struct media_filter *(*create)(const AOICtrl_t *ctrl);
    int (*destroy)(struct media_filter *f);
} audio_deconstructor = {
    audio_create,
    audio_destroy,
};

static struct media_writer_input audio_input = {
    singleIterateInputChannels, audio_acquire, audio_release, audio_rate_format, audio_set_format,
    audio_set_output, audio_set_pool,
};

static struct media_control audio_control = {
    audio_start, audio_stop, audio_pause, audio_resume, audio_status,
};

static struct media_flush audio_flusher = {
    audio_flush,
};

static struct {
    int (*start)(struct media_filter *f);
    int (*stop)(struct media_filter *f);
    int (*rate)(struct media_filter *f);
    int (*set)(struct media_filter *f, unsigned units, uint64_t value);
    uint64_t (*get)(struct media_filter *f, unsigned units);
    uint64_t (*convert)(struct media_filter *f, unsigned from, uint64_t value, unsigned to);
} audio_clock = {
    audio_clock_start, audio_clock_stop, audio_clock_rate, audio_clock_set, audio_clock_get, audio_clock_convert,
};

static struct {
    int (*get_type)(struct media_filter *f);
    int (*seek)(struct media_filter *f, int64_t position);
} audio_seeker = {
    audio_seek_type,
    audio_seek,
};

static struct {
    const AOResource_t *(*get)(struct media_filter *f);
    int (*set)(struct media_filter *f, const char *name, const void *value);
} audio_resource_access = {
    audio_get_resources,
    audio_set_resource,
};

static struct {
    int (*iterate_events)(struct media_filter *f, int *type, int *cookie);
    void (*set_callback)(struct media_filter *f, media_event_t *callback);
    int (*register_event)(struct media_filter *f, unsigned type);
} audio_events = {
    audio_iterate_events,
    audio_set_callback,
    audio_register_event,
};

static struct {
    int (*get_type)(struct media_filter *f);
    int (*forward)(struct media_filter *f, int speed, int mute);
    int (*backward)(struct media_filter *f, int speed, int mute);
    int (*end)(struct media_filter *f);
} audio_trickplayer = {
    audio_trickplay_type,
    audio_trickplay,
    audio_trickplay,
    audio_trickplay_end,
};

AOInterface_t audio_writer_interfaces[] = {
    { "Name", 1, "audio_writer" },
    { "Version", 100, 0 },
    { "AODeConstructor", AODECONSTRUCTOR_VERSION, &audio_deconstructor },
    { "MediaControl", 101, &audio_control },
    { "MediaInput", 101, &audio_input },
    { "MediaFlush", 100, &audio_flusher },
    { "MediaClock", 101, &audio_clock },
    { "MediaSeeker", 102, &audio_seeker },
    { "AOResourceAccess", AORESOURCEACCESS_VERSION, &audio_resource_access },
    { "MediaEventProducer", 100, &audio_events },
    { "MediaTrickPlay", 100, &audio_trickplayer },
    { 0 },
};
