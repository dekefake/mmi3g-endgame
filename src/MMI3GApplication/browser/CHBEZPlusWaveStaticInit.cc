/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x083c3e84 _GLOBAL__I_constructorTrace=0x083c3e68 _Z41__static_initialization_and_destruction_0ii=0x083c3c30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 arcTrace=0x09cd9b1c bitBltPeerTrace=0x09cd9b7c constructorTrace=0x09cd9b94 copyAreaTrace=0x09cd9b88 displayTrace=0x09cd9b10 drawTextPeerTrace=0x09cd9b40 fillRectPeerTrace=0x09cd9b34 findFontPeerTrace=0x09cd9b64 getFontInfoPeerTrace=0x09cd9b58 getTextWidthPeerTrace=0x09cd9b4c polygonTrace=0x09cd9b28 stretchBltPeerTrace=0x09cd9b70 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_094f3a34");
extern const char copyAreaTraceName[] __asm__("s_094f3a64");
extern const char bitBltPeerTraceName[] __asm__("s_094f3a9c");
extern const char stretchBltPeerTraceName[] __asm__("s_094f3ad8");
extern const char findFontPeerTraceName[] __asm__("s_094f3b18");
extern const char getFontInfoPeerTraceName[] __asm__("s_094f3b54");
extern const char getTextWidthPeerTraceName[] __asm__("s_094f3b94");
extern const char drawTextPeerTraceName[] __asm__("s_094f3bd4");
extern const char fillRectPeerTraceName[] __asm__("s_094f3c10");
extern const char polygonTraceName[] __asm__("s_094f3c4c");
extern const char arcTraceName[] __asm__("s_094f3c84");
extern const char displayTraceName[] __asm__("s_094f3cb8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo copyAreaTrace(copyAreaTraceName);
CHBTraceInfo bitBltPeerTrace(bitBltPeerTraceName);
CHBTraceInfo stretchBltPeerTrace(stretchBltPeerTraceName);
CHBTraceInfo findFontPeerTrace(findFontPeerTraceName);
CHBTraceInfo getFontInfoPeerTrace(getFontInfoPeerTraceName);
CHBTraceInfo getTextWidthPeerTrace(getTextWidthPeerTraceName);
CHBTraceInfo drawTextPeerTrace(drawTextPeerTraceName);
CHBTraceInfo fillRectPeerTrace(fillRectPeerTraceName);
CHBTraceInfo polygonTrace(polygonTraceName);
CHBTraceInfo arcTrace(arcTraceName);
CHBTraceInfo displayTrace(displayTraceName);
