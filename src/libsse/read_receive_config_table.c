#include "config_names.h"

typedef struct {
    char pad0[32];
    int f32;
} Obj;

extern int StarRec_PAL_strcmp(const char *a, const char *b);
extern void set_type(int i, int type, int val, char *types, int *vals);
extern int read_config_fields(void *a, void *b, void *c, void *d, void *e);
extern int read_table(void *out, unsigned type, unsigned d, int check, void *e);

int read_receive_config_table(Obj *a, char *name, int type, int d, void *e)
{
    char types[8];
    int vals[8];
    char types2[8];
    int vals2[6];
    int tmp;
    int ret = 0;

    if (a == 0 || name == 0 || e == 0)
        ret = 0x101;
    else if (StarRec_PAL_strcmp(name, SSE_RECV_CONFIG) == 0) {
        if (type != 2)
            ret = 0x302;
        else {
            set_type(0, 3, 60, types, vals);
            set_type(1, 2, 62, types, vals);
            set_type(2, 3, 66, types, vals);
            set_type(3, 3, 64, types, vals);
            set_type(4, 5, 52, types, vals);
            set_type(5, 5, 56, types, vals);
            set_type(6, 3, 68, types, vals);
            set_type(7, 4, 28, types, vals);
            ret = read_config_fields(a, (void *)8, types, vals, e);
        }
    } else if (StarRec_PAL_strcmp(name, SSE_RECV_FILTER) == 0) {
        tmp = 0;
        ret = read_table(&tmp, 6, d, 1, e);
        if (ret == 0)
            a->f32 = tmp;
    } else if (StarRec_PAL_strcmp(name, SSE_RECV_BWE_CONFIG) == 0) {
        if (type != 1)
            ret = 0x302;
        else {
            set_type(0, 2, 70, types2, vals2);
            set_type(1, 2, 80, types2, vals2);
            set_type(2, 2, 72, types2, vals2);
            set_type(3, 2, 74, types2, vals2);
            set_type(4, 2, 76, types2, vals2);
            set_type(5, 2, 78, types2, vals2);
            ret = read_config_fields(a, (void *)6, types2, vals2, e);
        }
    } else if (StarRec_PAL_strcmp(name, SSE_RECV_BWE_LPFILTER) == 0)
        ret = read_table((char *)a + 84, 6, d, 1, e);
    else if (StarRec_PAL_strcmp(name, SSE_RECV_HP1_BIQUAD) == 0)
        ret = read_table((char *)a + 88, 6, d, 1, e);
    else if (StarRec_PAL_strcmp(name, SSE_RECV_HPASS2_FILT) == 0)
        ret = read_table((char *)a + 92, 6, d, 1, e);
    else
        ret = 0x118;
    return ret;
}
