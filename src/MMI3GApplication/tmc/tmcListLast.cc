/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI17STmcListLastItem1EixEi=0x08073230 */
#include "CHBList.h"

struct STmcListLastItem1 { int m_0; };
template <> STmcListLastItem1 &CHBList<STmcListLastItem1>::operator[](int i);
struct CTmcListLast1 : CHBList<STmcListLastItem1> {
    STmcListLastItem1 &last() __asm__("FUN_080d91c8");
};
STmcListLastItem1 &CTmcListLast1::last()
{
    return (*this)[m_count - 1];
}
