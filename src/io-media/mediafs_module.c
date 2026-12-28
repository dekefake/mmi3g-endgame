/* asmtree-cflags: -gcc=2.95 -O1 */
#include "iom_class.h"

int mediafs_init(void)
{
    return 0;
}

const struct module_funcs mediafs_module = {
    mediafs_init,
};
