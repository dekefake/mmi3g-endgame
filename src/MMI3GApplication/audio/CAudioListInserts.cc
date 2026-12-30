/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN15CAudioItemEntryC1Ev=0x08474848 _Z10hbListCopyI15CAudioItemEntryEvPT_PKS1_i=0x084764dc _ZN9CHBStringD1Ev=0x08077774 _ZN7CHBListI15CAudioItemEntryE6insertEiiPKS0_=0x08faa898 _ZN17CAudioStreamEntryC1Ev=0x08475474 _Z10hbListCopyI17CAudioStreamEntryEvPT_PKS1_i=0x08476858 _ZN16CAudioEntryTokenD1Ev=0x080624a4 _ZN7CHBListI17CAudioStreamEntryE6insertEiiPKS0_=0x08faabc4 _Znaj=0x0807e760 _ZdaPv=0x0807e79c */
#include "CHBList.h"

struct CHBString {
    ~CHBString();
};

struct CAudioItemEntry {
    CAudioItemEntry();
    CAudioItemEntry &operator=(const CAudioItemEntry &other) __asm__("FUN_084764a4");
    char m_0[4];
    CHBString m_name;
    char m_tail[11];
};

struct CAudioEntryToken {
    ~CAudioEntryToken();
};

struct CAudioStreamEntry {
    CAudioStreamEntry();
    CAudioStreamEntry &operator=(const CAudioStreamEntry &other) __asm__("FUN_08476814");
    char m_0[16];
    CAudioEntryToken m_token;
    char m_tail[15];
};

template void CHBList<CAudioItemEntry>::insert(int index, int n, const CAudioItemEntry *values);
template void CHBList<CAudioStreamEntry>::insert(int index, int n, const CAudioStreamEntry *values);
