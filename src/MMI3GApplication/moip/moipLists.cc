/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI21CHBMOSTServiceAddressEC1Ev=0x080630fc _ZN21CHBMOSTServiceAddressC1Ev=0x08063a9c _ZN7CHBListI10SMoipItem1E6appendERKS0_=0x0808ca04 _ZN7CHBListI10SMoipItem1E6insertEiiPKS0_=0x08064784 _ZN7CHBListI10SMoipItem2E6appendERKS0_=0x08184914 _ZN7CHBListI10SMoipItem2E6insertEiiPKS0_=0x08184800 _ZN7CHBListI10SMoipItem3E6appendERKS0_=0x08184f58 _ZN7CHBListI10SMoipItem3E6insertEiiPKS0_=0x08184dec */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CHBMOSTServiceAddress {
    CHBMOSTServiceAddress();
};

struct SMoipItem1 {};

struct SMoipItem2 {};

struct SMoipItem3 {};

extern template class CHBList<CHBMOSTServiceAddress>;
extern template class CHBList<SMoipItem1>;
extern template class CHBList<SMoipItem2>;
extern template class CHBList<SMoipItem3>;

template CHBList<CHBMOSTServiceAddress>::CHBList();
template void CHBList<SMoipItem1>::append(const SMoipItem1 &);
template void CHBList<SMoipItem2>::append(const SMoipItem2 &);
template void CHBList<SMoipItem3>::append(const SMoipItem3 &);
