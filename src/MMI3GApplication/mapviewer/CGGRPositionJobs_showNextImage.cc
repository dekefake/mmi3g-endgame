/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGRJobModelAsync.h"

int CGGRPositionJobs::showNextImage()
{
    int result;
    if (m_shownImage >= m_images.count() - 1) {
        result = 0;
    } else {
        m_shownImage = m_shownImage + 1;
        result = 1;
    }
    return result;
}
