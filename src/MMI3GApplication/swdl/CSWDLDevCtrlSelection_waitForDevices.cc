/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSWDLDevCtrlSelection.h"

void CSWDLDevCtrlSelection::waitForDevices()
{
    if (checkConnections()) {
        onMetaInfoLines();
        return;
    }
    m_selections++;
    m_popupTimer.start(1000, 1);
}
