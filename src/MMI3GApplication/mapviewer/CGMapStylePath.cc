/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CGMapStyleProperties.h"

int CGMapStylePath::depth() const
{
    return m_depth;
}
