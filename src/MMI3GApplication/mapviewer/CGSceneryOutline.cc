/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI20CGSceneryScreenPointEC1Ev=0x0936bba4 */
#include "CGSceneryGeometry.h"

template <> CHBList<CGSceneryScreenPoint>::CHBList() : m_count(0), m_capacity(0), m_data(0)
{
}
