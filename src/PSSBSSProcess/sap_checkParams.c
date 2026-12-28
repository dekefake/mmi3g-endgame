/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int sap_checkParams(struct sap_module *compHandle, void *message)
{
    if (compHandle == 0) {
        sap_trace(3, 0, "sap_checkParams(): StarRec_NULL == compHandle.\n");
        return 1;
    }
    if (message == 0) {
        sap_trace(3, 0, "sap_checkParams(): StarRec_NULL == message.\n");
        return 1;
    }
    return 0;
}
