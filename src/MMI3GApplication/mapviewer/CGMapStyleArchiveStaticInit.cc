/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08d1fa88 _GLOBAL__I_constructorTrace=0x08d1fa6c _Z41__static_initialization_and_destruction_0ii=0x08d1f834 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGMapStyleArchive2Trace=0x09d0ce04 constructorTrace=0x09d0ce10 createImageTrace=0x09d0cdec getBitmapTrace=0x09d0cdf8 processTTFTrace=0x09d0cde0 processXFTTrace=0x09d0cdd4 processXPDTrace=0x09d0cdbc processXRDTrace=0x09d0cdc8 unloadTTFTrace=0x09d0cdb0 unloadXFTTrace=0x09d0cda4 unloadXPDTrace=0x09d0cd8c unloadXRDTrace=0x09d0cd98 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_098320c0");
extern const char cGMapStyleArchive2TraceName[] __asm__("s_09832100");
extern const char getBitmapTraceName[] __asm__("s_09832140");
extern const char createImageTraceName[] __asm__("s_09832178");
extern const char processTTFTraceName[] __asm__("s_098321b0");
extern const char processXFTTraceName[] __asm__("s_098321e8");
extern const char processXRDTraceName[] __asm__("s_09832220");
extern const char processXPDTraceName[] __asm__("s_09832258");
extern const char unloadTTFTraceName[] __asm__("s_09832290");
extern const char unloadXFTTraceName[] __asm__("s_098322c8");
extern const char unloadXRDTraceName[] __asm__("s_09832300");
extern const char unloadXPDTraceName[] __asm__("s_09832338");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo cGMapStyleArchive2Trace(cGMapStyleArchive2TraceName);
CHBTraceInfo getBitmapTrace(getBitmapTraceName);
CHBTraceInfo createImageTrace(createImageTraceName);
CHBTraceInfo processTTFTrace(processTTFTraceName);
CHBTraceInfo processXFTTrace(processXFTTraceName);
CHBTraceInfo processXRDTrace(processXRDTraceName);
CHBTraceInfo processXPDTrace(processXPDTraceName);
CHBTraceInfo unloadTTFTrace(unloadTTFTraceName);
CHBTraceInfo unloadXFTTrace(unloadXFTTraceName);
CHBTraceInfo unloadXRDTrace(unloadXRDTraceName);
CHBTraceInfo unloadXPDTrace(unloadXPDTraceName);
