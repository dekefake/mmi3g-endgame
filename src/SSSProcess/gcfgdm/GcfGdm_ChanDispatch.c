/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

unsigned int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);
int MsgQueue_SendMsg(void *queue, const char *msg, int prio);

int GcfGdm_ChanDispatch(struct GdmChan *c, const char *msg)
{
    int ret = 0;
    dynstring_t *ds = 0;
    struct GdmDisp *disp = 0;
    void *parser = 0;
    void *queue = 0;
    char **name = 0;
    struct GCFStruct *hdr = 0;
    struct MsgQueueStatus st;
    struct GdmData *d;

    if (c == 0 || msg == 0) {
        ret = 1;
    } else {
        d = c->ctx;
        if (GcfGdmData_GetDisp(d, &disp) != 0 || GcfGdmData_GetParser(d, &parser) != 0
            || GcfGdmData_GetQueue(d, &queue) != 0 || GcfGdmData_GetName(d, &name) != 0) {
            ret = 4;
        } else if (GCFParse_ParseHeader(parser, msg, &hdr) != 0) {
            GcfGdm_SendError(c, 4, 18, 0);
            ret = 4;
        } else {
            if (hdr->type == GCF_CTRL
                && (StarRec_PAL_strncmp(*name, hdr->name, StarRec_PAL_strlen(*name)) == 0
                    || StarRec_PAL_strncmp("*", hdr->name, 1) == 0)) {
                switch (hdr->ctrl) {
                case 10:
                    if (GcfGdm_ChanInit(c, 1) != 0)
                        ret = 4;
                    break;
                case 12:
                    if (GcfGdm_ChanInit(c, 2) != 0 || GcfGdm_ChanSendRack(c) != 0)
                        ret = 4;
                    break;
                case 8:
                    GcfGdm_ChanConfig(c, msg);
                    break;
                }
                if (ret == 0 && disp->free(disp, msg) != 0)
                    ret = 4;
            } else if (((hdr->type == GCF_CALL || hdr->type == GCF_ABRT) && StarRec_PAL_strncmp("GDM_", *hdr->to, 4) == 0)
                       || (hdr->type == GCF_RESP && StarRec_PAL_strncmp("DDS_Debugger", *hdr->from, 12) == 0)) {
                if (MsgQueue_SendMsg(queue, msg, 255) != 0)
                    ret = 4;
            } else if (MsgQueue_GetStatus(queue, &st) != 0) {
                ret = 4;
            } else if (st.size - 1 <= st.count) {
                if (dynstring_init(&ds) != 0) {
                    ret = 4;
                } else {
                    if (dynstring_append(ds, "Buffering capacity exhausted. Dropping message:\"%s\"",
                        msg) != 0 || GcfGdm_Error(c, ds->str) != 0
                        || disp->free(disp, msg) != 0)
                        ret = 4;
                    if (dynstring_deInit(&ds) != 0)
                        ret = 4;
                }
            } else if (MsgQueue_SendMsg(queue, msg, 256) != 0) {
                ret = 4;
            }
            if (GCFParse_FreeGCFStruct(parser, hdr) != 0) {
                GcfGdm_SendError(c, 4, 20, 0);
                ret = 4;
            }
        }
    }
    return ret;
}
