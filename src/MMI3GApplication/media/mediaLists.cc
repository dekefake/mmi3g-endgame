/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI11CMediaStateEC1Ev=0x083d0758 _ZN11CMediaStateC1Ev=0x083d0710 _ZN7CHBListI11CMediaStateE6appendERKS0_=0x083d1120 _ZN7CHBListI11CMediaStateE6insertEiiPKS0_=0x083d0fb4 _ZN7CHBListI24CMediaDetectorMountpointEC1Ev=0x083d07e8 _ZN24CMediaDetectorMountpointC1Ev=0x08467838 _ZN7CHBListI11SMediaItem1E6appendERKS0_=0x083d1534 _ZN7CHBListI11SMediaItem1E6insertEiiPKS0_=0x083d13c8 _ZN7CHBListI11SMediaItem2E4swapERS1_=0x08467ecc _ZN7CHBListI11SMediaItem3E4swapERS1_=0x08467ef8 _ZN7CHBListI29CSGNADTelephonyAttribute1ItemED1Ev=0x08469c50 _ZN7CHBListI11SMediaItem4E4swapERS1_=0x08469dac _ZN7CHBListI11SMediaItem5E4swapERS1_=0x085d9750 _ZN7CHBListI11SMediaItem6E4swapERS1_=0x085da4bc _ZN7CHBListI11SMediaItem7E6appendERKS0_=0x085de37c _ZN7CHBListI11SMediaItem7E6insertEiiPKS0_=0x085de214 _ZN7CHBListI11SMediaItem8E6appendERKS0_=0x085de57c _ZN7CHBListI11SMediaItem8E6insertEiiPKS0_=0x085de414 _ZN7CHBListI11SMediaItem9E4swapERS1_=0x085f5f3c _ZN7CHBListI12SMediaItem10EC1Ev=0x085f7d50 _ZN12SMediaItem10C1Ev=0x085f7164 _ZN7CHBListI12SMediaItem11EC1Ev=0x085f7ee8 _ZN12SMediaItem11C1Ev=0x085f73cc _ZN7CHBListI12SMediaItem12E4swapERS1_=0x085f7f58 _ZN7CHBListI12SMediaItem13E4swapERS1_=0x085f7f84 _ZN7CHBListI9SLastModeEC1Ev=0x08783874 _ZN9SLastModeC1Ev=0x087836d4 _ZN7CHBListI12SMediaItem14E4swapERS1_=0x08783968 _ZN7CHBListI12SMediaItem15E6appendERKS0_=0x0879df94 _ZN7CHBListI12SMediaItem15E6insertEiiPKS0_=0x0879de74 _ZN7CHBListI1YEC1Ev=0x0879ea34 _ZN1YC1Ev=0x0879e9e4 _ZN7CHBListI8CSyncJobE6appendERKS0_=0x0879f1e4 _ZN7CHBListI8CSyncJobE6insertEiiPKS0_=0x0879f078 _ZN7CHBListI12SMediaItem16E4swapERS1_=0x087accbc _ZN7CHBListI12SMediaItem17EC1Ev=0x087cb348 _ZN12SMediaItem17C1Ev=0x087cb328 _ZN7CHBListI12SMediaItem18EC1Ev=0x087d0054 _ZN12SMediaItem18C1Ev=0x087d0034 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CMediaState {
    CMediaState();
};

struct CMediaDetectorMountpoint {
    CMediaDetectorMountpoint();
};

struct SMediaItem1 {};

struct SMediaItem2 {};

struct SMediaItem3 {};

struct CSGNADTelephonyAttribute1Item {};

struct SMediaItem4 {};

struct SMediaItem5 {};

struct SMediaItem6 {};

struct SMediaItem7 {};

struct SMediaItem8 {};

struct SMediaItem9 {};

struct SMediaItem10 {
    SMediaItem10();
};

struct SMediaItem11 {
    SMediaItem11();
};

struct SMediaItem12 {};

struct SMediaItem13 {};

struct SLastMode {
    SLastMode();
};

struct SMediaItem14 {};

struct SMediaItem15 {};

struct Y {
    Y();
};

struct CSyncJob {};

struct SMediaItem16 {};

struct SMediaItem17 {
    SMediaItem17();
};

struct SMediaItem18 {
    SMediaItem18();
};

extern template class CHBList<CMediaState>;
extern template class CHBList<CMediaDetectorMountpoint>;
extern template class CHBList<SMediaItem1>;
extern template class CHBList<SMediaItem2>;
extern template class CHBList<SMediaItem3>;
extern template class CHBList<CSGNADTelephonyAttribute1Item>;
extern template class CHBList<SMediaItem4>;
extern template class CHBList<SMediaItem5>;
extern template class CHBList<SMediaItem6>;
extern template class CHBList<SMediaItem7>;
extern template class CHBList<SMediaItem8>;
extern template class CHBList<SMediaItem9>;
extern template class CHBList<SMediaItem10>;
extern template class CHBList<SMediaItem11>;
extern template class CHBList<SMediaItem12>;
extern template class CHBList<SMediaItem13>;
extern template class CHBList<SLastMode>;
extern template class CHBList<SMediaItem14>;
extern template class CHBList<SMediaItem15>;
extern template class CHBList<Y>;
extern template class CHBList<CSyncJob>;
extern template class CHBList<SMediaItem16>;
extern template class CHBList<SMediaItem17>;
extern template class CHBList<SMediaItem18>;

template CHBList<CMediaState>::CHBList();
template CHBList<CMediaDetectorMountpoint>::CHBList();
template void CHBList<CMediaState>::append(const CMediaState &);
template void CHBList<SMediaItem1>::append(const SMediaItem1 &);
template void CHBList<SMediaItem2>::swap(CHBList<SMediaItem2> &);
template void CHBList<SMediaItem3>::swap(CHBList<SMediaItem3> &);
template CHBList<CSGNADTelephonyAttribute1Item>::~CHBList();
template void CHBList<SMediaItem4>::swap(CHBList<SMediaItem4> &);
template void CHBList<SMediaItem5>::swap(CHBList<SMediaItem5> &);
template void CHBList<SMediaItem6>::swap(CHBList<SMediaItem6> &);
template void CHBList<SMediaItem7>::append(const SMediaItem7 &);
template void CHBList<SMediaItem8>::append(const SMediaItem8 &);
template void CHBList<SMediaItem9>::swap(CHBList<SMediaItem9> &);
template CHBList<SMediaItem10>::CHBList();
template CHBList<SMediaItem11>::CHBList();
template void CHBList<SMediaItem12>::swap(CHBList<SMediaItem12> &);
template void CHBList<SMediaItem13>::swap(CHBList<SMediaItem13> &);
template CHBList<SLastMode>::CHBList();
template void CHBList<SMediaItem14>::swap(CHBList<SMediaItem14> &);
template void CHBList<SMediaItem15>::append(const SMediaItem15 &);
template CHBList<Y>::CHBList();
template void CHBList<CSyncJob>::append(const CSyncJob &);
template void CHBList<SMediaItem16>::swap(CHBList<SMediaItem16> &);
template CHBList<SMediaItem17>::CHBList();
template CHBList<SMediaItem18>::CHBList();
