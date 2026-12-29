/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI18SDiagListLastItem1EixEi=0x093b084c _ZN7CHBListI18SDiagListLastItem2EixEi=0x093b65e4 */
#include "CHBList.h"

struct SDiagListLastItem1 { int m_0; };
template <> SDiagListLastItem1 &CHBList<SDiagListLastItem1>::operator[](int i);
struct CDiagListLast1 : CHBList<SDiagListLastItem1> {
    SDiagListLastItem1 &last() __asm__("FUN_093b0880");
};
SDiagListLastItem1 &CDiagListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SDiagListLastItem2 { int m_0; };
template <> SDiagListLastItem2 &CHBList<SDiagListLastItem2>::operator[](int i);
struct CDiagListLast2 : CHBList<SDiagListLastItem2> {
    SDiagListLastItem2 &last() __asm__("FUN_093b6618");
};
SDiagListLastItem2 &CDiagListLast2::last()
{
    return (*this)[m_count - 1];
}
