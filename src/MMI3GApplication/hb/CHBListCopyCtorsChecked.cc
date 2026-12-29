/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znaj=0x0807e760 _ZN7CHBListI16CHBDefaultEntryAEC1ERKS1_=0x0916d250 _Z10hbListCopyI16CHBDefaultEntryAEvPT_PKS1_i=0x088b8e18 _ZN16CHBDefaultEntryAC1Ev=0x09077094 _ZN7CHBListI16CHBDefaultEntryBEC1ERKS1_=0x091b8358 _Z10hbListCopyI16CHBDefaultEntryBEvPT_PKS1_i=0x089a62d8 _ZN16CHBDefaultEntryBC1Ev=0x0907c4b8 _ZN7CHBListI18CTimTunerStubEntryEC1ERKS1_=0x091ba610 _Z10hbListCopyI18CTimTunerStubEntryEvPT_PKS1_i=0x089a6874 _ZN18CTimTunerStubEntryC1Ev=0x0907c540 */
#include "CHBList.h"

struct CHBDefaultEntryA {
    CHBDefaultEntryA();
    int m_first;
    int m_second;
};
template CHBList<CHBDefaultEntryA>::CHBList(const CHBList &other);

struct CHBDefaultEntryB {
    CHBDefaultEntryB();
    int m_first;
    int m_second;
};
template CHBList<CHBDefaultEntryB>::CHBList(const CHBList &other);

struct CTimTunerStubEntry {
    CTimTunerStubEntry();
    int m_first;
    int m_second;
};
template CHBList<CTimTunerStubEntry>::CHBList(const CHBList &other);
