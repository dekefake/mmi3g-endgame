/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/car */
#include "CTelephonyCallListActionHandlerImpl.h"

extern const char textActionHandlerFile[] __asm__("s_099e4488");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084d14");
void postEvent(int machine) __asm__("FUN_0921c7a4");

void CTelephonyCallListActionHandler::switchState(int state)
{
    if (!m_4)
        hbAssertFailed(35, textActionHandlerFile);
    else
        postEvent(m_4);
}
