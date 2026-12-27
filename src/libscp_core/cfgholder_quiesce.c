#include "scp.h"

typedef struct CfgQuiesce {
    int a[14];
    void *x56;
    int a60;
    void *f0;
    void *f4;
    int a8;
    void *f12;
    void *f16;
} CfgQuiesce;

int sListLB_FreeAll(void **h);
int sListLA_FreeAll(void **h);
int sListLC_FreeAll(void **h);
int sL4_FreeAll(void **h);
int sL5_FreeAll(void **h);
int sCfgHolder_Quiesce(CfgQuiesce *h);

int sCfgHolder_Quiesce(CfgQuiesce *h)
{
    int ret = 0;

    if (h == NULL) {
        ret = 1;
    } else {
        if (h->x56 != NULL) {
            if (sListLB_FreeAll(&h->x56) != 0) {
                ret = 7;
            }
        }
        if (h->f4 != NULL && ret == 0) {
            if (sListLA_FreeAll(&h->f4) != 0) {
                ret = 7;
            }
        }
        if (h->f0 != NULL && ret == 0) {
            if (sListLC_FreeAll((void **)&h->f0) != 0) {
                ret = 7;
            }
        }
        if (h->f16 != NULL && ret == 0) {
            if (sL4_FreeAll(&h->f16) != 0) {
                ret = 7;
            }
        }
        if (h->f12 != NULL && ret == 0) {
            if (sL5_FreeAll(&h->f12) != 0) {
                ret = 7;
            }
        }
    }
    return ret;
}
