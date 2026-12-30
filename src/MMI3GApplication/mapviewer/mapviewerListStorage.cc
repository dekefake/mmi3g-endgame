/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN7CHBListI19SMapviewerListCopy1EC1ERKS1_=0x0855d078 _Z10hbListCopyI19SMapviewerListCopy1EvPT_PKS1_i=0x08112a10 _ZN19SMapviewerListCopy1C1Ev=0x08d66ca8 _ZN19SMapviewerListCopy1C1ERKS_=0x08d66cd0 _Znaj=0x0807e760 _ZN7CHBListI19SMapviewerListCopy2EC1ERKS1_=0x0856abfc _Z10hbListCopyI19SMapviewerListCopy2EvPT_PKS1_i=0x0856ab80 _ZN19SMapviewerListCopy2C1Ev=0x08569d58 _ZN19SMapviewerListCopy2C1ERKS_=0x0856a49c */
#include "CHBList.h"

struct SMapviewerListCopy1 {
    SMapviewerListCopy1();
    SMapviewerListCopy1(const SMapviewerListCopy1 &o);
    ~SMapviewerListCopy1();
    char m_d[20];
};
template CHBList<SMapviewerListCopy1>::CHBList(const CHBList &other);

struct SMapviewerListCopy2 {
    SMapviewerListCopy2();
    SMapviewerListCopy2(const SMapviewerListCopy2 &o);
    ~SMapviewerListCopy2();
    char m_d[116];
};
template CHBList<SMapviewerListCopy2>::CHBList(const CHBList &other);
