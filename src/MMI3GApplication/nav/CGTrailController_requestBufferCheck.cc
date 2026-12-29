/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
#include "CGTrailController.h"

void CGTrailController::requestBufferCheck()
{
    if (!m_isUpdating && !m_200) {
        if ((!m_56 && !m_60) || m_startIndex == -1 || !requestMemoryUtilisation(m_startIndex))
            return;
        m_200 = 1;
    }
}
