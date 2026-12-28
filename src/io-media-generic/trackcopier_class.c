#include "trackcopier.h"

static void *trackcopier_get_track_info(struct copier *g, int index, iom_trackinfo_t *info)
{
    if (index || !g->status.state)
        return 0;
    info->trkid = g->time.trkid;
    info->audio = &g->audio;
    info->metadata = 0;
    return info;
}

static int trackcopier_get_capabilities(struct copier *g, unsigned *caps)
{
    *caps = g->caps;
    return 0;
}

static const struct graph_class trackcopier;

static int trackcopier_module_init(struct dll *dll, void *opts)
{
    return graph_register(dll, &trackcopier, opts);
}

static const struct graph_funcs graph = {
    trackcopier_create,
    trackcopier_destroy,
    trackcopier_set_resource,
    trackcopier_get_resource,
    trackcopier_attach_input,
    trackcopier_detach_input,
    0,
    trackcopier_play,
    trackcopier_stop,
    trackcopier_get_time,
    trackcopier_get_status,
    trackcopier_set_play_speed,
    0,
    trackcopier_set_time_notification,
    trackcopier_get_time_notification,
    trackcopier_seek_time,
    0,
    0,
    trackcopier_get_track_info,
    0,
    0,
    trackcopier_get_capabilities,
};

static const struct file_funcs file = {
    trackcopier_set_file,
    trackcopier_set_metadata,
};

static const struct graph_class trackcopier = {
    trackcopier_name,
    1,
    trackcopier_init,
    trackcopier_cleanup,
    &graph,
    0,
    &file,
};

const struct module_funcs trackcopier_module = {
    trackcopier_module_init,
};
