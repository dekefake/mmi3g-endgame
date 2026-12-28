/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saip.h"

int StarRec_PAL_AudioIn_Start(void *h);
int SAIPDevData_TracePALError(struct SAIPDevData *e, int err, const char *fn, const char *call, const char *name) __asm__("FUN_080f7be0");

int SAIPDevData_StartPALDevices(struct SAIPDevDataList *l) __asm__("FUN_080f7cf4");

int SAIPDevData_StartPALDevices(struct SAIPDevDataList *l)
{
    int ret = 1;
    int type = 1;
    struct SAIPDevData *e;
    struct SAIPDevData *next;
    int r;

    if (l == 0)
        ret = 4;
    else {
        for (e = l->head; e != 0; e = next) {
            next = e->next;
            if (SAIPDevCBData_GetDevType(e->cb, &type) != 1) {
                ret = 3;
                SAIPDevCBData_Trace(e->cb, "SAIPDevData_StartPALDevices():  SAIPDevCBData_GetDevType() failed.");
            } else if (type == 1) {
                r = StarRec_PAL_AudioIn_Start(e->chan);
                if (r != 0) {
                    if (SAIPDevData_TracePALError(e, r, "SAIPDevData_StartPALDevices()",
                        "StarRec_PAL_AudioIn_Start()", l->name) != 1)
                        SAIPDevCBData_Trace(e->cb,
                            "SAIPDevData_StartPALDevices():  SAIPDevCBData_GetDevType() failed.");
                    ret = 7;
                }
            }
        }
    }
    return ret;
}
