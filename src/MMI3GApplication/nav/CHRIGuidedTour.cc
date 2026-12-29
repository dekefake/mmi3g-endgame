/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memset=0x0804b7cc _ZN14CHRIGuidedTourC1Ev=0x082157f0 _ZTV14CHRIGuidedTour=0x0941f210 _ZN8CHRINodeC2Ev=0x08217ae8 _ZN13CHRISegmentIdC1Ev=0x08213d3c */
#include "CHRINode.h"

extern "C" void *memset(void *data, int value, unsigned int size);

inline CHRIGuidedTour::SRecord::SRecord()
{
    memset(this, 0, sizeof(*this));
}

CHRIGuidedTour::CHRIGuidedTour()
    : m_source(0)
{
}
