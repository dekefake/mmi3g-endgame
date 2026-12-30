/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gcfgdm.h"

unsigned int StarRec_PAL_strlen(const char *s);
int StarRec_PAL_strncmp(const char *a, const char *b, unsigned int n);

int GcfGdm_ChanCtrl(struct GdmChan *c, const char *msg)
{
    int ret = 0;
    struct GdmDisp *disp = 0;
    void *parser = 0;
    struct GCFStruct *hdr = 0;
    char **name = 0;
    struct GdmData *d;

    if (c == 0 || msg == 0) {
        ret = 1;
    } else {
        d = c->ctx;
        if (GcfGdmData_GetDisp(d, &disp) != 0) {
            ret = 4;
        } else {
            if (GcfGdmData_GetParser(d, &parser) != 0 || GcfGdmData_GetName(d, &name) != 0) {
                ret = 4;
            } else if (GCFParse_ParseHeader(parser, msg, &hdr) != 0) {
                GcfGdm_SendError(c, 4, 18, 0);
                ret = 4;
            } else {
                if (hdr->type == GCF_CTRL
                    && (StarRec_PAL_strncmp(*name, hdr->name, StarRec_PAL_strlen(*name)) == 0
                        || StarRec_PAL_strncmp("*", hdr->name, 1) == 0)) {
                    switch (hdr->ctrl) {
                    case 12:
                        if (GcfGdm_ChanInit(c, 2) != 0 || GcfGdm_ChanSendRack(c) != 0)
                            ret = 4;
                        break;
                    case 8:
                        GcfGdm_ChanConfig(c, msg);
                        break;
                    }
                }
                if (GCFParse_FreeGCFStruct(parser, hdr) != 0) {
                    GcfGdm_SendError(c, 4, 20, 0);
                    ret = 4;
                }
            }
            if (disp->free(disp, msg) != 0)
                ret = 4;
        }
    }
    return ret;
}
