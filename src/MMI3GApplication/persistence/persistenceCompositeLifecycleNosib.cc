/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22SPersistenceNosibPartAD1Ev=0x0835cd58 _ZN9CHBStringD1Ev=0x08077774 _ZN26SPersistenceNosibCompositeD1Ev=0x0890e224 */

#include "CHBString.h"

struct SPersistenceNosibPartA { ~SPersistenceNosibPartA(); int m_0; };
struct SPersistenceNosibComposite {
    ~SPersistenceNosibComposite();
    int m_pad0[4];
    CHBString m_16;
    SPersistenceNosibPartA m_20;
};
SPersistenceNosibComposite::~SPersistenceNosibComposite()
{
}
