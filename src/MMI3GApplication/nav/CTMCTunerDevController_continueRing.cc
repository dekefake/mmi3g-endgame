/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTMCTunerDevController.h"

class CTmcRing;
extern CTmcRing tmcRing __asm__("d_09a75de8");
int hasRingData(CTmcRing *ring) __asm__("FUN_08e460b8");
void readRing() __asm__("FUN_081b4d40");

void CTMCTunerDevController::continueRing()
{
    if (m_state) {
        if (!hasRingData(&tmcRing))
            readRing();
        else
            m_state = 0;
    }
}
