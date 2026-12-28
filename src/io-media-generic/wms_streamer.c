#include <errno.h>
#include <devctl.h>
#include <fcntl.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <aoi/aoi.h>
#include "media_filter.h"

#define DCMD_HBWMS_GET_CONNECTIONSTATE 0x4004051e
#define DCMD_HBWMS_GET_STREAMINFO 0x400c0520
#define DCMD_HBWMS_GET_TRACKTIME 0x40040568

enum coding { CODING_PCM, CODING_SBC, CODING_OTHER };

enum rate { RATE_44100, RATE_48000 };

struct wms_streaminfo {
    int type;
    enum coding coding;
    enum rate rate;
};

struct wms_tracktime {
    int elapsed;
    int total;
};

struct wms_stream {
    int fd;
    int rate;
    uint32_t type;
    int pos;
    int sniffed;
    uint32_t fourcc;
    char *buf;
};

void AoLog(int level, const char *fmt, ...);

static AOStreamer wms_streamer;

static int wms_control(int fd, int dcmd, void *data, int size)
{
    int info = 0;

    if (fd < 0)
        AoLog(2, "wms_control: can't send commands before device is open");
    else {
        if (devctl(fd, dcmd, data, size, &info) == 0)
            return 0;
        AoLog(2, "wms_control: dcmd %08X returned %d", dcmd, errno);
    }
    return -1;
}

static AOIStream_t *wms_open(const char *name, const char *mode)
{
    AOIStream_t *stream;
    struct wms_stream *s;
    struct wms_streaminfo info;
    int connected;
    char *path, *p;
    int fd, err;

    if (!name || !mode || strncmp(mode, "rb", 2) || strnicmp(name, "wms:", 4))
        return 0;
    if (!(path = calloc(1, strlen(name += 4) + 15)))
        return 0;    strcpy(path, name);
    while ((p = strrchr(path, '/')) && p[1] == 0)
        *p = 0;
    if (!(stream = calloc(1, sizeof(*stream)))) {
        free(path);
        return 0;
    }
    if (!(s = calloc(1, sizeof(*s)))) {
        free(path);
        free(stream);
    }
    if ((fd = open(path, O_RDONLY)) == -1) {
        free(path);
        free(stream);
        free(s);
        return 0;
    }
    if (fcntl(fd, F_SETFD, FD_CLOEXEC) == -1) {
        free(path);
        free(stream);
        free(s);
        close(fd);
        return 0;
    }
    if ((err = devctl(fd, DCMD_HBWMS_GET_CONNECTIONSTATE, &connected, sizeof(connected), 0))) {
        AoLog(2, "wms_streamer: DCMD_HBWMS_GET_CONNECTIONSTATE error %d", err);
        free(path);
        free(stream);
        free(s);
        close(fd);
        return 0;
    }
    if (!connected) {
        AoLog(2, "wms_streamer: DCMD_HBWMS_GET_CONNECTIONSTATE error device not connected.");
        free(path);
        free(stream);
        free(s);
        close(fd);
        return 0;
    }
    if ((err = devctl(fd, DCMD_HBWMS_GET_STREAMINFO, &info, sizeof(info), 0))) {
        AoLog(2, "wms_streamer: DCMD_HBWMS_GET_STREAMINFO error %d", err);
        free(path);
        free(stream);
        free(s);
        close(fd);
        return 0;
    }
    if (info.type == 1) {
        switch (info.coding) {
        case CODING_PCM:
            s->fourcc = 0x52415741;
            s->type = MEDIA_AUDIO;
            break;
        case CODING_SBC:
            s->fourcc = 0x53424320;
        case CODING_OTHER:
            s->type = MEDIA_COMPRESSED | MEDIA_AUDIO;
            break;
        default:
            free(path);
            free(stream);
            free(s);
            close(fd);
            return 0;
        }
        switch (info.rate) {
        case RATE_44100:
            s->rate = 44100;
            break;
        case RATE_48000:
            s->rate = 48000;
            break;
        default:
            free(path);
            free(stream);
            free(s);
            close(fd);
            return 0;
        }
    }
    s->fd = fd;
    stream->ctx = s;
    stream->filespec = path;
    stream->streamer = &wms_streamer;
    return stream;
}

