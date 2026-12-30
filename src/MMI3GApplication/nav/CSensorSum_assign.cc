/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 */
#include "CGyroKalman.h"

CSensorSum &CSensorSum::operator=(const float &value)
{
    m_sum = value;
    m_rest = 0.0f;
    m_count = 0;
    return *this;
}

float CSensorSum::value() const
{
    return m_sum + m_rest;
}
