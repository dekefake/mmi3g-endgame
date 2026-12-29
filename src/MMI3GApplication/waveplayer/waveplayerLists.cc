/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN7CHBListI16SWaveplayerItem1ED1Ev=0x0807b76c _ZN7CHBListI16SWaveplayerItem2E6appendERKS0_=0x0807bcb0 _ZN7CHBListI16SWaveplayerItem2E6insertEiiPKS0_=0x0807bb94 _ZN7CHBListI17CWaveDeviceConfigEC1Ev=0x085433f4 _ZN17CWaveDeviceConfigC1Ev=0x085432d4 _ZN7CHBListI16SWaveplayerItem3E4swapERS1_=0x085435a4 _ZN7CHBListI16SWaveplayerItem4EC1Ev=0x085437b8 _ZN16SWaveplayerItem4C1Ev=0x085437a0 _ZN7CHBListI16SWaveplayerItem5E6appendERKS0_=0x08544d5c _ZN7CHBListI16SWaveplayerItem5E6insertEiiPKS0_=0x08544bf0 _ZN7CHBListI16SWaveplayerItem6EC1Ev=0x08544e00 _ZN16SWaveplayerItem6C1Ev=0x08544de4 _ZN7CHBListI16SWaveplayerItem7E4swapERS1_=0x08544ffc _ZN7CHBListI18CWaveHWConfigEntryEC1Ev=0x08545718 _ZN18CWaveHWConfigEntryC1Ev=0x08545700 _ZN7CHBListI16SWaveplayerItem8EC1Ev=0x08548ac0 _ZN16SWaveplayerItem8C1Ev=0x08548aa8 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "../object/CHBListMembers.h"

struct SWaveplayerItem1 {};

struct SWaveplayerItem2 {};

struct CWaveDeviceConfig {
    CWaveDeviceConfig();
};

struct SWaveplayerItem3 {};

struct SWaveplayerItem4 {
    SWaveplayerItem4();
};

struct SWaveplayerItem5 {};

struct SWaveplayerItem6 {
    SWaveplayerItem6();
};

struct SWaveplayerItem7 {};

struct CWaveHWConfigEntry {
    CWaveHWConfigEntry();
};

struct SWaveplayerItem8 {
    SWaveplayerItem8();
};

extern template class CHBList<SWaveplayerItem1>;
extern template class CHBList<SWaveplayerItem2>;
extern template class CHBList<CWaveDeviceConfig>;
extern template class CHBList<SWaveplayerItem3>;
extern template class CHBList<SWaveplayerItem4>;
extern template class CHBList<SWaveplayerItem5>;
extern template class CHBList<SWaveplayerItem6>;
extern template class CHBList<SWaveplayerItem7>;
extern template class CHBList<CWaveHWConfigEntry>;
extern template class CHBList<SWaveplayerItem8>;

template CHBList<SWaveplayerItem1>::~CHBList();
template void CHBList<SWaveplayerItem2>::append(const SWaveplayerItem2 &);
template CHBList<CWaveDeviceConfig>::CHBList();
template void CHBList<SWaveplayerItem3>::swap(CHBList<SWaveplayerItem3> &);
template CHBList<SWaveplayerItem4>::CHBList();
template void CHBList<SWaveplayerItem5>::append(const SWaveplayerItem5 &);
template CHBList<SWaveplayerItem6>::CHBList();
template void CHBList<SWaveplayerItem7>::swap(CHBList<SWaveplayerItem7> &);
template CHBList<CWaveHWConfigEntry>::CHBList();
template CHBList<SWaveplayerItem8>::CHBList();
