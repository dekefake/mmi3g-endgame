/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nopad -linkonce= -lsda=FUN_0822f0c0=0837e771,_ZNSbItSt11char_traitsItESaItEE4_Rep10_M_destroyERKS1_=0837e778 -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: _Znwj=0x08045c60 _ZdlPv=0x08045420 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
struct gv_vec;

struct gv_entry {
    char pad[12];
    gv_entry(gv_vec *v, void *b);
};

__asm__(".set _ZN8gv_entryC1EP6gv_vecPv, FUN_0822f1e0");

gv_entry *gv_entry_create(gv_vec *v, void *b) __asm__("FUN_0822f0c0");
gv_entry *gv_entry_create(gv_vec *v, void *b)
{
    return new gv_entry(v, b);
}

#include "nv_ustr_lsda.h"
