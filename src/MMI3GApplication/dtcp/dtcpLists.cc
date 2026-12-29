/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI10SDtcpItem1E6appendERKS0_=0x08435a30 _ZN7CHBListI10SDtcpItem1E6insertEiiPKS0_=0x084358c8 _ZN7CHBListI10SShortPairEC1Ev=0x08436f6c _ZN10SShortPairC1Ev=0x08436d80 _ZN7CHBListI23CDTCPConnectionListItemED1Ev=0x08437de4 _ZN7CHBListI10SDtcpItem2E4swapERS1_=0x084385a4 _ZN7CHBListI10SDtcpItem3EC1Ev=0x08438ac0 _ZN10SDtcpItem3C1Ev=0x08438aa8 _ZN7CHBListI10SDtcpItem4EC1Ev=0x084392dc _ZN10SDtcpItem4C1Ev=0x084392bc _ZN7CHBListI10SDtcpItem5EC1Ev=0x08439378 _ZN10SDtcpItem5C1Ev=0x08439358 _ZN7CHBListI10SDtcpItem6EC1Ev=0x0843f758 _ZN10SDtcpItem6C1Ev=0x0843f744 _ZN7CHBListI10SDtcpItem7EC1Ev=0x0843f854 _ZN10SDtcpItem7C1Ev=0x0843f83e */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SDtcpItem1 {};

struct SShortPair {
    SShortPair();
};

struct CDTCPConnectionListItem {};

struct SDtcpItem2 {};

struct SDtcpItem3 {
    SDtcpItem3();
};

struct SDtcpItem4 {
    SDtcpItem4();
};

struct SDtcpItem5 {
    SDtcpItem5();
};

struct SDtcpItem6 {
    SDtcpItem6();
};

struct SDtcpItem7 {
    SDtcpItem7();
};

extern template class CHBList<SDtcpItem1>;
extern template class CHBList<SShortPair>;
extern template class CHBList<CDTCPConnectionListItem>;
extern template class CHBList<SDtcpItem2>;
extern template class CHBList<SDtcpItem3>;
extern template class CHBList<SDtcpItem4>;
extern template class CHBList<SDtcpItem5>;
extern template class CHBList<SDtcpItem6>;
extern template class CHBList<SDtcpItem7>;

template void CHBList<SDtcpItem1>::append(const SDtcpItem1 &);
template CHBList<SShortPair>::CHBList();
template CHBList<CDTCPConnectionListItem>::~CHBList();
template void CHBList<SDtcpItem2>::swap(CHBList<SDtcpItem2> &);
template CHBList<SDtcpItem3>::CHBList();
template CHBList<SDtcpItem4>::CHBList();
template CHBList<SDtcpItem5>::CHBList();
template CHBList<SDtcpItem6>::CHBList();
template CHBList<SDtcpItem7>::CHBList();
