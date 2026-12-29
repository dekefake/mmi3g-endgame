/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI10SDiagItem1E4swapERS1_=0x085f9da0 _ZN7CHBListI10SDiagItem2EC1Ev=0x086f2bb4 _ZN10SDiagItem2C1Ev=0x086f2b92 _ZN7CHBListI12CMemoryRangeEC1Ev=0x086f6004 _ZN12CMemoryRangeC1Ev=0x086f5f84 _ZN7CHBListI12CMemoryRangeED1Ev=0x086f60d4 _ZN7CHBListI10SDiagItem3E4swapERS1_=0x086f6b2c _ZN7CHBListI10SDiagItem4E6appendERKS0_=0x086f6f2c _ZN7CHBListI10SDiagItem4E6insertEiiPKS0_=0x086f6df4 _ZN7CHBListI10SDiagItem5E6appendERKS0_=0x0895b2f0 _ZN7CHBListI10SDiagItem5E6insertEiiPKS0_=0x0895b180 _ZN7CHBListI20CDtcRequestQueueItemED1Ev=0x089ba9b8 _ZN7CHBListI10SDiagItem6E4swapERS1_=0x08fd4860 _ZN7CHBListI14CDiagParameterEC1Ev=0x08fd619c _ZN14CDiagParameterC1Ev=0x08fd5a08 _ZN7CHBListI10SDiagItem7E6appendERKS0_=0x08fd6df8 _ZN7CHBListI10SDiagItem7E6insertEiiPKS0_=0x08fd6c8c _ZN7CHBListI19CDiagClientListItemED1Ev=0x08fd7354 _ZN7CHBListI10SDiagItem8EC1Ev=0x08fd7694 _ZN10SDiagItem8C1Ev=0x08fd767e _ZN7CHBListI10SDiagItem9EC1Ev=0x08fd771c _ZN10SDiagItem9C1Ev=0x08fd76fc _ZN7CHBListI11SDiagItem10E6appendERKS0_=0x08fd7aac _ZN7CHBListI11SDiagItem10E6insertEiiPKS0_=0x08fd79ac _ZN7CHBListI21CRBDiagServiceKeyItemED1Ev=0x08fd92f4 _ZN7CHBListI11SDiagItem11E6appendERKS0_=0x08fd95b0 _ZN7CHBListI11SDiagItem11E6insertEiiPKS0_=0x08fd94b0 _ZN7CHBListI11SDiagItem12EC1Ev=0x08fd97f8 _ZN11SDiagItem12C1Ev=0x08fd9628 _ZN7CHBListI11SDiagItem13ED1Ev=0x08fd9ad8 _ZN7CHBListI11SDiagItem14ED1Ev=0x08fd9b00 _ZN7CHBListI11SDiagItem15E6appendERKS0_=0x08fda424 _ZN7CHBListI11SDiagItem15E6insertEiiPKS0_=0x08fda324 _ZN7CHBListI11SDiagItem16E6appendERKS0_=0x08fda55c _ZN7CHBListI11SDiagItem16E6insertEiiPKS0_=0x08fda440 _ZN7CHBListI20CRBDiagBlockListItemED1Ev=0x093a5898 _ZN7CHBListI11SDiagItem17E6appendERKS0_=0x093a5d3c _ZN7CHBListI11SDiagItem17E6insertEiiPKS0_=0x093a5c3c _ZN7CHBListI11SDiagItem18EC1Ev=0x093a5f8c _ZN11SDiagItem18C1Ev=0x093a6c94 _ZN7CHBListI11SDiagItem19E6appendERKS0_=0x093a636c _ZN7CHBListI11SDiagItem19E6insertEiiPKS0_=0x093a6200 _ZN7CHBListI11SDiagItem20EC1Ev=0x093a63b8 _ZN11SDiagItem20C1Ev=0x093a63a0 _ZN7CHBListI11SDiagItem21EC1Ev=0x093a7b58 _ZN11SDiagItem21C1Ev=0x093a7b28 _ZN7CHBListI11SDiagItem22E4swapERS1_=0x093aa7cc _ZN7CHBListI11SDiagItem23EC1Ev=0x093b4224 _ZN11SDiagItem23C1Ev=0x093b420c */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SDiagItem1 {};

struct SDiagItem2 {
    SDiagItem2();
};

struct CMemoryRange {
    CMemoryRange();
};

struct SDiagItem3 {};

struct SDiagItem4 {};

struct SDiagItem5 {};

