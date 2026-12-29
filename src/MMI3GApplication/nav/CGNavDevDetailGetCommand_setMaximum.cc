/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGNavDevRTv2SM.h"

void CGNavDevDetailGetCommand::setMaximum(int size, int distance)
{
    if (size > 0)
        m_4[11] = size;
    else
        m_4[11] = -1;
    if (distance > 0)
        m_4[12] = distance;
    else
        m_4[12] = -1;
}
