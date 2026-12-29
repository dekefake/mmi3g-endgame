/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nopad -linkonce= -lsda=FUN_08231120=0837e83c:4,_ZNSbItSt11char_traitsItESaItEE10_M_replaceIPKtEERS2_N9__gnu_cxx17__normal_iteratorIPtS2_EESA_T_SB_St18input_iterator_tag=0837e844:4,_ZNSbItSt11char_traitsItESaItEE4_Rep10_M_destroyERKS1_=0837e850,_ZNSbItSt11char_traitsItESaItEE9_M_mutateEjjj=0837e85d,_ZNSbItSt11char_traitsItESaItEE4_Rep9_S_createEjRKS1_=0837e863,_ZNSbItSt11char_traitsItESaItEE7reserveEj=0837e869,_ZNSbItSt11char_traitsItESaItEE12_S_constructIPKtEEPtT_S7_RKS1_St20forward_iterator_tag=0837e870 -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: _ZnwjRKSt9nothrow_t=0x08045d08 _ZdlPvRKSt9nothrow_t=0x08045c9c _ZSt7nothrow=0x083806d0 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include <new>

struct gv_core {
    virtual void f0();
};
struct gv_va {
    virtual void fa();
};
struct gv_vb {
    virtual void fb();
};
struct gv_vc {
    virtual void fc();
};
struct gv_vd {
    virtual void fd();
};
struct gv_ve {
    virtual void fe();
};
struct gv_dir : gv_core, virtual gv_va, virtual gv_vb, virtual gv_vc, virtual gv_vd, virtual gv_ve {
    char pad[24];
    gv_dir();
};

__asm__(".set _ZN6gv_dirC1Ev, FUN_08232120");

int gv_dir_create(gv_ve **out) __asm__("FUN_08231120");
int gv_dir_create(gv_ve **out)
{
    *out = new (std::nothrow) gv_dir;
    if (!*out)
        return 0x80000010;
    return 0;
}

#include "nv_ustr_lsda.h"
