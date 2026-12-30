/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SMostNosibPartAC1Ev=0x09033e24 _ZN11CHBByteListC1Ev=0x08085636 _ZN19SMostNosibCompositeC1Ev=0x09033e44 */

#include "CHBByteList.h"

struct SMostNosibPartA { SMostNosibPartA(); int m_0; };
struct SMostNosibComposite {
    SMostNosibComposite();
    int m_pad0;
    SMostNosibPartA m_4;
    int m_pad1[8];
    CHBByteList m_40;
};
SMostNosibComposite::SMostNosibComposite()
{
}
