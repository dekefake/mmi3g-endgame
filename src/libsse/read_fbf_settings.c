#include "config_names.h"

typedef struct {
    char pad0[56];
    int f56;
    int f60;
} Obj;

extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern void set_type(int i, int type, int val, char *types, int *vals);
extern int read_config_fields(void *a, void *b, void *c, void *d, void *e);
extern int dispatch_call(int a, unsigned type, void *c);
extern int dispatch_call2(int a, unsigned type, void *c);

int read_fbf_settings(Obj *a, char *name, int type, int d, void *e)
{
    char types[12];
    int vals[11];
    int tmp;
    int ret = 0;

    if (a == 0 || name == 0 || e == 0)
        ret = 0x101;
    else if (StarRec_PAL_strcmp(name, SSE_FBF_DRIVER_CONFIG) == 0 || StarRec_PAL_strcmp(name, SSE_FBF_CODRIVER_CONFIG) == 0) {
        if (type != 1)
            ret = 0x302;
        else {
            set_type(0, 6, 64, types, vals);
            set_type(1, 4, 68, types, vals);
            set_type(2, 4, 72, types, vals);
            set_type(3, 6, 76, types, vals);
            set_type(4, 6, 80, types, vals);
            set_type(5, 6, 84, types, vals);
            set_type(6, 3, 88, types, vals);
            set_type(7, 6, 92, types, vals);
            set_type(8, 6, 96, types, vals);
            set_type(9, 6, 100, types, vals);
            set_type(10, 3, 104, types, vals);
            ret = read_config_fields(a, (void *)11, types, vals, e);
        }
    } else if (StarRec_PAL_strcmp(name, SSE_FBF_DRIVER_WINDBLOCKER_CONFIG_BSD) == 0 || StarRec_PAL_strcmp(name, SSE_FBF_CO_DRIVER_WND_BLOCK_CFG) == 0) {
        if (type != 1)
            ret = 0x302;
        else {
            set_type(0, 4, 108, types, vals);
            set_type(1, 4, 112, types, vals);
            set_type(2, 4, 124, types, vals);
            set_type(3, 4, 148, types, vals);
            set_type(4, 6, 116, types, vals);
            set_type(5, 6, 120, types, vals);
            set_type(6, 6, 128, types, vals);
            set_type(7, 6, 132, types, vals);
            set_type(8, 6, 136, types, vals);
            set_type(9, 6, 140, types, vals);
            set_type(10, 6, 144, types, vals);
            ret = read_config_fields(a, (void *)11, types, vals, e);
        }
    } else if (StarRec_PAL_strcmp(name, SSE_FBF_DRIVER_DELAY) == 0 || StarRec_PAL_strcmp(name, SSE_FBF_CODRIVER_DELAY) == 0) {
        if (d != 4)
            ret = 0x304;
        else
            ret = dispatch_call((int)a + 40, 6, e);
    } else if (StarRec_PAL_strcmp(name, SSE_FBF_DRIVER_FILTER) == 0 || StarRec_PAL_strcmp(name, SSE_FBF_CODRIVER_FILTER) == 0) {
        ret = dispatch_call2((int)&tmp, 6, e);
        if (ret == 0) {
            a->f56 = tmp;
            a->f60 = d;
        }
    } else
        ret = 0x118;
    return ret;
}
