/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_byteRange=0x0900cd58 _GLOBAL__I_byteRange=0x0900cd3c _Z41__static_initialization_and_destruction_0ii=0x0900cc58 _ZN17CHBParaNumberInfoC1Ehh=0x0809c160 _ZN17CHBParaNumberInfoC1Ett=0x0809c2f0 _ZN17CHBParaNumberInfoD1Ev=0x0809c4cc byteRange=0x09d7d098 byteRange2=0x09d7d088 byteRange3=0x09d7d078 byteRange4=0x09d7d058 wordRange=0x09d7d068 */
#include "CHBParaNumberInfo.h"

CHBParaNumberInfo byteRange((unsigned char)0, (unsigned char)10);
CHBParaNumberInfo byteRange2((unsigned char)0, (unsigned char)1);
CHBParaNumberInfo byteRange3((unsigned char)0, (unsigned char)3);
CHBParaNumberInfo wordRange((unsigned short)1, (unsigned short)65535);
CHBParaNumberInfo byteRange4((unsigned char)0, (unsigned char)4);
