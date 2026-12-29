/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CSensorCorrelation.h"

unsigned CSensorCorrelation::count() const
{
    return m_count;
}
