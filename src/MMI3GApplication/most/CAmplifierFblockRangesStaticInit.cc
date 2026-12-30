/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_signedByteRange=0x083761fc _GLOBAL__I_signedByteRange=0x083761e0 _Z41__static_initialization_and_destruction_0ii=0x083760c4 _ZN17CHBParaNumberInfoC1Eaa=0x0809c094 _ZN17CHBParaNumberInfoC1Ehh=0x0809c160 _ZN17CHBParaNumberInfoD1Ev=0x0809c4cc byteRange=0x09cd91d0 byteRange2=0x09cd91c0 signedByteRange=0x09cd9210 signedByteRange2=0x09cd9200 signedByteRange3=0x09cd91f0 signedByteRange4=0x09cd91e0 */
#include "CHBParaNumberInfo.h"

CHBParaNumberInfo signedByteRange((signed char)-12, (signed char)12);
CHBParaNumberInfo signedByteRange2((signed char)-12, (signed char)12);
CHBParaNumberInfo signedByteRange3((signed char)-127, (signed char)127);
CHBParaNumberInfo signedByteRange4((signed char)-13, (signed char)13);
CHBParaNumberInfo byteRange((unsigned char)0, (unsigned char)11);
CHBParaNumberInfo byteRange2((unsigned char)0, (unsigned char)52);
