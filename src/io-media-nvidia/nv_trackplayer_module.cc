/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/iom_class.h"

int nvaudio_register_graphs() __asm__("FUN_08051c64");

extern const struct module_funcs nv_trackplayer_module = {nvaudio_register_graphs, 0};
