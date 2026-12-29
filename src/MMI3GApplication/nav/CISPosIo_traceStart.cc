/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISPosIo.h"

extern SPosTrace posStartTrace __asm__("d_09d2ab48");
extern const char textSOPSTAR[] __asm__("s_09917588");

void CISPosIo::traceStart()
{
    navTrace(&posStartTrace, textSOPSTAR, m_start.m_position.m_x, m_start.m_position.m_y, (unsigned short)m_start.m_position.m_heading, m_start.m_direction);
}