struct CDtcRequestQueueItem {};

struct SDiagItem6 {};

struct CDiagParameter {
    CDiagParameter();
};

struct SDiagItem7 {};

struct CDiagClientListItem {};

struct SDiagItem8 {
    SDiagItem8();
};

struct SDiagItem9 {
    SDiagItem9();
};

struct SDiagItem10 {};

struct CRBDiagServiceKeyItem {};

struct SDiagItem11 {};

struct SDiagItem12 {
    SDiagItem12();
};

struct SDiagItem13 {};

struct SDiagItem14 {};

struct SDiagItem15 {};

struct SDiagItem16 {};

struct CRBDiagBlockListItem {};

struct SDiagItem17 {};

struct SDiagItem18 {
    SDiagItem18();
};

struct SDiagItem19 {};

struct SDiagItem20 {
    SDiagItem20();
};

struct SDiagItem21 {
    SDiagItem21();
};

struct SDiagItem22 {};

struct SDiagItem23 {
    SDiagItem23();
};

extern template class CHBList<SDiagItem1>;
extern template class CHBList<SDiagItem2>;
extern template class CHBList<CMemoryRange>;
extern template class CHBList<SDiagItem3>;
extern template class CHBList<SDiagItem4>;
extern template class CHBList<SDiagItem5>;
extern template class CHBList<CDtcRequestQueueItem>;
extern template class CHBList<SDiagItem6>;
extern template class CHBList<CDiagParameter>;
extern template class CHBList<SDiagItem7>;
extern template class CHBList<CDiagClientListItem>;
extern template class CHBList<SDiagItem8>;
extern template class CHBList<SDiagItem9>;
extern template class CHBList<SDiagItem10>;
extern template class CHBList<CRBDiagServiceKeyItem>;
extern template class CHBList<SDiagItem11>;
extern template class CHBList<SDiagItem12>;
extern template class CHBList<SDiagItem13>;
extern template class CHBList<SDiagItem14>;
extern template class CHBList<SDiagItem15>;
extern template class CHBList<SDiagItem16>;
extern template class CHBList<CRBDiagBlockListItem>;
extern template class CHBList<SDiagItem17>;
extern template class CHBList<SDiagItem18>;
extern template class CHBList<SDiagItem19>;
extern template class CHBList<SDiagItem20>;
extern template class CHBList<SDiagItem21>;
extern template class CHBList<SDiagItem22>;
extern template class CHBList<SDiagItem23>;

template void CHBList<SDiagItem1>::swap(CHBList<SDiagItem1> &);
template CHBList<SDiagItem2>::CHBList();
template CHBList<CMemoryRange>::CHBList();
template CHBList<CMemoryRange>::~CHBList();
template void CHBList<SDiagItem3>::swap(CHBList<SDiagItem3> &);
template void CHBList<SDiagItem4>::append(const SDiagItem4 &);
template void CHBList<SDiagItem5>::append(const SDiagItem5 &);
template CHBList<CDtcRequestQueueItem>::~CHBList();
template void CHBList<SDiagItem6>::swap(CHBList<SDiagItem6> &);
template CHBList<CDiagParameter>::CHBList();
template void CHBList<SDiagItem7>::append(const SDiagItem7 &);
template CHBList<CDiagClientListItem>::~CHBList();
template CHBList<SDiagItem8>::CHBList();
template CHBList<SDiagItem9>::CHBList();
template void CHBList<SDiagItem10>::append(const SDiagItem10 &);
template CHBList<CRBDiagServiceKeyItem>::~CHBList();
template void CHBList<SDiagItem11>::append(const SDiagItem11 &);
template CHBList<SDiagItem12>::CHBList();
template CHBList<SDiagItem13>::~CHBList();
template CHBList<SDiagItem14>::~CHBList();
template void CHBList<SDiagItem15>::append(const SDiagItem15 &);
template void CHBList<SDiagItem16>::append(const SDiagItem16 &);
template CHBList<CRBDiagBlockListItem>::~CHBList();
template void CHBList<SDiagItem17>::append(const SDiagItem17 &);
template CHBList<SDiagItem18>::CHBList();
template void CHBList<SDiagItem19>::append(const SDiagItem19 &);
template CHBList<SDiagItem20>::CHBList();
template CHBList<SDiagItem21>::CHBList();
template void CHBList<SDiagItem22>::swap(CHBList<SDiagItem22> &);
template CHBList<SDiagItem23>::CHBList();
