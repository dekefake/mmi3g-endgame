/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI11SAudioItem1EC1Ev=0x0807cbc0 _ZN11SAudioItem1C1Ev=0x0807cbac _ZN7CHBListI18CEntSourceListItemED1Ev=0x0838bdfc _ZN7CHBListI11SAudioItem2E6appendERKS0_=0x0838c218 _ZN7CHBListI11SAudioItem2E6insertEiiPKS0_=0x0838c100 _ZN7CHBListI11SAudioItem3E4swapERS1_=0x0838f648 _ZN7CHBListI11SAudioItem4EC1Ev=0x084298e4 _ZN11SAudioItem4C1Ev=0x08429618 _ZN7CHBListI11SAudioItem5EC1Ev=0x08429994 _ZN11SAudioItem5C1Ev=0x0843670c _ZN7CHBListI32CSGVideoManagementAttribute1ItemED1Ev=0x08429a0c _ZN7CHBListI19CSlotStatusListItemED1Ev=0x0844b764 _ZN7CHBListI9CDriveRefEC1Ev=0x0844b980 _ZN9CDriveRefC1Ev=0x08f70374 _ZN7CHBListI11SAudioItem6E4swapERS1_=0x0844bb14 _ZN7CHBListI11SAudioItem7E4swapERS1_=0x0844bb80 _ZN7CHBListI12CAudioMediumEC1Ev=0x085d4314 _ZN12CAudioMediumC1Ev=0x085d42fc _ZN7CHBListI10CMediaFileEC1Ev=0x085d43b0 _ZN10CMediaFileC1Ev=0x085d4334 _ZN7CHBListI12CMediaFolderEC1Ev=0x085d43e8 _ZN12CMediaFolderC1Ev=0x085d43d0 _ZN7CHBListI11SAudioItem8E6appendERKS0_=0x085d6638 _ZN7CHBListI11SAudioItem8E6insertEiiPKS0_=0x085d64cc _ZN7CHBListI11SAudioItem9E6appendERKS0_=0x085d67c4 _ZN7CHBListI11SAudioItem9E6insertEiiPKS0_=0x085d6654 _ZN7CHBListI12SAudioItem10E6appendERKS0_=0x085d6c64 _ZN7CHBListI12SAudioItem10E6insertEiiPKS0_=0x085d6b08 _ZN7CHBListI12SAudioItem11EC1Ev=0x085d7080 _ZN12SAudioItem11C1Ev=0x085d7064 _ZN7CHBListI12SAudioItem12EC1Ev=0x085d7320 _ZN12SAudioItem12C1Ev=0x085d7304 _ZN7CHBListI12SAudioItem13E6appendERKS0_=0x085d7bdc _ZN7CHBListI12SAudioItem13E6insertEiiPKS0_=0x085d7a70 _ZN7CHBListI12SAudioItem14E4swapERS1_=0x08f80360 _ZN7CHBListI12SAudioItem15E4swapERS1_=0x08f803cc _ZN7CHBListI18ConfigureFlagsItemEC1Ev=0x09053230 _ZN18ConfigureFlagsItemC1Ev=0x09052bf4 _ZN7CHBListI12SAudioItem16E4swapERS1_=0x09062e24 _ZN7CHBListI12SAudioItem17E4swapERS1_=0x09062e50 _ZN7CHBListI12SAudioItem18E4swapERS1_=0x09062e7c _ZN7CHBListI12SAudioItem19E4swapERS1_=0x0906aba8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SAudioItem1 {
    SAudioItem1();
};

struct CEntSourceListItem {};

struct SAudioItem2 {};

struct SAudioItem3 {};

struct SAudioItem4 {
    SAudioItem4();
};

struct SAudioItem5 {
    SAudioItem5();
};

struct CSGVideoManagementAttribute1Item {};

struct CSlotStatusListItem {};

struct CDriveRef {
    CDriveRef();
};

struct SAudioItem6 {};

struct SAudioItem7 {};

