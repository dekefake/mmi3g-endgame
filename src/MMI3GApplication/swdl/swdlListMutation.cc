/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SSwdlListResize1E7reserveEi=0x08680564 _ZN7CHBListI16SSwdlListResize1E6resizeEiRKS0_=0x08680630 _ZN7CHBListI16SSwdlListResize2E7reserveEi=0x0868b4e0 _ZN7CHBListI16SSwdlListResize2E6resizeEiRKS0_=0x0868b5ac _ZN7CHBListI16SSwdlListResize3E7reserveEi=0x0868b938 _ZN7CHBListI16SSwdlListResize3E6resizeEiRKS0_=0x0868ba08 _ZN7CHBListI16SSwdlListResize4E7reserveEi=0x0869cab4 _ZN7CHBListI16SSwdlListResize4E6resizeEiRKS0_=0x0869cb28 _ZN7CHBListI16SSwdlListResize5E7reserveEi=0x086a34a0 _ZN7CHBListI16SSwdlListResize5E6resizeEiRKS0_=0x086a356c _ZN7CHBListI16SSwdlListResize6E7reserveEi=0x086c7f00 _ZN7CHBListI16SSwdlListResize6E6resizeEiRKS0_=0x086c7fd0 _ZN7CHBListI16SSwdlListResize7E7reserveEi=0x086ca838 _ZN7CHBListI16SSwdlListResize7E6resizeEiRKS0_=0x086ca904 _ZN7CHBListI16SSwdlListResize8E7reserveEi=0x086d34c4 _ZN7CHBListI16SSwdlListResize8E6resizeEiRKS0_=0x086d3594 _ZN7CHBListI16SSwdlListResize9E7reserveEi=0x086eacf0 _ZN7CHBListI16SSwdlListResize9E6resizeEiRKS0_=0x086eadbc _ZN7CHBListI16SSwdlListRemove1E6removeEii=0x08637818 _ZN7CHBListI16SSwdlListRemove2E6removeEii=0x0865b6c4 _ZN7CHBListI16SSwdlListRemove3E6removeEii=0x086623e8 _ZN7CHBListI16SSwdlListRemove4E6removeEii=0x08662078 _ZN7CHBListI16SSwdlListRemove5E6removeEii=0x08662288 _ZN7CHBListI16SSwdlListRemove6E6removeEii=0x08662708 _ZN7CHBListI16SSwdlListRemove7E6removeEii=0x08662834 _ZN7CHBListI16SSwdlListRemove8E6removeEii=0x08662920 _ZN7CHBListI16SSwdlListRemove9E6removeEii=0x08662a0c _ZN7CHBListI17SSwdlListRemove10E6removeEii=0x08662ddc _ZN7CHBListI17SSwdlListRemove11E6removeEii=0x08662e6c _ZN7CHBListI17SSwdlListRemove12E6removeEii=0x0861f91c _ZN7CHBListI17SSwdlListRemove13E6removeEii=0x08662b84 _ZN7CHBListI17SSwdlListRemove14E6removeEii=0x08662bfc _ZN7CHBListI17SSwdlListRemove15E6removeEii=0x08662c74 _ZN7CHBListI17SSwdlListRemove16E6removeEii=0x08662cec _ZN7CHBListI17SSwdlListRemove17E6removeEii=0x08662d64 _ZN7CHBListI17SSwdlListRemove18E6removeEii=0x08670158 */
#include "CHBList.h"

struct SSwdlListResize1 {
    SSwdlListResize1 &operator=(const SSwdlListResize1 &e) __asm__("FUN_08648190");
    char m_d[80];
};
template <> void CHBList<SSwdlListResize1>::reserve(int n);
template void CHBList<SSwdlListResize1>::resize(int n, const SSwdlListResize1 &fill);

struct SSwdlListResize2 {
    SSwdlListResize2 &operator=(const SSwdlListResize2 &e) __asm__("FUN_0860cf8c");
    char m_d[16];
};
template <> void CHBList<SSwdlListResize2>::reserve(int n);
template void CHBList<SSwdlListResize2>::resize(int n, const SSwdlListResize2 &fill);

struct SSwdlListResize3 {
    SSwdlListResize3 &operator=(const SSwdlListResize3 &e) __asm__("FUN_0868b7f0");
    char m_d[20];
};
template <> void CHBList<SSwdlListResize3>::reserve(int n);
template void CHBList<SSwdlListResize3>::resize(int n, const SSwdlListResize3 &fill);

struct SSwdlListResize4 { long long v; };
template <> void CHBList<SSwdlListResize4>::reserve(int n);
template void CHBList<SSwdlListResize4>::resize(int n, const SSwdlListResize4 &fill);

struct SSwdlListResize5 {
    SSwdlListResize5 &operator=(const SSwdlListResize5 &e) __asm__("FUN_0861dab8");
    char m_d[8];
};
template <> void CHBList<SSwdlListResize5>::reserve(int n);
template void CHBList<SSwdlListResize5>::resize(int n, const SSwdlListResize5 &fill);

struct SSwdlListResize6 {
    SSwdlListResize6 &operator=(const SSwdlListResize6 &e) __asm__("FUN_086c7e54");
    char m_d[24];
};
template <> void CHBList<SSwdlListResize6>::reserve(int n);
template void CHBList<SSwdlListResize6>::resize(int n, const SSwdlListResize6 &fill);

