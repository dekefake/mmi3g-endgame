/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sDS_RequestTrace=0x0859bddc _GLOBAL__I_sDS_RequestTrace=0x0859bdc0 _Z41__static_initialization_and_destruction_0ii=0x0859bcec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 lI_ResponseTrace=0x09ce1390 rG_ResponseTrace=0x09ce139c sDS_RequestTrace=0x09ce13b4 sDS_ResponseTrace=0x09ce13a8 */
#include "CHBTraceInfo.h"

extern const char sDS_RequestTraceName[] __asm__("s_0957631c");
extern const char sDS_ResponseTraceName[] __asm__("s_0957635c");
extern const char rG_ResponseTraceName[] __asm__("s_0957639c");
extern const char lI_ResponseTraceName[] __asm__("s_095763dc");

CHBTraceInfo sDS_RequestTrace(sDS_RequestTraceName);
CHBTraceInfo sDS_ResponseTrace(sDS_ResponseTraceName);
CHBTraceInfo rG_ResponseTrace(rG_ResponseTraceName);
CHBTraceInfo lI_ResponseTrace(lI_ResponseTraceName);