struct CAudioMedium {
    CAudioMedium();
};

struct CMediaFile {
    CMediaFile();
};

struct CMediaFolder {
    CMediaFolder();
};

struct SAudioItem8 {};

struct SAudioItem9 {};

struct SAudioItem10 {};

struct SAudioItem11 {
    SAudioItem11();
};

struct SAudioItem12 {
    SAudioItem12();
};

struct SAudioItem13 {};

struct SAudioItem14 {};

struct SAudioItem15 {};

struct ConfigureFlagsItem {
    ConfigureFlagsItem();
};

struct SAudioItem16 {};

struct SAudioItem17 {};

struct SAudioItem18 {};

struct SAudioItem19 {};

extern template class CHBList<SAudioItem1>;
extern template class CHBList<CEntSourceListItem>;
extern template class CHBList<SAudioItem2>;
extern template class CHBList<SAudioItem3>;
extern template class CHBList<SAudioItem4>;
extern template class CHBList<SAudioItem5>;
extern template class CHBList<CSGVideoManagementAttribute1Item>;
extern template class CHBList<CSlotStatusListItem>;
extern template class CHBList<CDriveRef>;
extern template class CHBList<SAudioItem6>;
extern template class CHBList<SAudioItem7>;
extern template class CHBList<CAudioMedium>;
extern template class CHBList<CMediaFile>;
extern template class CHBList<CMediaFolder>;
extern template class CHBList<SAudioItem8>;
extern template class CHBList<SAudioItem9>;
extern template class CHBList<SAudioItem10>;
extern template class CHBList<SAudioItem11>;
extern template class CHBList<SAudioItem12>;
extern template class CHBList<SAudioItem13>;
extern template class CHBList<SAudioItem14>;
extern template class CHBList<SAudioItem15>;
extern template class CHBList<ConfigureFlagsItem>;
extern template class CHBList<SAudioItem16>;
extern template class CHBList<SAudioItem17>;
extern template class CHBList<SAudioItem18>;
extern template class CHBList<SAudioItem19>;

template CHBList<SAudioItem1>::CHBList();
template CHBList<CEntSourceListItem>::~CHBList();
template void CHBList<SAudioItem2>::append(const SAudioItem2 &);
template void CHBList<SAudioItem3>::swap(CHBList<SAudioItem3> &);
template CHBList<SAudioItem4>::CHBList();
template CHBList<SAudioItem5>::CHBList();
template CHBList<CSGVideoManagementAttribute1Item>::~CHBList();
template CHBList<CSlotStatusListItem>::~CHBList();
template CHBList<CDriveRef>::CHBList();
template void CHBList<SAudioItem6>::swap(CHBList<SAudioItem6> &);
template void CHBList<SAudioItem7>::swap(CHBList<SAudioItem7> &);
template CHBList<CAudioMedium>::CHBList();
template CHBList<CMediaFile>::CHBList();
template CHBList<CMediaFolder>::CHBList();
template void CHBList<SAudioItem8>::append(const SAudioItem8 &);
template void CHBList<SAudioItem9>::append(const SAudioItem9 &);
template void CHBList<SAudioItem10>::append(const SAudioItem10 &);
template CHBList<SAudioItem11>::CHBList();
template CHBList<SAudioItem12>::CHBList();
template void CHBList<SAudioItem13>::append(const SAudioItem13 &);
template void CHBList<SAudioItem14>::swap(CHBList<SAudioItem14> &);
template void CHBList<SAudioItem15>::swap(CHBList<SAudioItem15> &);
template CHBList<ConfigureFlagsItem>::CHBList();
template void CHBList<SAudioItem16>::swap(CHBList<SAudioItem16> &);
template void CHBList<SAudioItem17>::swap(CHBList<SAudioItem17> &);
template void CHBList<SAudioItem18>::swap(CHBList<SAudioItem18> &);
template void CHBList<SAudioItem19>::swap(CHBList<SAudioItem19> &);
