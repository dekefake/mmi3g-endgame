#include "scp.h"

typedef struct RmCloseAttr {
    char a0[276];
    int msg;
} RmCloseAttr;

typedef struct RmCloseOcb {
    RmCloseAttr *attr;
} RmCloseOcb;

extern const char rmssFile2[] __attribute__((visibility("hidden")));

void CDM_ThrowMsg(void *m, const char *text, const char *file, int line, int type, int ret);
int iofunc_attr_lock(RmCloseAttr *attr);
int iofunc_attr_unlock(RmCloseAttr *attr);
int iofunc_ocb_detach(void *ctp, RmCloseOcb *ocb);
int sRmss_SubDestroy(RmCloseAttr *attr, RmCloseOcb **ocb);
int sRmss_RmClose(void *ctp, void *reserved, RmCloseOcb *ocb);

int sRmss_RmClose(void *ctp, void *reserved, RmCloseOcb *arg)
{
    RmCloseOcb *ocb = arg;
    int ret = 0;
    register RmCloseAttr *t __asm__("r4");
    RmCloseAttr *a;
    int *m;

    if (ocb == NULL) {
        CDM_ThrowMsg(NULL, "sRmss_RmClose(): invalid parameter \"pResMgrOcb\".", rmssFile2, 898, 1, 1);
        ret = 22;
    } else if ((t = ocb->attr) == NULL) {
        CDM_ThrowMsg(t, "sRmss_RmClose(): invalid parameter \"pResMgrOcb->attr\".", rmssFile2, 904, 1, 1);
        ret = 22;
    } else if (m = &t->msg, a = t, ctp == NULL) {
        CDM_ThrowMsg(m, "sRmss_RmClose(): invalid parameter \"pResMgrContext\".", rmssFile2, 915, 1, 1);
        ret = 22;
    } else if (iofunc_attr_lock(a) != 0) {
        CDM_ThrowMsg(m, "sRmss_RmClose(): iofunc_attr_lock() failed.", rmssFile2, 924, 1, 1);
        ret = 14;
    } else {
        iofunc_ocb_detach(ctp, ocb);
        if (iofunc_attr_unlock(a) != 0) {
            CDM_ThrowMsg(m, "sRmss_RmClose(): iofunc_attr_unlock() failed.", rmssFile2, 940, 1, 1);
            ret = 14;
        }
        if (sRmss_SubDestroy(a, &ocb) != 0) {
            CDM_ThrowMsg(m, "sRmss_RmClose(): sRmss_SubDestroy() failed.", rmssFile2, 949, 1, 1);
            ret = 14;
        }
    }
    return ret;
}
