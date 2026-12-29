/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBString icudt35lDatText __asm__("d_09ce16b4");
extern const char icudt35lDatName[] __asm__("s_0957c808");
extern CHBTraceInfo dmsCPDMSConfigurationBusyHandlerTrace __asm__("d_09ce16a8");
extern const char dmsCPDMSConfigurationBusyHandlerName[] __asm__("s_0957c818");

void initializeIcudt35lDat(int initialize, int priority) __asm__("FUN_085c0e14");

void initializeIcudt35lDat(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(icudt35lDatText, icudt35lDatName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dmsCPDMSConfigurationBusyHandlerTrace, dmsCPDMSConfigurationBusyHandlerName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dmsCPDMSConfigurationBusyHandlerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(icudt35lDatText);
}
