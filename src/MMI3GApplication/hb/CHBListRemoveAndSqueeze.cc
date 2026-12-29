/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN17CPersistenceRecRmaSERKS_=0x0851d234 _ZN7CHBListI17CPersistenceRecRmE6removeEii=0x0851d2ac _ZN12CSwdlEntryRmaSERKS_=0x08656880 _ZN7CHBListI12CSwdlEntryRmE6removeEii=0x08657a18 _ZN13CWaveEntrySeqC1Ev=0x08544de4 _ZN13CWaveEntrySeqD1Ev=0x08544564 _Z10hbListCopyI13CWaveEntrySeqEvPT_PKS1_i=0x085459b8 _ZN7CHBListI13CWaveEntrySeqE7squeezeEv=0x08545b84 _ZN13CSwdlStrEntryC1Ev=0x08609ac0 _ZN13CSwdlStrEntryD1Ev=0x08609ae0 _Z10hbListCopyI13CSwdlStrEntryEvPT_PKS1_i=0x0860eb30 _ZN7CHBListI13CSwdlStrEntryE7squeezeEv=0x0867d940 _ZN13CSwdlDevEntryC1Ev=0x086c79cc _ZN13CSwdlDevEntryD1Ev=0x08609ae0 _Z10hbListCopyI13CSwdlDevEntryEvPT_PKS1_i=0x086c7e84 _ZN7CHBListI13CSwdlDevEntryE7squeezeEv=0x086c80a4 */
#include "CHBList.h"

struct CPersistenceRecRm {
    CPersistenceRecRm &operator=(const CPersistenceRecRm &other);
    char m_data[476];
};
template void CHBList<CPersistenceRecRm>::remove(int first, int last);

struct CSwdlEntryRm {
    CSwdlEntryRm &operator=(const CSwdlEntryRm &other);
    char m_data[132];
};
template void CHBList<CSwdlEntryRm>::remove(int first, int last);

struct CWaveEntrySeq {
    CWaveEntrySeq();
    ~CWaveEntrySeq();
    char m_data[44];
};
template void CHBList<CWaveEntrySeq>::squeeze();

struct CSwdlStrEntry {
    CSwdlStrEntry();
    ~CSwdlStrEntry();
    char m_data[12];
};
template void CHBList<CSwdlStrEntry>::squeeze();

struct CSwdlDevEntry {
    CSwdlDevEntry();
    ~CSwdlDevEntry();
    char m_data[24];
};
template void CHBList<CSwdlDevEntry>::squeeze();