static int32_t wms_close(AOIStream_t *stream)
{
    struct wms_stream *s = stream->ctx;

    close(s->fd);
    free((char *)stream->filespec);
    free(stream);
    free(s);
    return 0;
}

static int64_t wms_length(void *ctx)
{
    struct wms_stream *s = ctx;
    struct wms_tracktime time;

    if (wms_control((int)s, DCMD_HBWMS_GET_TRACKTIME, &time, sizeof(time))) {
        errno = ENOTSUP;
        return -1;
    }
    return time.total * s->rate * 32 / 1000;
}

static int64_t wms_sniff(void *ctx, void *buf, int64_t num)
{
    struct wms_stream *s = ctx;
    char *p;
    int n;

    if (s->pos > 0)
        return -1;
    if (num > s->sniffed) {
        n = num - s->sniffed;
        if (!(p = realloc(s->buf, num))) {
            free(s->buf);
            s->buf = 0;
            s->sniffed = 0;
            return -1;
        }
        s->buf = p;
        if (read(s->fd, p + s->sniffed, n) == -1) {
            AoLog(2, "wms_streamer: read error %d", errno);
            return -1;
        }
        s->sniffed = num;
    }
    memcpy(buf, s->buf, num);
    return num;
}

static int64_t wms_read(void *ctx, void *buf, int64_t num)
{
    struct wms_stream *s = ctx;
    int total = 0;

    if (s->pos < s->sniffed) {
        int n;

        n = s->sniffed - s->pos;
        if (n > num)
            n = num;
        memcpy(buf, s->buf + s->pos, n);
        num -= n;
        total = n;
    }
    if (num > 0) {
        int n;

        buf = (char *)buf + total;
        if ((n = read(s->fd, buf, num)) == -1)
            AoLog(2, "wms_streamer: read error %d", errno);
        total += n;
    }
    if (total > 0) {
        s->pos += total;
        if (s->buf && s->pos > s->sniffed) {
            free(s->buf);
            s->buf = 0;
            s->sniffed = 0;
        }
    }
    return total;
}

static int64_t wms_seek(void *ctx, int64_t offset, int32_t whence)
{
    errno = ENOTSUP;
    return -1;
}

static int64_t wms_write(void *ctx, const void *buf, int64_t num)
{
    errno = ENOTSUP;
    return -1;
}

static int64_t wms_tell(void *ctx)
{
    errno = ENOTSUP;
    return -1;
}

static int32_t wms_sideinfo(void *ctx, char **info, int32_t *len)
{
    errno = ENOTSUP;
    return -1;
}

static int wms_get_format(void *ctx, struct media_format *format)
{
    struct wms_stream *s = ctx;

    format->fourcc = s->fourcc;
    format->variable = 0;
    format->channels = 2;
    format->bits = 16;
    format->blocksize = 4096;
    format->min_buffers = 1;
    format->max_buffers = 2;
    format->min_size = 768;
    format->max_size = 0x80000;
    format->bitrate = (format->rate = s->rate) * 32;
    format->type = s->type;
    return 0;
}

static AOStreamer wms_streamer = {
    wms_open, wms_close, wms_sniff, wms_read, wms_write, wms_seek, wms_tell, wms_length, wms_sideinfo,
};

static struct {
    int (*get_format)(void *ctx, struct media_format *format);
} wms_media_streamer = {
    wms_get_format,
};

AOInterface_t wms_streamer_interfaces[] = {
    { "Name", 1, "wms_streamer" },
    { "AOStreamer", AOSTREAMER_VERSION, &wms_streamer },
    { "MediaStreamer", 100, &wms_media_streamer },
    { 0 },
};
