/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN15SSaListReserve1C1Ev=0x085bd1a8 _Z10hbListCopyI15SSaListReserve1EvPT_PKS1_i=0x085bd88c _ZN7CHBListI15SSaListReserve1E7reserveEi=0x085be6d8 _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN15SSaListReserve2C1Ev=0x085bf414 _Z10hbListCopyI15SSaListReserve2EvPT_PKS1_i=0x085bd99c _ZN7CHBListI15SSaListReserve2E7reserveEi=0x085be818 _ZN15SSaListReserve3C1Ev=0x085c0080 _Z10hbListCopyI15SSaListReserve3EvPT_PKS1_i=0x085bdbb8 _ZN7CHBListI15SSaListReserve3E7reserveEi=0x085beaa4 */
#pragma interface
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct SSaListReserve1 {
    SSaListReserve1();
    virtual ~SSaListReserve1();
    int m[4];
};

template <> void hbListCopy<SSaListReserve1>(SSaListReserve1 *dst, const SSaListReserve1 *src, int n);
template void CHBList<SSaListReserve1>::reserve(int n);

struct SSaListReserve2 {
    SSaListReserve2();
    virtual ~SSaListReserve2();
    int m[11];
};

template <> void hbListCopy<SSaListReserve2>(SSaListReserve2 *dst, const SSaListReserve2 *src, int n);
template void CHBList<SSaListReserve2>::reserve(int n);

struct SSaListReserve3 {
    SSaListReserve3();
    virtual ~SSaListReserve3();
    int m[5];
};

template <> void hbListCopy<SSaListReserve3>(SSaListReserve3 *dst, const SSaListReserve3 *src, int n);
template void CHBList<SSaListReserve3>::reserve(int n);
