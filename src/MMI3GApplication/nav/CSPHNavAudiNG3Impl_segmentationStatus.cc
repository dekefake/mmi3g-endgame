/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSPHNavAudiNG3Impl.h"

int CRouteCostSection::segmentationStatus() const
{
    int status = 0;
    if (m_8 == 1)
        status = 2 - m_isSegmented;
    return status;
}
