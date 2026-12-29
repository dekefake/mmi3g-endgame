/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI25SPersistenceListLastItem1EixEi=0x0805f3e4 _ZN7CHBListI25SPersistenceListLastItem2EixEi=0x0851b67c */
#include "CHBList.h"

struct SPersistenceListLastItem1 { int m_0; };
template <> SPersistenceListLastItem1 &CHBList<SPersistenceListLastItem1>::operator[](int i);
struct CPersistenceListLast1 : CHBList<SPersistenceListLastItem1> {
    SPersistenceListLastItem1 &last() __asm__("FUN_0805f418");
};
SPersistenceListLastItem1 &CPersistenceListLast1::last()
{
    return (*this)[m_count - 1];
}

struct SPersistenceListLastItem2 { int m_0; };
template <> SPersistenceListLastItem2 &CHBList<SPersistenceListLastItem2>::operator[](int i);
struct CPersistenceListLast2 : CHBList<SPersistenceListLastItem2> {
    SPersistenceListLastItem2 &last() __asm__("FUN_0851b6b8");
};
SPersistenceListLastItem2 &CPersistenceListLast2::last()
{
    return (*this)[m_count - 1];
}
