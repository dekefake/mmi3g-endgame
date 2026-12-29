/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI12CDSIDocumentEC1Ev=0x086efc98 _ZN12CDSIDocumentC1Ev=0x086efb60 _ZN7CHBListI9SDsiItem1E6appendERKS0_=0x086effe0 _ZN7CHBListI9SDsiItem1E6insertEiiPKS0_=0x086efe74 _ZN7CHBListI18CSocketAddressItemED1Ev=0x086fbc68 _ZN7CHBListI22ConfigureFlagsListItemED1Ev=0x09056a78 _ZN7CHBListI9SDsiItem2E4swapERS1_=0x09058310 _ZN7CHBListI9SDsiItem3E4swapERS1_=0x0905833c _ZN7CHBListI9SDsiItem4E6appendERKS0_=0x090585b0 _ZN7CHBListI9SDsiItem4E6insertEiiPKS0_=0x09058478 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CDSIDocument {
    CDSIDocument();
};

struct SDsiItem1 {};

struct CSocketAddressItem {};

struct ConfigureFlagsListItem {};

struct SDsiItem2 {};

struct SDsiItem3 {};

struct SDsiItem4 {};

extern template class CHBList<CDSIDocument>;
extern template class CHBList<SDsiItem1>;
extern template class CHBList<CSocketAddressItem>;
extern template class CHBList<ConfigureFlagsListItem>;
extern template class CHBList<SDsiItem2>;
extern template class CHBList<SDsiItem3>;
extern template class CHBList<SDsiItem4>;

template CHBList<CDSIDocument>::CHBList();
template void CHBList<SDsiItem1>::append(const SDsiItem1 &);
template CHBList<CSocketAddressItem>::~CHBList();
template CHBList<ConfigureFlagsListItem>::~CHBList();
template void CHBList<SDsiItem2>::swap(CHBList<SDsiItem2> &);
template void CHBList<SDsiItem3>::swap(CHBList<SDsiItem3> &);
template void CHBList<SDsiItem4>::append(const SDsiItem4 &);
