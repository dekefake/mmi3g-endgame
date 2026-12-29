/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/car */
#include "CTmcDataFSM.h"

extern const char textDataHandlerFile[] __asm__("s_093e5128");
void postEvent(CTmcDataFSM *fsm) __asm__("FUN_080e8858");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084d14");

void ITmcDataActionHandler::post(int event)
{
    if (!m_fsm)
        hbAssertFailed(35, textDataHandlerFile);
    else
        postEvent(m_fsm);
}
