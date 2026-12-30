/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CHRIGroupNodeC2Ev=0x08214ba4 _ZTV13CHRINodeTrail=0x0941f554 _ZTV10CHRITrails=0x0941f3b0 _ZN13CHRINodeTrailC1Ev=0x08216858 _ZN10CHRITrailsD1Ev=0x08216524 _ZN10CHRITrailsD2Ev=0x08215e00 */
#include "CHRINode.h"

CHRINodeTrail::CHRINodeTrail()
    : m_trailId(0), m_visibility(0)
{
}

CHRITrails::~CHRITrails()
{
}
