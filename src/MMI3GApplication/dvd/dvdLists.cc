/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI9SDvdItem1E6appendERKS0_=0x083cd4f4 _ZN7CHBListI9SDvdItem1E6insertEiiPKS0_=0x083cd3b8 _ZN7CHBListI9SDvdItem2ED1Ev=0x083cd7c4 _ZN7CHBListI9SDvdItem3E6appendERKS0_=0x083cf2c4 _ZN7CHBListI9SDvdItem3E6insertEiiPKS0_=0x083cf1c4 _ZN7CHBListI9SDvdItem4E6appendERKS0_=0x085e030c _ZN7CHBListI9SDvdItem4E6insertEiiPKS0_=0x085e01a0 _ZN7CHBListI13CDVDTestBlockEC1Ev=0x085e1a2c _ZN13CDVDTestBlockC1Ev=0x085e18cc _ZN7CHBListI9SDvdItem5ED1Ev=0x085e1b2c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SDvdItem1 {};

struct SDvdItem2 {};

struct SDvdItem3 {};

struct SDvdItem4 {};

struct CDVDTestBlock {
    CDVDTestBlock();
};

struct SDvdItem5 {};

extern template class CHBList<SDvdItem1>;
extern template class CHBList<SDvdItem2>;
extern template class CHBList<SDvdItem3>;
extern template class CHBList<SDvdItem4>;
extern template class CHBList<CDVDTestBlock>;
extern template class CHBList<SDvdItem5>;

template void CHBList<SDvdItem1>::append(const SDvdItem1 &);
template CHBList<SDvdItem2>::~CHBList();
template void CHBList<SDvdItem3>::append(const SDvdItem3 &);
template void CHBList<SDvdItem4>::append(const SDvdItem4 &);
template CHBList<CDVDTestBlock>::CHBList();
template CHBList<SDvdItem5>::~CHBList();
