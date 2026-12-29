/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setFontProviderTrace=0x083bf8b8 _GLOBAL__I_setFontProviderTrace=0x083bf89c _Z41__static_initialization_and_destruction_0ii=0x083bf6e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 configTrace=0x09cd9aa4 createDeleteTrace=0x09cd9a80 createFontProvTrace=0x09cd9a44 drawTextTrace=0x09cd9a5c familyTrace=0x09cd9a98 getFontInfoTrace=0x09cd9a50 measureTextTrace=0x09cd9a68 selectFontTrace=0x09cd9a74 setFontProviderTrace=0x09cd9ab0 styleTrace=0x09cd9a8c */
#include "CHBTraceInfo.h"

extern const char setFontProviderTraceName[] __asm__("s_094f1d80");
extern const char configTraceName[] __asm__("s_094f1dc0");
extern const char familyTraceName[] __asm__("s_094f1df8");
extern const char styleTraceName[] __asm__("s_094f1e30");
extern const char createDeleteTraceName[] __asm__("s_094f1e68");
extern const char selectFontTraceName[] __asm__("s_094f1ea8");
extern const char measureTextTraceName[] __asm__("s_094f1ee4");
extern const char drawTextTraceName[] __asm__("s_094f1f20");
extern const char getFontInfoTraceName[] __asm__("s_094f1f5c");
extern const char createFontProvTraceName[] __asm__("s_094f1f98");

CHBTraceInfo setFontProviderTrace(setFontProviderTraceName);
CHBTraceInfo configTrace(configTraceName);
CHBTraceInfo familyTrace(familyTraceName);
CHBTraceInfo styleTrace(styleTraceName);
CHBTraceInfo createDeleteTrace(createDeleteTraceName);
CHBTraceInfo selectFontTrace(selectFontTraceName);
CHBTraceInfo measureTextTrace(measureTextTraceName);
CHBTraceInfo drawTextTrace(drawTextTraceName);
CHBTraceInfo getFontInfoTrace(getFontInfoTraceName);
CHBTraceInfo createFontProvTrace(createFontProvTraceName);
