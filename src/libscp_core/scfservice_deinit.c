#include "scp.h"

typedef struct SCFService {
    int a0[2];
    void *list;
} SCFService;

int StarRec_LL_deInit(void *list);
int sSCFService_UnloadFiles(SCFService *svc);

int SCFService_DeInit(SCFService **svc)
{
    int ret = 0;
    SCFService *s;

    if (svc == NULL) {
        ret = 1;
    } else if ((s = *svc) == NULL) {
        ret = 1;
    } else if (sSCFService_UnloadFiles(s) != 0) {
        ret = 1;
    } else {
        if (s->list != NULL && StarRec_LL_deInit(&s->list) != 0) {
            ret = 1;
        }
        internStarRec_PAL_free(s);
        *svc = NULL;
    }
    return ret;
}
