/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI12CSmsListItemEC1Ev=0x0895dabc _ZN12CSmsListItemC1Ev=0x08968b88 _ZN7CHBListI9SSmsItem1E4swapERS1_=0x0895dcc0 _ZN7CHBListI9CSmsEntryEC1Ev=0x08961f24 _ZN9CSmsEntryC1Ev=0x0907b0cc _ZN7CHBListI10CSmsFolderEC1Ev=0x089624f8 _ZN10CSmsFolderC1Ev=0x0907b086 _ZN7CHBListI10CSmsObjectEC1Ev=0x08962d18 _ZN10CSmsObjectC1Ev=0x08962030 _ZN7CHBListI9SSmsItem2EC1Ev=0x08962e04 _ZN9SSmsItem2C1Ev=0x08962dec _ZN7CHBListI9SSmsItem3E4swapERS1_=0x08963ee4 _ZN7CHBListI9SSmsItem4E4swapERS1_=0x08963f10 _ZN7CHBListI9SSmsItem5E4swapERS1_=0x08963f3c _ZN7CHBListI9SSmsItem6EC1Ev=0x089642a0 _ZN9SSmsItem6C1Ev=0x0896428c _ZN7CHBListI9SSmsItem7E6appendERKS0_=0x0896482c _ZN7CHBListI9SSmsItem7E6insertEiiPKS0_=0x089646c0 _ZN7CHBListI15CSmsStorageInfoE6appendERKS0_=0x08964e78 _ZN7CHBListI15CSmsStorageInfoE6insertEiiPKS0_=0x08964d40 _ZN7CHBListI9SSmsItem8E6appendERKS0_=0x0896516c _ZN7CHBListI9SSmsItem8E6insertEiiPKS0_=0x08965000 _ZN7CHBListI9SSmsItem9E4swapERS1_=0x08966b9c _ZN7CHBListI15CSmsJobListItemED1Ev=0x08967e58 _ZN7CHBListI10SSmsItem10E6appendERKS0_=0x08968784 _ZN7CHBListI10SSmsItem10E6insertEiiPKS0_=0x08968684 _ZN7CHBListI12CPhoneNumberEC1Ev=0x0896a150 _ZN12CPhoneNumberC1Ev=0x09072fbc _ZN7CHBListI10SSmsItem11E6appendERKS0_=0x08971c18 _ZN7CHBListI10SSmsItem11E6insertEiiPKS0_=0x08971aa8 _ZN7CHBListI10SSmsItem12EC1Ev=0x08f7ac24 _ZN10SSmsItem12C1Ev=0x08f7ac0e */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct CSmsListItem {
    CSmsListItem();
};

struct SSmsItem1 {};

struct CSmsEntry {
    CSmsEntry();
};

struct CSmsFolder {
    CSmsFolder();
};

struct CSmsObject {
    CSmsObject();
};

struct SSmsItem2 {
    SSmsItem2();
};

struct SSmsItem3 {};

struct SSmsItem4 {};

struct SSmsItem5 {};

struct SSmsItem6 {
    SSmsItem6();
};

struct SSmsItem7 {};

struct CSmsStorageInfo {};

struct SSmsItem8 {};

struct SSmsItem9 {};

struct CSmsJobListItem {};

struct SSmsItem10 {};

struct CPhoneNumber {
    CPhoneNumber();
};

struct SSmsItem11 {};

struct SSmsItem12 {
    SSmsItem12();
};

extern template class CHBList<CSmsListItem>;
extern template class CHBList<SSmsItem1>;
extern template class CHBList<CSmsEntry>;
extern template class CHBList<CSmsFolder>;
extern template class CHBList<CSmsObject>;
extern template class CHBList<SSmsItem2>;
extern template class CHBList<SSmsItem3>;
extern template class CHBList<SSmsItem4>;
extern template class CHBList<SSmsItem5>;
extern template class CHBList<SSmsItem6>;
extern template class CHBList<SSmsItem7>;
extern template class CHBList<CSmsStorageInfo>;
extern template class CHBList<SSmsItem8>;
extern template class CHBList<SSmsItem9>;
extern template class CHBList<CSmsJobListItem>;
extern template class CHBList<SSmsItem10>;
extern template class CHBList<CPhoneNumber>;
extern template class CHBList<SSmsItem11>;
extern template class CHBList<SSmsItem12>;

template CHBList<CSmsListItem>::CHBList();
template void CHBList<SSmsItem1>::swap(CHBList<SSmsItem1> &);
template CHBList<CSmsEntry>::CHBList();
template CHBList<CSmsFolder>::CHBList();
template CHBList<CSmsObject>::CHBList();
template CHBList<SSmsItem2>::CHBList();
template void CHBList<SSmsItem3>::swap(CHBList<SSmsItem3> &);
template void CHBList<SSmsItem4>::swap(CHBList<SSmsItem4> &);
template void CHBList<SSmsItem5>::swap(CHBList<SSmsItem5> &);
template CHBList<SSmsItem6>::CHBList();
template void CHBList<SSmsItem7>::append(const SSmsItem7 &);
template void CHBList<CSmsStorageInfo>::append(const CSmsStorageInfo &);
template void CHBList<SSmsItem8>::append(const SSmsItem8 &);
template void CHBList<SSmsItem9>::swap(CHBList<SSmsItem9> &);
template CHBList<CSmsJobListItem>::~CHBList();
template void CHBList<SSmsItem10>::append(const SSmsItem10 &);
template CHBList<CPhoneNumber>::CHBList();
template void CHBList<SSmsItem11>::append(const SSmsItem11 &);
template CHBList<SSmsItem12>::CHBList();