struct SSwdlListResize7 {
    SSwdlListResize7 &operator=(const SSwdlListResize7 &e) __asm__("FUN_086ca784");
    char m_d[32];
};
template <> void CHBList<SSwdlListResize7>::reserve(int n);
template void CHBList<SSwdlListResize7>::resize(int n, const SSwdlListResize7 &fill);

struct SSwdlListResize8 {
    SSwdlListResize8 &operator=(const SSwdlListResize8 &e) __asm__("FUN_086d31a4");
    char m_d[28];
};
template <> void CHBList<SSwdlListResize8>::reserve(int n);
template void CHBList<SSwdlListResize8>::resize(int n, const SSwdlListResize8 &fill);

struct SSwdlListResize9 {
    SSwdlListResize9 &operator=(const SSwdlListResize9 &e) __asm__("FUN_0861da88");
    char m_d[8];
};
template <> void CHBList<SSwdlListResize9>::reserve(int n);
template void CHBList<SSwdlListResize9>::resize(int n, const SSwdlListResize9 &fill);

struct SSwdlListRemove1 {
    SSwdlListRemove1 &operator=(const SSwdlListRemove1 &e) __asm__("FUN_08609dd0");
    char m_d[12];
};

template void CHBList<SSwdlListRemove1>::remove(int first, int last);

struct SSwdlListRemove2 {
    SSwdlListRemove2 &operator=(const SSwdlListRemove2 &e) __asm__("FUN_08648190");
    char m_d[80];
};

template void CHBList<SSwdlListRemove2>::remove(int first, int last);

struct SSwdlListRemove3 {
    SSwdlListRemove3 &operator=(const SSwdlListRemove3 &e) __asm__("FUN_0865c6d0");
    char m_d[24];
};

template void CHBList<SSwdlListRemove3>::remove(int first, int last);

struct SSwdlListRemove4 {
    SSwdlListRemove4 &operator=(const SSwdlListRemove4 &e) __asm__("FUN_08121278");
    char m_d[8];
};

template void CHBList<SSwdlListRemove4>::remove(int first, int last);

struct SSwdlListRemove5 {
    SSwdlListRemove5 &operator=(const SSwdlListRemove5 &e) __asm__("FUN_0865bce0");
    char m_d[16];
};

template void CHBList<SSwdlListRemove5>::remove(int first, int last);

struct SSwdlListRemove6 {
    SSwdlListRemove6 &operator=(const SSwdlListRemove6 &e) __asm__("FUN_0865bf96");
    char m_d[8];
};

template void CHBList<SSwdlListRemove6>::remove(int first, int last);

struct SSwdlListRemove7 {
    SSwdlListRemove7 &operator=(const SSwdlListRemove7 &e) __asm__("FUN_0865bf42");
    char m_d[8];
};

template void CHBList<SSwdlListRemove7>::remove(int first, int last);

struct SSwdlListRemove8 {
    SSwdlListRemove8 &operator=(const SSwdlListRemove8 &e) __asm__("FUN_0865bf0a");
    char m_d[8];
};

template void CHBList<SSwdlListRemove8>::remove(int first, int last);

struct SSwdlListRemove9 {
    SSwdlListRemove9 &operator=(const SSwdlListRemove9 &e) __asm__("FUN_0865bece");
    char m_d[8];
};

template void CHBList<SSwdlListRemove9>::remove(int first, int last);

struct SSwdlListRemove10 {
    SSwdlListRemove10 &operator=(const SSwdlListRemove10 &e) __asm__("FUN_0865bf26");
    char m_d[8];
};

template void CHBList<SSwdlListRemove10>::remove(int first, int last);

struct SSwdlListRemove11 {
    SSwdlListRemove11 &operator=(const SSwdlListRemove11 &e) __asm__("FUN_0865bf7a");
    char m_d[8];
};

template void CHBList<SSwdlListRemove11>::remove(int first, int last);

struct SSwdlListRemove12 {
    SSwdlListRemove12 &operator=(const SSwdlListRemove12 &other) __asm__("FUN_0861da88");
    int a, b;
};

template void CHBList<SSwdlListRemove12>::remove(int first, int last);

struct SSwdlListRemove13 {
    SSwdlListRemove13 &operator=(const SSwdlListRemove13 &other) __asm__("FUN_0865bd6c");
    int a, b;
};

template void CHBList<SSwdlListRemove13>::remove(int first, int last);

struct SSwdlListRemove14 {
    SSwdlListRemove14 &operator=(const SSwdlListRemove14 &other) __asm__("FUN_0865bd2c");
    int a, b;
};

template void CHBList<SSwdlListRemove14>::remove(int first, int last);

struct SSwdlListRemove15 {
    SSwdlListRemove15 &operator=(const SSwdlListRemove15 &other) __asm__("FUN_0865beee");
    int a, b;
};

template void CHBList<SSwdlListRemove15>::remove(int first, int last);

struct SSwdlListRemove16 {
    SSwdlListRemove16 &operator=(const SSwdlListRemove16 &other) __asm__("FUN_0865bfb2");
    int a, b;
};

template void CHBList<SSwdlListRemove16>::remove(int first, int last);

struct SSwdlListRemove17 {
    SSwdlListRemove17 &operator=(const SSwdlListRemove17 &other) __asm__("FUN_0865bf5e");
    int a, b;
};

template void CHBList<SSwdlListRemove17>::remove(int first, int last);

struct SSwdlListRemove18 {
    SSwdlListRemove18 &operator=(const SSwdlListRemove18 &other) __asm__("FUN_0866c97c");
    int a, b;
};

template void CHBList<SSwdlListRemove18>::remove(int first, int last);
