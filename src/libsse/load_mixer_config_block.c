#include "config_names.h"

extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern void set_type(int i, int type, int val, char *types, int *vals);
extern int read_config_fields(void *a, void *b, void *c, void *d, void *e);

int load_mixer_config_block(void *a, char *name, int type, int d, void *e)
{
    char types[16];
    int vals[16];
    int ret;

    if (a == 0 || name == 0 || e == 0)
        ret = 0x101;
    else if (StarRec_PAL_strcmp(name, SSE_MIXER_CONFIG) != 0)
        ret = 0x118;
    else if (type != 2)
        ret = 0x302;
    else {
        set_type(0, 4, 12, types, vals);
        set_type(1, 2, 16, types, vals);
        set_type(2, 2, 18, types, vals);
        set_type(3, 2, 20, types, vals);
        set_type(4, 2, 22, types, vals);
        set_type(5, 2, 24, types, vals);
        set_type(6, 2, 26, types, vals);
        set_type(7, 2, 28, types, vals);
        set_type(8, 2, 30, types, vals);
        set_type(9, 2, 32, types, vals);
        set_type(10, 2, 40, types, vals);
        set_type(11, 2, 42, types, vals);
        set_type(12, 4, 44, types, vals);
        set_type(13, 4, 48, types, vals);
        set_type(14, 4, 52, types, vals);
        set_type(15, 4, 36, types, vals);
        ret = read_config_fields(a, (void *)16, types, vals, e);
    }
    return ret;
}
