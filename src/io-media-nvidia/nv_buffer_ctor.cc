/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_ZN8CNvTrace5TraceE12NvTraceLevelPKc17__builtin_va_list=0837c9b4,_ZNSbItSt11char_traitsItESaItEE10_M_replaceIPKtEERS2_N9__gnu_cxx17__normal_iteratorIPtS2_EESA_T_SB_St18input_iterator_tag=0837c9bc:4,_ZNSbItSt11char_traitsItESaItEE4_Rep10_M_destroyERKS1_=0837c9c8,_ZNSbItSt11char_traitsItESaItEE9_M_mutateEjjj=0837c9d5,_ZNSbItSt11char_traitsItESaItEE4_Rep9_S_createEjRKS1_=0837c9db,_ZNSbItSt11char_traitsItESaItEE7reserveEj=0837c9e1,_ZNSbItSt11char_traitsItESaItEE12_S_constructIPKtEEPtT_S7_RKS1_St20forward_iterator_tag=0837c9e8,_ZN9CNvBufferC2EjPv=0837c9f8:4,_ZN9CNvBufferC1EjPv=0837ca02 -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: _Znaj=0x08044fdc __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
__asm__(".set _ZN8CNvMutexC1Ev, FUN_08165320\n"
        ".set _ZN8CNvMutexD1Ev, FUN_08165400\n"
        ".set _ZTV9CNvBuffer, 0x082b8090\n"
        ".set _ZTT9CNvBuffer, 0x082b8104\n"
        ".global FUN_0817e9a0\n.set FUN_0817e9a0, _ZN9CNvBufferC2EjPv\n"
        ".global FUN_0817eb60\n.set FUN_0817eb60, _ZN9CNvBufferC1EjPv");

#include "nv_buffer.h"

CNvBuffer::CNvBuffer(unsigned n, void *sem)
    : x4(n), off(0), buf(0), x16(0), size(0), time(0), flag(0), x36(0), x40(0), rc(sem)
{
    buf = new unsigned char[n];
}

#include "nv_trace_lsda.h"
#include "nv_ustr_lsda.h"
