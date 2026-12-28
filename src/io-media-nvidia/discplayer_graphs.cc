/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/iom_class.h"

struct dvd_funcs {
    int (*get_angle_info)();
    int (*get_audio_info)();
    int (*get_subtitle_info)();
    int (*set_angle)();
    int (*set_audio)();
    int (*set_subtitle)();
    int (*get_sprms)();
    int (*get_gprms)();
};

struct ctrl_class {
    const char *name;
    void *(*create)();
    void (*destroy)();
    int (*set_resource)();
    int (*get_resource)();
    int (*command)();
};

extern struct output_funcs discplayer_output_funcs;
extern struct device_funcs discplayer_device_funcs;

int discplayer_get_video_status() __asm__("FUN_0807622c");
int discplayer_set_video_properties() __asm__("FUN_08076358");
int discplayer_get_video_info() __asm__("FUN_080765f4");
int discplayer_get_angle_info() __asm__("FUN_08072bf8");
int discplayer_get_audio_info() __asm__("FUN_08072cc4");
int discplayer_get_subtitle_info() __asm__("FUN_080731b4");
int discplayer_set_angle() __asm__("FUN_08073524");
int discplayer_set_audio() __asm__("FUN_080738e8");
int discplayer_set_subtitle() __asm__("FUN_08073da4");
int discplayer_get_sprms() __asm__("FUN_08074a6c");
int discplayer_get_gprms() __asm__("FUN_080760e4");
void *discplayer_create() __asm__("FUN_0806b18c");
void discplayer_destroy() __asm__("FUN_0806b68c");
int discplayer_set_resources() __asm__("FUN_08074908");
int discplayer_get_resources() __asm__("FUN_080748b4");
int discplayer_attach_input() __asm__("FUN_0806b96c");
int discplayer_detach_input() __asm__("FUN_0806bed8");
int discplayer_play() __asm__("FUN_0806d81c");
int discplayer_stop() __asm__("FUN_0806d89c");
int discplayer_get_time() __asm__("FUN_0806f07c");
int discplayer_get_status() __asm__("FUN_0806f164");
int discplayer_command() __asm__("FUN_0806f954");
int dp_button() __asm__("FUN_0806fa08");
int discplayer_set_interval() __asm__("FUN_080711d8");
int discplayer_get_interval() __asm__("FUN_08071234");
int discplayer_seek() __asm__("FUN_08071290");
int discplayer_set_transition() __asm__("FUN_0807495c");
int discplayer_get_transition() __asm__("FUN_080749e4");
int discplayer_get_one() __asm__("FUN_080767e4");
void *dvdtrackplayer_init() __asm__("FUN_0806af80");
void discplayer_cleanup() __asm__("FUN_0806b020");
void *dvdnavigator_init() __asm__("FUN_0806aee0");
void *discplayer_nav_create() __asm__("FUN_080767f8");
void discplayer_nav_destroy() __asm__("FUN_08076884");
int discplayer_set_resource() __asm__("FUN_080768a0");
int discplayer_get_resource() __asm__("FUN_08076ee4");
extern "C" int pthread_create(...);

extern const struct video_funcs discplayer_video_funcs = {0, discplayer_get_video_status, discplayer_set_video_properties, discplayer_get_video_info};

extern const struct dvd_funcs discplayer_dvd_funcs = {
    discplayer_get_angle_info, discplayer_get_audio_info, discplayer_get_subtitle_info,
    discplayer_set_angle, discplayer_set_audio, discplayer_set_subtitle, discplayer_get_sprms,
    discplayer_get_gprms
};

extern const struct graph_funcs dvdtrackplayer_funcs = {
    discplayer_create, discplayer_destroy, discplayer_set_resources, discplayer_get_resources,
    discplayer_attach_input, discplayer_detach_input, 0, discplayer_play, discplayer_stop,
    discplayer_get_time, discplayer_get_status, discplayer_command, dp_button,
    discplayer_set_interval, discplayer_get_interval, discplayer_seek, discplayer_set_transition,
    discplayer_get_transition, 0, 0, 0, discplayer_get_one
};

extern const struct graph_funcs dvdnavigator_funcs = {
    discplayer_create, discplayer_destroy, discplayer_set_resources, discplayer_get_resources, 0,
    0, 0, discplayer_play, discplayer_stop, discplayer_get_time, discplayer_get_status,
    discplayer_command, dp_button, discplayer_set_interval, discplayer_get_interval,
    discplayer_seek, discplayer_set_transition, discplayer_get_transition, 0, 0, 0,
    discplayer_get_one
};

extern const char dvdtrackplayer_name[] = "dvdtrackplayer";

extern const struct graph_class dvdtrackplayer_class = {
    dvdtrackplayer_name, 1, dvdtrackplayer_init, discplayer_cleanup, &dvdtrackplayer_funcs,
    &discplayer_output_funcs, 0, 0, &discplayer_dvd_funcs, &discplayer_video_funcs, 0
};

extern const char dvdnavigator_name[] = "dvdnavigator";

extern const struct graph_class dvdnavigator_class = {
    dvdnavigator_name, 1, dvdnavigator_init, discplayer_cleanup, &dvdnavigator_funcs,
    &discplayer_output_funcs, 0, &discplayer_device_funcs, &discplayer_dvd_funcs,
    &discplayer_video_funcs, 0
};

extern const char dvd_name[] = "dvd";

extern const struct ctrl_class dvd_ctrl_class = {
    dvd_name, discplayer_nav_create, discplayer_nav_destroy, discplayer_set_resource,
    discplayer_get_resource, 0
};

extern void *const discplayer_gthread_ptr = (void *)pthread_create;
