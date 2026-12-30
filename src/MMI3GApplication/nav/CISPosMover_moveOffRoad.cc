/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CISPos.h"

extern const char textMoveFaltOffroad[] __asm__("s_099183e0");

void CISPosMover::moveOffRoad(CISPosFalt *falt)
{
    if (falt) {
        if (falt->m_isLoaded) {
            falt->m_isLoaded = 0;
            return;
        }
        if (!falt->m_rank && m_falts->m_amount != 1)
            return;
        falt->kill(textMoveFaltOffroad, 0);
    }
}
