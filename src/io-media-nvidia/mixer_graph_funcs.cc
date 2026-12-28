/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/iom_class.h"

int mixer_set_input() __asm__("FUN_0804e474");
int mixer_set_device() __asm__("FUN_0804dc34");
int mixer_remove_output() __asm__("FUN_0804e2a0");
int mixer_set_volume() __asm__("FUN_0804e680");
int mixer_get_volume() __asm__("FUN_0804e7f0");
void *mixer_graph_create() __asm__("FUN_0804d4c0");
void mixer_graph_destroy() __asm__("FUN_0804d6d8");
int mixer_set_resource() __asm__("FUN_0804ba34");
int encoder_devctl() __asm__("FUN_0804b93a");
int mixer_play() __asm__("FUN_0804dfa0");
int mixer_stop() __asm__("FUN_0804e130");
void *mixer_init() __asm__("FUN_0804d034");
void mixer_cleanup() __asm__("FUN_0804d33c");

extern const struct input_funcs mixer_input_funcs = {mixer_set_input};

extern const struct output_funcs mixer_output_funcs = {mixer_set_device, mixer_remove_output, mixer_set_volume, mixer_get_volume};

extern const struct graph_funcs mixer_graph_funcs = {
    mixer_graph_create, mixer_graph_destroy, mixer_set_resource, encoder_devctl, 0, 0, 0,
    mixer_play, mixer_stop, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

extern const char mixer_name[] = "mixer";

extern const struct graph_class mixer_class = {
    mixer_name, 1, mixer_init, mixer_cleanup, &mixer_graph_funcs, &mixer_output_funcs, 0, 0, 0, 0,
    &mixer_input_funcs
};
