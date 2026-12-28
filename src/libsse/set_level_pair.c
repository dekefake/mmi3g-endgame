#include "param_table.h"

typedef struct {
    char pad0[4];
    float f4;
    char pad8[28];
    float f36;
    float f40;
    char pad44[0xd8 - 44];
    int fd8;
    int fdc;
} Lvl;

extern unsigned table_lookup(int i);
extern float level_curve(short a, float b);

int set_level_pair(Lvl *h, int idx, int cnt, short *buf)
{
    ParamEntry *e = &g_parameter_table_all[idx];
    int size = e->count;
    int ret = 0;

    if (h == 0)
        ret = 0x102;
    else if (buf == 0)
        ret = 0x101;
    else if (cnt != size * table_lookup(e->type))
        ret = 0x10e;
    else {
        switch (e->id) {
        case 0x5c00:
            h->f36 = level_curve(buf[0], h->f4);
            h->f40 = level_curve(buf[1], h->f4);
            break;
        case 0x5c02:
            h->fdc = 0;
            h->fd8 = 0;
            break;
        default:
            ret = 0x10b;
        }
    }
    return ret;
}
