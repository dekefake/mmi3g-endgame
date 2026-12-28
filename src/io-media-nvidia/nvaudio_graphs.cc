/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/iom_class.h"

struct file_funcs {
    int (*set_file)();
    int (*set_metadata)();
};

int nv_track_open() __asm__("FUN_08060c14");
int nv_track_close_output() __asm__("FUN_08060fec");
int nvaudio_create_noop() __asm__("FUN_08057bb0");
int nv_track_get_volume() __asm__("FUN_08061138");
void *nvaudio_create() __asm__("FUN_080575f0");
void nv_track_free() __asm__("FUN_080585cc");
int nv_devctl() __asm__("FUN_08050038");
int attach_input() __asm__("FUN_0805d66c");
int nv_track_play() __asm__("FUN_0805f6d4");
int flags_update() __asm__("FUN_08051244");
int nv_track_reopen() __asm__("FUN_0805b650");
int nv_track_reset_speed() __asm__("FUN_0805c8a4");
int nv_track_get_times() __asm__("FUN_0805f8f4");
int nv_track_get_status() __asm__("FUN_0805fa84");
int nv_track_set_x24() __asm__("FUN_0805fbc8");
int nVAudio_send_command() __asm__("FUN_080604bc");
int value_set() __asm__("FUN_080605e0");
int value_get() __asm__("FUN_080605f8");
int nv_track_seek() __asm__("FUN_08060610");
int nv_track_set_span() __asm__("FUN_08058dbc");
int nv_track_get_span() __asm__("FUN_08058de6");
void *nv_track_get_info() __asm__("FUN_080620b4");
int nv_track_unlock_file() __asm__("FUN_080624a4");
int nv_get_outputs() __asm__("FUN_080500c0");
int nVAudio_set_file() __asm__("FUN_08051748");
int nv_track_set_metadata() __asm__("FUN_0805071c");
int nv_track_get_video_status() __asm__("FUN_08061550");
int nv_track_set_video() __asm__("FUN_08061574");
int nv_track_video_info() __asm__("FUN_080618bc");
void *nv_node_new0() __asm__("FUN_08058400");
void nv_drv_free() __asm__("FUN_08058450");
int a2dp_set_device() __asm__("FUN_08051294");
void *nv_node_new2() __asm__("FUN_08058428");
extern "C" int pthread_create(...);

extern const char a2dp_player_name[] = "a2dp_player";

extern const struct output_funcs nvaudio_output_funcs = {nv_track_open, nv_track_close_output, nvaudio_create_noop, nv_track_get_volume};

extern const struct graph_funcs nvaudio_track_funcs = {
    nvaudio_create, nv_track_free, nv_devctl, 0, attach_input, nv_track_play, flags_update,
    nv_track_reopen, nv_track_reset_speed, nv_track_get_times, nv_track_get_status,
    nv_track_set_x24, nVAudio_send_command, value_set, value_get, nv_track_seek, nv_track_set_span,
    nv_track_get_span, nv_track_get_info, nv_track_unlock_file, 0, nv_get_outputs
};

extern const struct file_funcs nvaudio_file_funcs = {nVAudio_set_file, nv_track_set_metadata};

extern const struct video_funcs nvaudio_video_funcs = {0, nv_track_get_video_status, nv_track_set_video, nv_track_video_info};

extern const char trackplayer_name[] = "trackplayer";

extern const struct graph_class trackplayer_class = {
    trackplayer_name, 1, nv_node_new0, nv_drv_free, &nvaudio_track_funcs, &nvaudio_output_funcs, 0,
    0, 0, &nvaudio_video_funcs, 0
};

extern const char trackcopier_name[] = "trackcopier";

extern const struct graph_class trackcopier_class = {
    trackcopier_name, 1, nv_node_new0, nv_drv_free, &nvaudio_track_funcs, &nvaudio_output_funcs,
    &nvaudio_file_funcs, 0, 0, 0, 0
};

extern const struct device_funcs a2dp_device_funcs = {a2dp_set_device, 0, 0, 0, 0, 0, 0, 0, 0};

extern const struct graph_class a2dp_player_class = {
    a2dp_player_name, 1, nv_node_new2, nv_drv_free, &nvaudio_track_funcs, &nvaudio_output_funcs,
    &nvaudio_file_funcs, &a2dp_device_funcs, 0, 0, 0
};

extern const char cdtrackplayer_name[] = "cdtrackplayer";

extern const struct graph_class cdtrackplayer_class = {
    cdtrackplayer_name, 1, nv_node_new0, nv_drv_free, &nvaudio_track_funcs, &nvaudio_output_funcs,
    0, 0, 0, 0, 0
};

extern void *const nvaudio_gthread_ptr = (void *)pthread_create;
