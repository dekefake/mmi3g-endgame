/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_implTrace=0x083a2304 _GLOBAL__I_implTrace=0x083a22e8 _Z41__static_initialization_and_destruction_0ii=0x083a218c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 executeJobDNSTrace=0x09cd97c0 implTrace=0x09cd97cc implTrace2=0x09cd9784 processEventMiscTrace=0x09cd97b4 processEventMiscTrace2=0x09cd97a8 processEventNetTrace=0x09cd979c requestsTrace=0x09cd9790 */
#include "CHBTraceInfo.h"

extern const char implTraceName[] __asm__("s_094e9c8c");
extern const char executeJobDNSTraceName[] __asm__("s_094e9cb4");
extern const char processEventMiscTraceName[] __asm__("s_094e9cec");
extern const char processEventMiscTraceName2[] __asm__("s_094e9d28");
extern const char processEventNetTraceName[] __asm__("s_094e9d60");
extern const char requestsTraceName[] __asm__("s_094e9d98");
extern const char implTraceName2[] __asm__("s_094e9dcc");

CHBTraceInfo implTrace(implTraceName);
CHBTraceInfo executeJobDNSTrace(executeJobDNSTraceName);
CHBTraceInfo processEventMiscTrace(processEventMiscTraceName);
CHBTraceInfo processEventMiscTrace2(processEventMiscTraceName2);
CHBTraceInfo processEventNetTrace(processEventNetTraceName);
CHBTraceInfo requestsTrace(requestsTraceName);
CHBTraceInfo implTrace2(implTraceName2);
