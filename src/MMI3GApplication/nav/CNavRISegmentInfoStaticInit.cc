/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getWGS84Trace=0x08e37198 _GLOBAL__I_getWGS84Trace=0x08e3717c _Z41__static_initialization_and_destruction_0ii=0x08e370a0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getWGS84Trace=0x09d11064 readFromStreamTrace=0x09d11058 typeOfCNavRISegmentInfo=0x09d11048 write2StreamTrace=0x09d1104c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char getWGS84TraceName[] __asm__("s_098696c0");
extern const char readFromStreamTraceName[] __asm__("s_098696f0");
extern const char write2StreamTraceName[] __asm__("s_09869724");
extern const char nameOfCNavRISegmentInfo[] __asm__("s_09869758");

CHBTraceInfo getWGS84Trace(getWGS84TraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo write2StreamTrace(write2StreamTraceName);
CHBEventType typeOfCNavRISegmentInfo(nameOfCNavRISegmentInfo);
