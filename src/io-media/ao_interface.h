#ifndef AO_INTERFACE_H
#define AO_INTERFACE_H

struct ao_interface {
    const char *name;
    int version;
    const void *funcs;
};

struct ao_stream {
    char *name;
    const struct ao_streamer *funcs;
    void *ctrl;
    void *handle;
};

struct ao_streamer {
    struct ao_stream *(*open)(const char *path, const char *mode);
    int (*close)(struct ao_stream *st);
    long long (*sniff)();
    long long (*read)();
    long long (*write)();
    long long (*seek)();
    long long (*tell)();
    long long (*length)();
    int (*sideinfo)();
};

struct ao_media_streamer {
    int (*get_format)();
};

struct ao_resource {
    const char *name;
    const char *description;
    int offset;
    const void *range;
    unsigned type;
};

struct ao_resource_access {
    struct ao_resource *(*get)();
    int (*set)();
};

struct ao_range_int {
    int min;
    int max;
    int step;
};

struct ao_range_uchar {
    unsigned char min;
    unsigned char max;
    unsigned char step;
};

struct ao_range_longlong {
    long long min;
    long long max;
    long long step;
};

struct ao_deconstructor {
    void *(*create)();
    int (*destroy)();
};

struct ao_control {
    int (*start)();
    int (*stop)();
    int (*pause)();
    int (*resume)();
    int (*status)();
};

struct ao_trickplay {
    int (*caps)();
    int (*forward)();
    int (*backward)();
    int (*apply)();
};

struct ao_metadata_reader {
    int (*open)();
    void (*close)();
    int (*find)();
    int (*next)();
};

struct ao_event_producer {
    int (*next)();
    void (*subscribe)();
    int (*unsubscribe)();
};

#endif
