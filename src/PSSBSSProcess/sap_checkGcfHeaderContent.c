/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int sap_checkGcfHeaderContent(struct sap_module *m, struct gcf_header *message, int type)
{
    int ret = 0;

    if (type != message->type) {
        sap_trace(3, m, "sap_checkGcfHeaderContent(): Invalid message type.");
        ret = 1;
    } else if (message->src_addr == 0) {
        sap_trace(3, m, "sap_checkGcfHeaderContent(): StarRec_NULL == message->gcfheader.src_addr.");
        ret = 1;
    } else if (message->dest_addr == 0) {
        sap_trace(3, m, "sap_checkGcfHeaderContent(): StarRec_NULL == message->gcfheader.dest_addr.");
        ret = 1;
    }
    return ret;
}
