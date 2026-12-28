/* asmtree-cflags: -gcc=q3.3 -O2 */
#include "../io-media/iom_class.h"

int discplayer_register() __asm__("FUN_08077040");

extern const struct module_funcs nv_discplayer_module = {discplayer_register, 0};
