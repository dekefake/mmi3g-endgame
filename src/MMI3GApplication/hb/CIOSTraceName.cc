/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CIOSTraceName.h"

void CIOSTraceName::set(const char *name)
{
    m_name = name;
}
