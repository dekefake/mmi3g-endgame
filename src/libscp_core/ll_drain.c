#include "scp.h"

typedef struct LlOwner {
    int a[2];
    void *ll;
} LlOwner;

int StarRec_LL_getFirst(void *ll, void **item);
int StarRec_LL_removeFirst(void *ll);
void sSCFService_Free(void *item);
int sSCFService_UnloadFiles(LlOwner *o);

int sSCFService_UnloadFiles(LlOwner *o)
{
    int ret = 0;
    void *item = NULL;
    int err;

    if (o == NULL) {
        ret = 3;
    } else {
        do {
            err = StarRec_LL_getFirst(o->ll, &item);
            if (err != 0) {
                if (err != 3) {
                    ret = 1;
                }
            } else {
                sSCFService_Free(item);
                item = NULL;
                if (StarRec_LL_removeFirst(o->ll) != 0) {
                    ret = 1;
                }
            }
        } while ((err | ret) == 0);
    }
    return ret;
}
