/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce=_ZN9CUopVideoD0Ev,_ZTvn4_n276_N9CUopVideoD0Ev,_ZTv0_n276_N9CUopVideoD0Ev,_ZN9CUopVideoD1Ev,_ZTvn4_n276_N9CUopVideoD1Ev,_ZTv0_n276_N9CUopVideoD1Ev,_ZN9CUopAudioD0Ev,_ZTvn4_n276_N9CUopAudioD0Ev,_ZTv0_n276_N9CUopAudioD0Ev,_ZN9CUopAudioD1Ev,_ZTvn4_n276_N9CUopAudioD1Ev,_ZTv0_n276_N9CUopAudioD1Ev,_ZTvn4_n276_N4CUopD1Ev,_ZTv0_n276_N4CUopD1Ev,_ZThn4_N4CUopD1Ev,_ZTvn4_n276_N4CUopD0Ev,_ZTv0_n276_N4CUopD0Ev,_ZThn4_N4CUopD0Ev,_ZTv0_n12_N4CUop2u0EP7ub_confi,_ZThn4_N4CUop2u0EP7ub_confi,_ZTv0_n16_N4CUop2u1Ei,_ZThn4_N4CUop2u1Ei,_ZTv0_n20_N4CUop2u2Eii,_ZThn4_N4CUop2u2Eii,_ZTv0_n24_N4CUop2u3Eii,_ZThn4_N4CUop2u3Eii,_ZTv0_n40_N4CUop2u7Ei,_ZThn4_N4CUop2u7Ei,_ZTv0_n44_N4CUop2u8Ei,_ZThn4_N4CUop2u8Ei,_ZTv0_n48_N4CUop2u9Ei,_ZThn4_N4CUop2u9Ei,_ZTv0_n52_N4CUop3u10Ei,_ZThn4_N4CUop3u10Ei,_ZTv0_n56_N4CUop3u11Ei,_ZThn4_N4CUop3u11Ei,_ZTv0_n60_N4CUop3u12Eii,_ZThn4_N4CUop3u12Eii,_ZTv0_n64_N4CUop3u13Ei,_ZThn4_N4CUop3u13Ei,_ZTv0_n68_N4CUop3u14Ei,_ZThn4_N4CUop3u14Ei,_ZTv0_n72_N4CUop3u15Ei,_ZThn4_N4CUop3u15Ei,_ZTv0_n76_N4CUop3u16Ei,_ZThn4_N4CUop3u16Ei,_ZTv0_n80_N4CUop3u17Ei,_ZThn4_N4CUop3u17Ei,_ZTv0_n84_N4CUop3u18Ei,_ZThn4_N4CUop3u18Ei,_ZTv0_n88_N4CUop3u19Ei,_ZThn4_N4CUop3u19Ei,_ZTv0_n92_N4CUop3u20Ei,_ZThn4_N4CUop3u20Ei,_ZTv0_n96_N4CUop3u21Eii,_ZThn4_N4CUop3u21Eii,_ZTv0_n100_N4CUop3u22Ei,_ZThn4_N4CUop3u22Ei,_ZTv0_n104_N4CUop3u23Ei,_ZThn4_N4CUop3u23Ei,_ZTv0_n108_N4CUop3u24Ei,_ZThn4_N4CUop3u24Ei,_ZTv0_n112_N4CUop3u25Eti,_ZThn4_N4CUop3u25Eti,_ZTv0_n116_N4CUop3u26Eii,_ZThn4_N4CUop3u26Eii,_ZTv0_n120_N4CUop3u27Eiii,_ZThn4_N4CUop3u27Eiii,_ZTv0_n124_N4CUop3u28Eii,_ZThn4_N4CUop3u28Eii,_ZTv0_n128_N4CUop3u29Eii,_ZThn4_N4CUop3u29Eii */
/* asmtree-syms: _ZdlPv=0x08045420 */
#include "nv_uop_base.h"

struct CUopVideo : virtual CUopBase {
    CUopVideo(ub_title *o);
    int u0(ub_conf *a, int b);
    int u1(int a);
    int u2(int a, int b);
    int u3(int a, int b);
    int u7(int a);
    int u8(int a);
    int u9(int a);
    int u10(int a);
    int u11(int a);
    int u12(int a, int b);
    int u13(int a);
    int u14(int a);
    int u15(int a);
    int u16(int a);
    int u17(int a);
    int u18(int a);
    int u19(int a);
    int u20(int a);
    int u21(int a, int b);
    int u22(int a);
    int u23(int a);
    int u24(int a);
    int u25(unsigned short a, int b);
    int u26(int a, int b);
    int u27(int a, int b, int c);
    int u28(int a, int b);
    int u29(int a, int b);
    int u30(int a, int b);
    int u31(int a, int b, int c, int d, int e);
    int u32(int a, int b, int c, int d, int e);
    int u33(int a, int b);
    int u34(int a, int b);
    int u35(unsigned short a, int b, int c);
    int u36(unsigned short a, int b, int c);
    int u38(int a);
    int u39(int a, int b);
    int u40(int a, int b);
    int u41(int a);
    int u42(int a);
    int u43(int a);
    int u44(int a);
    int u45(unsigned short a);
    int u46(int a);
    int u47(int a, int b, int c, int d);
    int u48(int a, int b, int c, int d);
    int u49();
};

