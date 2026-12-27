#include "config_names.h"

extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern void set_type(int i, int type, int val, char *types, int *vals);
extern int read_config_fields(void *a, void *b, void *c, void *d, void *e);

int import_synthesis_config(void *a, char *name, int type, int d, void *e)
{
    char types[8];
    int vals[5];
    int ret;

    if (a == 0 || name == 0 || e == 0)
        ret = 0x101;
    else if (StarRec_PAL_strcmp(name, SSE_SYNTH_CONFIG) != 0)
        ret = 0x118;
    else if (type != 1)
        ret = 0x302;
    else {
        set_type(0, 4, 36, types, vals);
        set_type(1, 4, 40, types, vals);
        set_type(2, 4, 44, types, vals);
        set_type(3, 4, 48, types, vals);
        set_type(4, 4, 52, types, vals);
        ret = read_config_fields(a, (void *)5, types, vals, e);
    }
    return ret;
}
