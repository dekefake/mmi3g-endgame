/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sap.h"

int SAP_abortWriteCb(struct sap_module *m) __asm__("FUN_081d22dc");

int SAP_abortWriteCb(struct sap_module *m)
{
    sap_trace(3, m, "SAP_abortWriteCb(): not implemented!");
    return 1;
}
