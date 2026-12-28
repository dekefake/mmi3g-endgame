#include "btprof.h"

struct fbus_cb {
    int handle;
    int (*fn)(void *ev, void *ctx);
    void *ctx;
};

struct fbus_msg {
    int type;
    int len;
    void *data;
};

void *internStarRec_PAL_malloc(int n) __asm__("internStarRec_PAL_malloc");
void internStarRec_PAL_free(void *p) __asm__("internStarRec_PAL_free");
