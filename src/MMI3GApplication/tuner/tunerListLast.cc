/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI19STunerListLastItem1EixEi=0x0835cd80 */
#include "CHBList.h"

struct STunerListLastItem1 { int m_0; };
template <> STunerListLastItem1 &CHBList<STunerListLastItem1>::operator[](int i);
struct CTunerListLast1 : CHBList<STunerListLastItem1> {
    STunerListLastItem1 &last() __asm__("FUN_0835cdb4");
};
STunerListLastItem1 &CTunerListLast1::last()
{
    return (*this)[m_count - 1];
}
