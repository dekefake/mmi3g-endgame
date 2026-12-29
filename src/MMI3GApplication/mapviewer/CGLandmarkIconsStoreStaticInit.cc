/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createImageDataTrace=0x092a60e0 _GLOBAL__I_createImageDataTrace=0x092a60c4 _Z41__static_initialization_and_destruction_0ii=0x092a5ec0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createIconsTrace=0x09d88f34 createImageDataTrace=0x09d88f4c drawImageToTextureTrace=0x09d88f40 dumpTrace=0x09d88f10 getIconsTrace=0x09d88f1c readImagesTrace=0x09d88f28 */
#include "CHBTraceInfo.h"

extern const char createImageDataTraceName[] __asm__("s_09a01650");
extern const char drawImageToTextureTraceName[] __asm__("s_09a01690");
extern const char createIconsTraceName[] __asm__("s_09a016d0");
extern const char readImagesTraceName[] __asm__("s_09a0170c");
extern const char getIconsTraceName[] __asm__("s_09a01744");
extern const char dumpTraceName[] __asm__("s_09a0177c");

CHBTraceInfo createImageDataTrace(createImageDataTraceName);
CHBTraceInfo drawImageToTextureTrace(drawImageToTextureTraceName);
CHBTraceInfo createIconsTrace(createIconsTraceName);
CHBTraceInfo readImagesTrace(readImagesTraceName);
CHBTraceInfo getIconsTrace(getIconsTraceName);
CHBTraceInfo dumpTrace(dumpTraceName);
