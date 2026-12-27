#include "scp.h"

typedef struct ScbRouter {
    int a[7];
    void *c28;
    int b[2];
    void *target;
    int d[4];
    void (*cb)(void *arg, char *buf);
    void *cbArg[1];
} ScbRouter;

typedef struct ScbOwner {
    int a[6];
    ScbRouter *router;
} ScbOwner;

int sRouter_Build(ScbOwner *o, void *c28, void *a, void *b, unsigned int c, char **out);
int sNotify_One(ScbOwner *o, void *target, char *buf);
int sMemMgr_Release(ScbOwner *o, char *data);
int sRouter_SendCallback(ScbOwner *o, void *a, void *b, unsigned int c);

int sRouter_SendCallback(ScbOwner *o, void *a, void *b, unsigned int c)
{
    int ret = 0;
    char *buf = NULL;
    ScbRouter *r;

    if (o == NULL) {
        ret = 2;
    } else if (a == NULL) {
        ret = 2;
    } else if (b == NULL) {
        ret = 2;
    } else if (c > 1) {
        ret = 2;
    } else if ((r = o->router) == NULL) {
        ret = 2;
    } else if (sRouter_Build(o, r->c28, a, b, c, &buf) != 0) {
        ret = 12;
    } else {
        if (r->cb != NULL) {
            r->cb(r->cbArg[0], buf);
        }
        if (r->target != NULL) {
            if (sNotify_One(o, r->target, buf) != 0) {
                ret = 12;
            }
        }
        sMemMgr_Release(o, buf);
    }
    return ret;
}
