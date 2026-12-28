/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/iom_class.h"

int nvaudio_dll_init() __asm__("FUN_0804f304");

extern const struct module_funcs nv_mixer_module = {nvaudio_dll_init, 0};
