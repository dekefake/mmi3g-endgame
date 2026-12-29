/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN19SMapViewerListItem1C1Ev=0x08d66ca8 _Z10hbListCopyI19SMapViewerListItem1EvPT_PKS1_i=0x08112a10 _ZN25SMapViewerListItem1MemberD1Ev=0x0834043a _ZN7CHBListI19SMapViewerListItem1E6insertEiiPKS0_=0x081196f0 _ZN19SMapViewerListItem2C1Ev=0x0855ce58 _Z10hbListCopyI19SMapViewerListItem2EvPT_PKS1_i=0x0855d270 _ZN25SMapViewerListItem2MemberD1Ev=0x08111c58 _ZN7CHBListI19SMapViewerListItem2E6insertEiiPKS0_=0x0855d2ec _ZN19SMapViewerListItem3C1Ev=0x0816ab80 _Z10hbListCopyI19SMapViewerListItem3EvPT_PKS1_i=0x0816bbc4 _ZN7CHBListI19SMapViewerListItem3E6insertEiiPKS0_=0x0856adcc _ZN19SMapViewerListItem4C1Ev=0x08d0b728 _Z10hbListCopyI19SMapViewerListItem4EvPT_PKS1_i=0x08d0c10c _ZN7CHBListI19SMapViewerListItem4E7reserveEi=0x08d0c174 */
#include "CHBList.h"

struct SMapViewerListItem1Member {
    ~SMapViewerListItem1Member();
};
struct SMapViewerListItem1 {
    SMapViewerListItem1();
    SMapViewerListItem1 &operator=(const SMapViewerListItem1 &e) __asm__("FUN_08d66d00");
    char m_a[4];
    SMapViewerListItem1Member m_m;
    char m_b[15];
};
template void CHBList<SMapViewerListItem1>::insert(int index, int n, const SMapViewerListItem1 *values);

struct SMapViewerListItem2Member {
    ~SMapViewerListItem2Member();
};
struct SMapViewerListItem2 {
    SMapViewerListItem2();
    SMapViewerListItem2 &operator=(const SMapViewerListItem2 &e) __asm__("FUN_0855d23c");
    char m_a[8];
    SMapViewerListItem2Member m_m;
    char m_b[35];
};
template void CHBList<SMapViewerListItem2>::insert(int index, int n, const SMapViewerListItem2 *values);

struct SMapViewerListItem3 {
    SMapViewerListItem3();
    ~SMapViewerListItem3() {}
    SMapViewerListItem3 &operator=(const SMapViewerListItem3 &e) __asm__("FUN_08d31104");
    char m_d[32];
};
template void CHBList<SMapViewerListItem3>::insert(int index, int n, const SMapViewerListItem3 *values);

struct SMapViewerListItem4 {
    SMapViewerListItem4();
    char m_d[16];
};
template void CHBList<SMapViewerListItem4>::reserve(int n);
