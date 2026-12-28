#ifndef MEDIA_FILTER_H
#define MEDIA_FILTER_H

#include <stdint.h>
#include <aoi/aoi.h>
#include <aoi/aoi_resources.h>

#define MEDIA_AUDIO 4
#define MEDIA_COMPRESSED 0x80000000

#define CHANNEL_ACQUIRED 0x01
#define CHANNEL_CONFIGURED 0x02
#define CHANNEL_SINGLE 0x20

#define EVENT_WATERMARK 5

#define STATUS_ERROR 0x0001
#define STATUS_ENDED 0x0004
#define STATUS_STOPPED 0x0008
#define STATUS_IDLE 0x0010
#define STATUS_PAUSING 0x0020
#define STATUS_PAUSED 0x0040
#define STATUS_PLAYING 0x0100
#define STATUS_ACTIVE 0x07e5

struct media_format {
    uint32_t type;
    uint32_t fourcc;
    unsigned channels;
    unsigned bits;
    int rate;
    char pad[1012];
    int blocksize;
    int min_buffers;
    int max_buffers;
    unsigned min_size;
    unsigned max_size;
    char pad1[20];
    int ready;
    int state;
    uint64_t duration;
    unsigned bitrate;
    int etype;
    char pad3[24];
};

struct media_channel {
    int type;
    char *name;
    int direction;
    unsigned flags;
    struct media_format format;
    struct media_filter *filter;
    void *x474;
    void *x478;
    struct media_channel *peer;
    struct channel_priv *priv;
    void *x484;
};

struct media_filter {
    int type;
    char *name;
    struct media_channel *in;
    struct media_channel *out;
    struct filter_priv *priv;
    const AOICtrl_t *ctrl;
    void *graph;
};

struct media_output {
    struct media_channel *(*iterate_channels)(struct media_filter *f, int *cookie);
    int (*acquire)(struct media_channel *c);
    int (*release)(struct media_channel *c);
    int (*iterate_formats)(struct media_channel *c, struct media_format *format, int *cookie);
    int (*accept_formats)(struct media_channel *c, const struct media_format *in, struct media_format *out);
    int (*set_format)(struct media_channel *c, const struct media_format *format);
    unsigned (*get_buffer)(struct media_channel *c, void **mra);
    int (*set_pool)(struct media_channel *c, void *pool);
};

struct media_input {
    struct media_channel *(*iterate_channels)(struct media_filter *f, int *cookie);
    int (*acquire)(struct media_channel *c);
    int (*release)(struct media_channel *c);
    int (*rate_format)(struct media_channel *c, const struct media_format *format, int *rating);
    int (*set_format)(struct media_channel *c, const struct media_format *format);
    int (*set_output)(struct media_channel *c, const struct media_output *output);
    int (*set_pool)(struct media_channel *c, void *pool);
};

struct media_writer_input {
    struct media_channel *(*iterate_channels)(struct media_filter *f, int *cookie);
    int (*acquire)(struct media_channel *c);
    int (*release)(struct media_channel *c);
    int (*rate_format)(struct media_channel *c, struct media_format *format, int adjust, int *cookie);
    int (*set_format)(struct media_channel *c, const struct media_format *format);
    int (*set_output)(struct media_channel *c, const struct media_output *output);
    int (*set_pool)(struct media_channel *c, void *pool, void *arg);
};

struct media_writer {
    int (*set_stream)(struct media_filter *f, AOIStream_t *stream);
};

struct media_control {
    int (*start)(struct media_filter *f);
    int (*stop)(struct media_filter *f);
    int (*pause)(struct media_filter *f);
    int (*resume)(struct media_filter *f);
    unsigned (*status)(struct media_filter *f);
};

struct media_flush {
    int (*flush)(struct media_filter *f);
};

struct media_seeker {
    int (*get_type)(struct media_filter *f);
    int (*seek)(struct media_filter *f);
};

typedef void media_event_t(struct media_filter *f, int type, const void *data, int size);

struct media_event_producer {
    int (*iterate_events)(struct media_filter *f, int *type, int *cookie);
    void (*set_callback)(struct media_filter *f, media_event_t *callback);
    int (*register_event)(struct media_filter *f, int type);
};

int MmfGetMraElementType(void *mra, unsigned n, int *type);
int MmfGetMraBufferElement(void *mra, unsigned n, unsigned *paddr, void **data, unsigned *size);
int MmfGetMraPropertyElement(void *mra, unsigned n, int *type, int *value, short *high);
const void *MmfGetStreamerInterface(const AOICtrl_t *ctrl, const char *name, int version, int nth);
int MmfReleaseMra(void *mra, void *pool);

struct media_channel *singleIterateInputChannels(struct media_filter *f, int *cookie);
struct media_channel *MmcPassiveSingleIterateInputChannels(struct media_filter *f, int *cookie);
int singleReleaseInputChannel(struct media_channel *c);
int MmcPassiveAcquireInputChannel(struct media_channel *c);
int MmcPassiveReleaseInputChannel(struct media_channel *c);
int MmcPassiveRateInputFormat(struct media_channel *c, const struct media_format *format, int *rating);
int MmcPassiveSetInputFormat(struct media_channel *c, const struct media_format *format);
int MmcPassiveSetMediaOutput(struct media_channel *c, const struct media_output *output);
int MmcPassiveSetInputChannelMemoryPool(struct media_channel *c, void *pool);
struct media_channel *MmcPassiveSingleIterateOutputChannels(struct media_filter *f, int *cookie);
int MmcPassiveAcquireOutputChannel(struct media_channel *c);
int MmcPassiveReleaseOutputChannel(struct media_channel *c);
int MmcPassiveIterateOutputFormats(struct media_channel *c, struct media_format *format, int *cookie);
int MmcPassiveAcceptVerifyOutputFormats(struct media_channel *c, const struct media_format *in, struct media_format *out);
int MmcPassiveSetOutputFormat(struct media_channel *c, const struct media_format *format);
int MmcPassiveSetOutputMemoryPool(struct media_channel *c, void *pool);

#endif
