#ifndef IOM_CLASS_H
#define IOM_CLASS_H

struct graph_funcs {
    void *(*create)();
    void (*destroy)();
    int (*set_resource)();
    int (*get_resource)();
    int (*attach_input)();
    int (*detach_input)();
    int (*get_capabilities)();
    int (*play)();
    int (*stop)();
    int (*get_time)();
    int (*get_status)();
    int (*set_play_speed)();
    int (*send_command)();
    int (*set_time_notification)();
    int (*get_time_notification)();
    int (*seek_time)();
    int (*set_transition)();
    int (*get_transition)();
    void *(*get_track_info)();
    int (*release_track_info)();
    int (*get_time_shifting_extents)();
    int (*get_buffering_status)();
};

struct output_funcs {
    int (*attach_output)();
    int (*detach_output)();
    int (*set_volume)();
    int (*get_volume)();
};

struct video_funcs {
    int (*set_properties)();
    int (*get_properties)();
    int (*get_status)();
    int (*get_info)();
};

struct device_funcs {
    int (*set_device)();
    int (*get_device_info)();
    int (*get_title_info)();
    int (*get_chapter_info)();
    int (*seek_title)();
    int (*seek_chapter)();
    int (*get_chapter_time)();
    int (*save_state)();
    int (*restore_state)();
};

struct graph_class {
    const char *name;
    int version;
    void *(*init)();
    void (*cleanup)();
    const struct graph_funcs *graph;
    const struct output_funcs *output;
    const void *file;
    const struct device_funcs *device;
    const void *dvd;
    const struct video_funcs *video;
    const struct input_funcs *input;
};

struct input_funcs {
    int (*set_device)();
};

struct module_funcs {
    int (*init)();
    void (*cleanup)();
};

#endif
