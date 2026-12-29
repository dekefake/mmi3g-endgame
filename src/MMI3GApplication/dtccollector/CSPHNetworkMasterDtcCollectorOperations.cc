/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0968692c */
#include "CHBTrace.h"

class CErrorCodeList;
class CSPHNetworkMasterDtcCollector;

class CErrorCodeList {
public:
    int *operator[](int) __asm__("FUN_080d3950");

    int m_0;
};

class CSPHNetworkMasterDtcCollector {
public:
    void each(CErrorCodeList *, int *) __asm__("FUN_0888eb38");
};

extern const CHBTraceInfo traceCSPHNetworkMasterDtcCollectorOthers __asm__("d_09cff994");

void reportErrors(CSPHNetworkMasterDtcCollector *) __asm__("FUN_0888ea24");

void CSPHNetworkMasterDtcCollector::each(CErrorCodeList *data, int *data2)
{
    int i;

    CHBTrace trace(&traceCSPHNetworkMasterDtcCollectorOthers);
    for (i = 0; i < data->m_0; i++) {
        if (*(*data)[i] == 75 && *data2 == 3) {
            trace.info("CSPHNetworkMasterDtcCollector:: got cleared event: DTC_INSTANCE_ERROR");
            reportErrors(this);
        }
    }
}
