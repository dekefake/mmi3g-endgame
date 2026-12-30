/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN17SSwdlListReserve1C1Ev=0x086128e4 _ZN17SSwdlListReserve1D1Ev=0x0860a544 _Z10hbListCopyI17SSwdlListReserve1EvPT_PKS1_i=0x0861c24c _ZN7CHBListI17SSwdlListReserve1E7reserveEi=0x0868b4e0 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN17SSwdlListReserve2C1Ev=0x0868ad04 _ZN17SSwdlListReserve2D1Ev=0x0868a3bc _Z10hbListCopyI17SSwdlListReserve2EvPT_PKS1_i=0x0868b8bc _ZN7CHBListI17SSwdlListReserve2E7reserveEi=0x0868b938 _ZN17SSwdlListReserve3C1Ev=0x0861e660 _ZN17SSwdlListReserve3D1Ev=0x0861da30 _Z10hbListCopyI17SSwdlListReserve3EvPT_PKS1_i=0x08620930 _ZN7CHBListI17SSwdlListReserve3E7reserveEi=0x086a34a0 _ZN17SSwdlListReserve4C1Ev=0x086c79cc _ZN17SSwdlListReserve4D1Ev=0x08609ae0 _Z10hbListCopyI17SSwdlListReserve4EvPT_PKS1_i=0x086c7e84 _ZN7CHBListI17SSwdlListReserve4E7reserveEi=0x086c7f00 _ZN17SSwdlListReserve5C1Ev=0x086c9bfc _ZN17SSwdlListReserve5D1Ev=0x08609ae0 _Z10hbListCopyI17SSwdlListReserve5EvPT_PKS1_i=0x086ca7bc _ZN7CHBListI17SSwdlListReserve5E7reserveEi=0x086ca838 _ZN17SSwdlListReserve6C1Ev=0x086ab764 _ZN17SSwdlListReserve6D1Ev=0x08609ae0 _Z10hbListCopyI17SSwdlListReserve6EvPT_PKS1_i=0x086d31d8 _ZN7CHBListI17SSwdlListReserve6E7reserveEi=0x086d34c4 _ZN17SSwdlListReserve7C1Ev=0x0861e5dc _ZN17SSwdlListReserve7D1Ev=0x0861da70 _Z10hbListCopyI17SSwdlListReserve7EvPT_PKS1_i=0x08620674 _ZN7CHBListI17SSwdlListReserve7E7reserveEi=0x086eacf0 _ZN7CHBListI14SSwdlListCopy1EC1ERKS1_=0x0861f144 _Z10hbListCopyI14SSwdlListCopy1EvPT_PKS1_i=0x0861ef44 _ZN14SSwdlListCopy1C1Ev=0x0907b3f8 _ZN14SSwdlListCopy1C1ERKS_=0x0907b44c _ZN7CHBListI14SSwdlListCopy2EC1ERKS1_=0x08635404 _Z10hbListCopyI14SSwdlListCopy2EvPT_PKS1_i=0x0860eb30 _ZN14SSwdlListCopy2C1Ev=0x08609ac0 _ZN14SSwdlListCopy2C1ERKS_=0x08609b84 _ZN7CHBListI14SSwdlListCopy3EC1ERKS1_=0x08648424 _Z10hbListCopyI14SSwdlListCopy3EvPT_PKS1_i=0x08648208 _ZN14SSwdlListCopy3C1Ev=0x086df27c _ZN14SSwdlListCopy3C1ERKS_=0x08626318 */
#include "CHBList.h"

struct SSwdlListReserve1 {
    SSwdlListReserve1();
    ~SSwdlListReserve1();
    char m_d[16];
};
template void CHBList<SSwdlListReserve1>::reserve(int n);

struct SSwdlListReserve2 {
    SSwdlListReserve2();
    ~SSwdlListReserve2();
    char m_d[20];
};
template void CHBList<SSwdlListReserve2>::reserve(int n);

struct SSwdlListReserve3 {
    SSwdlListReserve3();
    ~SSwdlListReserve3();
    char m_d[8];
};
template void CHBList<SSwdlListReserve3>::reserve(int n);

struct SSwdlListReserve4 {
    SSwdlListReserve4();
    ~SSwdlListReserve4();
    char m_d[24];
};
template void CHBList<SSwdlListReserve4>::reserve(int n);

struct SSwdlListReserve5 {
    SSwdlListReserve5();
    ~SSwdlListReserve5();
    char m_d[32];
};
template void CHBList<SSwdlListReserve5>::reserve(int n);

struct SSwdlListReserve6 {
    SSwdlListReserve6();
    ~SSwdlListReserve6();
    char m_d[28];
};
template void CHBList<SSwdlListReserve6>::reserve(int n);

struct SSwdlListReserve7 {
    SSwdlListReserve7();
    ~SSwdlListReserve7();
    char m_d[8];
};
template void CHBList<SSwdlListReserve7>::reserve(int n);

struct SSwdlListCopy1 {
    SSwdlListCopy1();
    SSwdlListCopy1(const SSwdlListCopy1 &o);
    ~SSwdlListCopy1();
    char m_d[8];
};

template CHBList<SSwdlListCopy1>::CHBList(const CHBList &other);

struct SSwdlListCopy2 {
    SSwdlListCopy2();
    SSwdlListCopy2(const SSwdlListCopy2 &o);
    ~SSwdlListCopy2();
    char m_d[12];
};

template CHBList<SSwdlListCopy2>::CHBList(const CHBList &other);

struct SSwdlListCopy3 {
    SSwdlListCopy3();
    SSwdlListCopy3(const SSwdlListCopy3 &o);
    ~SSwdlListCopy3();
    char m_d[80];
};

template CHBList<SSwdlListCopy3>::CHBList(const CHBList &other);
