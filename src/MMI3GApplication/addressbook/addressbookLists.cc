/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI17SAddressbookItem1ED1Ev=0x08076c50 _ZN7CHBListI14CHBEventTargetEC1Ev=0x08076dec _ZN14CHBEventTargetC1Ev=0x08076d84 _ZN7CHBListI14CRouteListItemED1Ev=0x0855e1c4 _ZN7CHBListI17SAddressbookItem2ED1Ev=0x08882e10 _ZN7CHBListI17SAddressbookItem3E6appendERKS0_=0x0888325c _ZN7CHBListI17SAddressbookItem3E6insertEiiPKS0_=0x0888315c _ZN7CHBListI17SAddressbookItem4E6appendERKS0_=0x08884410 _ZN7CHBListI17SAddressbookItem4E6insertEiiPKS0_=0x088842a4 _ZN7CHBListI17SAddressbookItem5E6appendERKS0_=0x08887d0c _ZN7CHBListI17SAddressbookItem5E6insertEiiPKS0_=0x08887ba0 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SAddressbookItem1 {};

struct CHBEventTarget {
    CHBEventTarget();
};

struct CRouteListItem {};

struct SAddressbookItem2 {};

struct SAddressbookItem3 {};

struct SAddressbookItem4 {};

struct SAddressbookItem5 {};

extern template class CHBList<SAddressbookItem1>;
extern template class CHBList<CHBEventTarget>;
extern template class CHBList<CRouteListItem>;
extern template class CHBList<SAddressbookItem2>;
extern template class CHBList<SAddressbookItem3>;
extern template class CHBList<SAddressbookItem4>;
extern template class CHBList<SAddressbookItem5>;

template CHBList<SAddressbookItem1>::~CHBList();
template CHBList<CHBEventTarget>::CHBList();
template CHBList<CRouteListItem>::~CHBList();
template CHBList<SAddressbookItem2>::~CHBList();
template void CHBList<SAddressbookItem3>::append(const SAddressbookItem3 &);
template void CHBList<SAddressbookItem4>::append(const SAddressbookItem4 &);
template void CHBList<SAddressbookItem5>::append(const SAddressbookItem5 &);
