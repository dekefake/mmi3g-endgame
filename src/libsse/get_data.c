#include "sse.h"
#include "param_table.h"

typedef struct {
    int magic;
    char pad4[0x130];
    char msg[200];
} DataHandle;

extern unsigned int StarRec_PAL_strlen(const char *s);
extern const char g_empty[] __attribute__((visibility("hidden")));
extern int get_param(SSE *h, int i, void *buf, int *size, int e);
extern void set_error(SSE *h, int code);

int sseGetData(SSE *h, int id, void *buf, int *size, int e)
{
    int ret = 0x10b;

    if (h == 0 || size == 0)
        ret = 0x101;
    else if (((DataHandle *)h)->magic != 0xe6702f && ((DataHandle *)h)->magic != 0xa96709)
        ret = 0x105;
    else {
        int i;
        StarRec_PAL_strncpy(((DataHandle *)h)->msg, g_empty, 200);
        for (i = 0; i < num_parameter; i++) {
            if (g_parameter_table_all[i].id == id) {
                ret = get_param(h, i, buf, size, e);
                i = num_parameter;
            }
        }
        if (StarRec_PAL_strlen(((DataHandle *)h)->msg) == 0)
            set_error(h, ret);
    }
    return ret;
}
