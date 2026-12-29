/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

int StarRec_PAL_TimerStart(void *handle, int ms, int (*cb)(int id, struct GdmChan *c), struct GdmChan *c, int *id);

int GcfGdm_Connect(struct GdmChan *c, const char *text, int debug)
{
    int err = 0;
    int ret = 0;
    int timerId = 0;
    void *parser = 0;
    void *timer = 0;
    struct DynString *ds = 0;
    struct GCFStruct *gcf = 0;
    struct GdmData *d;

    if (c == 0 || text == 0) {
        ret = 2;
    } else {
        d = c->ctx;
        if (dynstring_init(&ds) != 0) {
            ret = 2;
        } else if (GcfGdmData_GetThreadParser(d, &parser) != 0) {
            ret = 2;
        } else if (GcfGdmData_GetTimer(d, &timer, &timerId) != 0) {
            ret = 2;
        } else if (GCFParse_Parse(parser, text, &gcf) != 0) {
            ret = 2;
        } else if (GcfGdmData_SetGddName(d, gcf) != 0) {
            ret = 2;
        } else if (StarRec_PAL_TimerStart(timer, 1000, GcfGdm_TimerCb, c, &timerId) != 0) {
            ret = 2;
        } else if (GcfGdmData_SetTimerId(d, timerId) != 0) {
            ret = 2;
        } else if (GcfGdmData_Open(d, debug, &err, ds) != 0) {
            ret = 2;
            GcfGdm_SendError(c, 0, err, 0);
            GcfGdm_Error(c, ds->text);
        } else {
            ret = 1;
        }
        if (GCFParse_FreeGCFStruct(parser, gcf) != 0)
            ret = 2;
        if (dynstring_deInit(&ds) != 0)
            ret = 2;
    }
    if (ret == 2) {
        GcfGdm_Reset(c);
        if (GcfGdm_SetStateName(c, "ERROR") != 0)
            GcfGdm_SendError(c, 0, 24, 0);
    }
    return ret;
}
