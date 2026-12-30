/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_fullRange1=0x0809c6f8 _GLOBAL__I_fullRange1=0x0809c6dc _Z41__static_initialization_and_destruction_0ii=0x0809c540 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CHBParaNumberInfoC1Ehh=0x0809c160 _ZN17CHBParaNumberInfoC1Ei=0x0809c004 _ZN17CHBParaNumberInfoC1Ett=0x0809c2f0 _ZN17CHBParaNumberInfoD1Ev=0x0809c4cc byteRange1=0x09a6b9b8 byteRange2=0x09a6b9a8 constructorTrace=0x09a6ba28 fullRange1=0x09a6ba18 fullRange2=0x09a6ba08 fullRange3=0x09a6b9f8 fullRange4=0x09a6b9e8 fullRange5=0x09a6b9d8 fullRange6=0x09a6b9c8 wordRange1=0x09a6b998 */
#include "CHBParaNumberInfo.h"
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_093d8788");

CHBParaNumberInfo fullRange1(1);
CHBParaNumberInfo fullRange2(2);
CHBParaNumberInfo fullRange3(3);
CHBParaNumberInfo fullRange4(4);
CHBParaNumberInfo fullRange5(5);
CHBParaNumberInfo fullRange6(6);
CHBParaNumberInfo byteRange1((unsigned char)1, (unsigned char)255);
CHBParaNumberInfo byteRange2((unsigned char)0, (unsigned char)5);
CHBParaNumberInfo wordRange1((unsigned short)0, (unsigned short)4095);
CHBTraceInfo constructorTrace(constructorTraceName);