struct CUopAudio : virtual CUopBase {
    CUopAudio(ub_title *o);
    int u0(ub_conf *a, int b);
    int u1(int a);
    int u2(int a, int b);
    int u3(int a, int b);
    int u7(int a);
    int u8(int a);
    int u9(int a);
    int u10(int a);
    int u11(int a);
    int u12(int a, int b);
    int u13(int a);
    int u14(int a);
    int u15(int a);
    int u16(int a);
    int u17(int a);
    int u18(int a);
    int u19(int a);
    int u20(int a);
    int u21(int a, int b);
    int u22(int a);
    int u23(int a);
    int u24(int a);
    int u25(unsigned short a, int b);
    int u26(int a, int b);
    int u27(int a, int b, int c);
    int u28(int a, int b);
    int u29(int a, int b);
    int u50(int a);
    int u51(int a, int b);
    int u52(int a, int b);
    int u53(int a);
    int u54(int a);
    int u55();
    int u56();
    int u57();
    int u58();
    int u59();
    int u60();
    int u61(int a);
    int u62(unsigned short a);
    int u63(int a);
    int u64(int a, int b);
    int u65(int a, int b);
};

struct CUop : CUopVideo, CUopAudio {
    CUop(ub_title *o);
    virtual ~CUop() {}
    int u0(ub_conf *a, int b) __asm__("FUN_0825bac0");
    int u1(int a) __asm__("FUN_0825bd80");
    int u2(int a, int b) __asm__("FUN_0825c020");
    int u3(int a, int b) __asm__("FUN_0825c240");
    int u7(int a) __asm__("FUN_0825c460");
    int u8(int a) __asm__("FUN_0825c660");
    int u9(int a) __asm__("FUN_0825c860");
    int u10(int a) __asm__("FUN_0825ca60");
    int u11(int a) __asm__("FUN_0825cc60");
    int u12(int a, int b) __asm__("FUN_0825ce60");
    int u13(int a) __asm__("FUN_0825d080");
    int u14(int a) __asm__("FUN_0825d280");
    int u15(int a) __asm__("FUN_0825d480");
    int u16(int a) __asm__("FUN_0825d680");
    int u17(int a) __asm__("FUN_0825d880");
    int u18(int a) __asm__("FUN_0825da80");
    int u19(int a) __asm__("FUN_0825dc80");
    int u20(int a) __asm__("FUN_0825de80");
    int u21(int a, int b) __asm__("FUN_0825e080");
    int u22(int a) __asm__("FUN_0825e2a0");
    int u23(int a) __asm__("FUN_0825e4a0");
    int u24(int a) __asm__("FUN_0825e6a0");
    int u25(unsigned short a, int b) __asm__("FUN_0825e8a0");
    int u26(int a, int b) __asm__("FUN_0825eac0");
    int u27(int a, int b, int c) __asm__("FUN_0825ece0");
    int u28(int a, int b) __asm__("FUN_0825ef00");
    int u29(int a, int b) __asm__("FUN_0825f120");
};

inline int CUop::u0(ub_conf *, int) { return 0; }
inline int CUop::u1(int) { return 0; }
inline int CUop::u2(int, int) { return 0; }
inline int CUop::u3(int, int) { return 0; }
inline int CUop::u7(int) { return 0; }
inline int CUop::u8(int) { return 0; }
inline int CUop::u9(int) { return 0; }
inline int CUop::u10(int) { return 0; }
inline int CUop::u11(int) { return 0; }
inline int CUop::u12(int, int) { return 0; }
inline int CUop::u13(int) { return 0; }
inline int CUop::u14(int) { return 0; }
inline int CUop::u15(int) { return 0; }
inline int CUop::u16(int) { return 0; }
inline int CUop::u17(int) { return 0; }
inline int CUop::u18(int) { return 0; }
inline int CUop::u19(int) { return 0; }
inline int CUop::u20(int) { return 0; }
inline int CUop::u21(int, int) { return 0; }
inline int CUop::u22(int) { return 0; }
inline int CUop::u23(int) { return 0; }
inline int CUop::u24(int) { return 0; }
inline int CUop::u25(unsigned short, int) { return 0; }
inline int CUop::u26(int, int) { return 0; }
inline int CUop::u27(int, int, int) { return 0; }
inline int CUop::u28(int, int) { return 0; }
inline int CUop::u29(int, int) { return 0; }

inline CUopBase::~CUopBase() {}

__asm__(".set _ZTVN6NvmDvd4IUopE, 0x082b2d90 - 8");
__asm__(".set _ZTV5CBase, 0x082bb72c - 8");
__asm__(".set _ZTV9CUopVideo, 0x082c27c8");
__asm__(".set _ZTV9CUopAudio, 0x082c2c90");

inline CUopBase::CUopBase(ub_title *o) : CBase(o) {}
inline CUopVideo::CUopVideo(ub_title *o) : CUopBase(o) {}
inline CUopAudio::CUopAudio(ub_title *o) : CUopBase(o) {}
inline CUop::CUop(ub_title *o) : CUopBase(o), CUopVideo(o), CUopAudio(o) {}

inline void *operator new(unsigned, void *p) throw() { return p; }

template <class T> void make(void *p)
{
    new (p) T((ub_title *)0);
}
template void make<CUop>(void *);
