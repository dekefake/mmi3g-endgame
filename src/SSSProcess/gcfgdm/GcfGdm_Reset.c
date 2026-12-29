/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int StarRec_PAL_TimerStop(void *timer, int id);
void internStarRec_PAL_free(void *p);

void GcfGdm_Reset(struct GdmChan *c)
{
    void *timer = 0;
    int timerId = 0;
    struct GdmPending *p = 0;
    struct GdmData *d;

    if (c != 0) {
        d = c->ctx;
        if (GcfGdmData_GetTimer(d, &timer, &timerId) == 0 && timer != 0 && timerId > 0
            && StarRec_PAL_TimerStop(timer, timerId) == 0)
            GcfGdmData_SetTimerId(d, -1);
        if (GcfGdmData_GetPending(d, &p) == 0) {
            for (; p != 0; p = p->next) {
                p->id = -1;
                p->timeout = 0;
                if (p->name != 0) {
                    internStarRec_PAL_free(p->name);
                    p->name = 0;
                }
            }
        }
        GcfGdmData_SetMode(d, 1);
        GcfGdmData_FreeGdm(d);
    }
}
