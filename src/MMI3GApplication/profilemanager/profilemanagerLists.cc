/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI20CProfileSizeListItemED1Ev=0x08894b10 _ZN7CHBListI20SProfilemanagerItem1E6appendERKS0_=0x08896b28 _ZN7CHBListI20SProfilemanagerItem1E6insertEiiPKS0_=0x088969bc _ZN7CHBListI20SProfilemanagerItem2E6appendERKS0_=0x08897034 _ZN7CHBListI20SProfilemanagerItem2E6insertEiiPKS0_=0x08896f20 _ZN7CHBListI20SProfilemanagerItem3E6appendERKS0_=0x08897420 _ZN7CHBListI20SProfilemanagerItem3E6insertEiiPKS0_=0x088972b4 _ZN7CHBListI20SProfilemanagerItem4ED1Ev=0x08f5b890 _ZN7CHBListI20SProfilemanagerItem5E6appendERKS0_=0x08f5d2f4 _ZN7CHBListI20SProfilemanagerItem5E6insertEiiPKS0_=0x08f5d18c _ZN7CHBListI20SProfilemanagerItem6E4swapERS1_=0x091d1350 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CProfileSizeListItem {};

struct SProfilemanagerItem1 {};

struct SProfilemanagerItem2 {};

struct SProfilemanagerItem3 {};

struct SProfilemanagerItem4 {};

struct SProfilemanagerItem5 {};

struct SProfilemanagerItem6 {};

extern template class CHBList<CProfileSizeListItem>;
extern template class CHBList<SProfilemanagerItem1>;
extern template class CHBList<SProfilemanagerItem2>;
extern template class CHBList<SProfilemanagerItem3>;
extern template class CHBList<SProfilemanagerItem4>;
extern template class CHBList<SProfilemanagerItem5>;
extern template class CHBList<SProfilemanagerItem6>;

template CHBList<CProfileSizeListItem>::~CHBList();
template void CHBList<SProfilemanagerItem1>::append(const SProfilemanagerItem1 &);
template void CHBList<SProfilemanagerItem2>::append(const SProfilemanagerItem2 &);
template void CHBList<SProfilemanagerItem3>::append(const SProfilemanagerItem3 &);
template CHBList<SProfilemanagerItem4>::~CHBList();
template void CHBList<SProfilemanagerItem5>::append(const SProfilemanagerItem5 &);
template void CHBList<SProfilemanagerItem6>::swap(CHBList<SProfilemanagerItem6> &);
