/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_importExport_RequestTrace=0x08588850 _GLOBAL__I_importExport_RequestTrace=0x08588834 _Z41__static_initialization_and_destruction_0ii=0x085887a8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 importExport_RequestTrace=0x09ce0bc4 importExport_ResponseTrace=0x09ce0bb8 */
#include "CHBTraceInfo.h"

extern const char importExport_RequestTraceName[] __asm__("s_0956dec0");
extern const char importExport_ResponseTraceName[] __asm__("s_0956df14");

CHBTraceInfo importExport_RequestTrace(importExport_RequestTraceName);
CHBTraceInfo importExport_ResponseTrace(importExport_ResponseTraceName);
