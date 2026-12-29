/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRingSpeicherTrace=0x081e8a94 _GLOBAL__I_readRingSpeicherTrace=0x081e8a78 _Z41__static_initialization_and_destruction_0ii=0x081e89c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readAC_ErrorTrace=0x09a765fc readPos_VicinityDescriptionTrace=0x09a76608 readRingSpeicherTrace=0x09a76614 */
#include "CHBTraceInfo.h"

extern const char readRingSpeicherTraceName[] __asm__("s_09412308");
extern const char readPos_VicinityDescriptionTraceName[] __asm__("s_0941234c");
extern const char readAC_ErrorTraceName[] __asm__("s_0941239c");

CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readPos_VicinityDescriptionTrace(readPos_VicinityDescriptionTraceName);
CHBTraceInfo readAC_ErrorTrace(readAC_ErrorTraceName);
