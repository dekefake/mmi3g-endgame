/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CG25DRenderer2.h"

const CScreenRect &CG25DHighlight::area() const
{
    return m_area;
}
