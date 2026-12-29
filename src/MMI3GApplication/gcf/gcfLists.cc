/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI9SGcfItem1ED1Ev=0x08f7080c _ZN7CHBListI9SGcfItem2E6appendERKS0_=0x08f7101c _ZN7CHBListI9SGcfItem2E6insertEiiPKS0_=0x08f70efc _ZN7CHBListI9SGcfItem3ED1Ev=0x08f71dec _ZN7CHBListI9SGcfItem4EC1Ev=0x08f720f8 _ZN9SGcfItem4C1Ev=0x08f720dc _ZN7CHBListI9SGcfItem5EC1Ev=0x08f7217c _ZN9SGcfItem5C1Ev=0x08f72160 _ZN7CHBListI9SGcfItem6E6appendERKS0_=0x08f728ec _ZN7CHBListI9SGcfItem6E6insertEiiPKS0_=0x08f727d0 _ZN7CHBListI9SGcfItem7E4swapERS1_=0x08fccb90 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SGcfItem1 {};

struct SGcfItem2 {};

struct SGcfItem3 {};

struct SGcfItem4 {
    SGcfItem4();
};

struct SGcfItem5 {
    SGcfItem5();
};

struct SGcfItem6 {};

struct SGcfItem7 {};

extern template class CHBList<SGcfItem1>;
extern template class CHBList<SGcfItem2>;
extern template class CHBList<SGcfItem3>;
extern template class CHBList<SGcfItem4>;
extern template class CHBList<SGcfItem5>;
extern template class CHBList<SGcfItem6>;
extern template class CHBList<SGcfItem7>;

template CHBList<SGcfItem1>::~CHBList();
template void CHBList<SGcfItem2>::append(const SGcfItem2 &);
template CHBList<SGcfItem3>::~CHBList();
template CHBList<SGcfItem4>::CHBList();
template CHBList<SGcfItem5>::CHBList();
template void CHBList<SGcfItem6>::append(const SGcfItem6 &);
template void CHBList<SGcfItem7>::swap(CHBList<SGcfItem7> &);
