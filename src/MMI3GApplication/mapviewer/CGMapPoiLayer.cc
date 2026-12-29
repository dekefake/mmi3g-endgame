/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGMapObjectStateList;

class CGMapPoiLayer {
public:
    int setObjectStates(CGMapObjectStateList &mapObjectStateList) __asm__("FUN_09284414");

    int m_pad[83];
    int *m_value;
    int m_value2;
};

class CGMapObjectStateList {
public:
    int m_value;
};

class CGMapPoiLayerData {
public:
    int m_value;
    int m_value2;
};

extern const CHBTraceInfo traceSetPOIVisibility __asm__("d_09d859e8");
extern const char sPOITypeVisibile[] __asm__("s_099fe04c");

CGMapPoiLayerData *handle(CGMapObjectStateList *, int) __asm__("FUN_08d31d4c");

int CGMapPoiLayer::setObjectStates(CGMapObjectStateList &mapObjectStateList)
{
    int result = 0;
    int result2 = 0;
    CHBTrace trace(&traceSetPOIVisibility);
    if (result2 < mapObjectStateList.m_value) {
        CGMapPoiLayerData *visibile;
        int result3;
        int *result4;
        int *result5;
        int result6;
        do {
            visibile = handle(&mapObjectStateList, result);
            trace.info(sPOITypeVisibile, visibile->m_value2, visibile->m_value);
            result3 = visibile->m_value2;
            if (result3 < m_value2) {
                result4 = m_value;
                if (result4) {
                    result5 = &result4[result3];
                    result6 = visibile->m_value;
                    if (result6 != *result5) {
                        *result5 = result6;
                        result2 = 1;
                    }
                }
            }
            result = result + 1;
        } while (result < mapObjectStateList.m_value);
    }
    return result2;
}
