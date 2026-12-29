/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/navcore/kdv */
#include "CHRINode.h"
#include "kdvWay.h"

int wayState(const void *way) __asm__("FUN_08ecc760");

int CHRINodeWithWay::hasWay() const
{
    SKdvWay *result = wayOf(m_way.number());
    return result != 0 && wayState(result) == 1;
}
