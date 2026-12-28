/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/iom_class.h"

int discplayer_attach_output() __asm__("FUN_08071640");
int discplayer_detach_output() __asm__("FUN_08071c14");
int discplayer_set_volume() __asm__("FUN_08071da0");
int discplayer_get_volume() __asm__("FUN_08071e20");
int discplayer_set_device() __asm__("FUN_08074480");
int discplayer_get_titles() __asm__("FUN_0807489c");
int discplayer_get_title_info() __asm__("FUN_08072a64");
int discplayer_get_chapter_info() __asm__("FUN_08072934");
int dp_seek_title() __asm__("FUN_08071e54");
int discplayer_seek_chapter() __asm__("FUN_080726a8");
int discplayer_get_chapter_time() __asm__("FUN_080727cc");
int discplayer_save_state() __asm__("FUN_08074e70");
int discplayer_restore() __asm__("FUN_08075f5c");

struct output_funcs discplayer_output_funcs = {
    discplayer_attach_output, discplayer_detach_output, discplayer_set_volume,
    discplayer_get_volume
};

struct device_funcs discplayer_device_funcs = {
    discplayer_set_device, discplayer_get_titles, discplayer_get_title_info,
    discplayer_get_chapter_info, dp_seek_title, discplayer_seek_chapter,
    discplayer_get_chapter_time, discplayer_save_state, discplayer_restore
};
