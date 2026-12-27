#include "scp.h"

int sMemMgr_Alloc(GCFRouterIf *r, void *b, int *out);
int sGCFRouter_Check(GCFRouterIf *r, void *b, int *out);

int sGCFRouter_Check(GCFRouterIf *r, void *b, int *out)
{
    int ret = 0;

    if (r == NULL) {
        ret = 1;
    } else if (b == NULL) {
        ret = 2;
    } else if (out == NULL) {
        ret = 2;
    } else if (r->data == NULL) {
        ret = 2;
    } else {
        *out = 0;
        ret = sMemMgr_Alloc(r, b, out);
    }
    return ret;
}
