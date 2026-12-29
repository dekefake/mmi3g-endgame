/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpPoiContentTrace=0x09273400 _GLOBAL__I_dumpPoiContentTrace=0x092733e4 _Z41__static_initialization_and_destruction_0ii=0x09273310 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpPoiContentTrace=0x09d856b8 findMinMaxPOINrSubTrace=0x09d85694 findMinMaxPOINrTrace=0x09d856a0 getPOITrace=0x09d856ac */
#include "CHBTraceInfo.h"

extern const char dumpPoiContentTraceName[] __asm__("s_099fc664");
extern const char getPOITraceName[] __asm__("s_099fc6a4");
extern const char findMinMaxPOINrTraceName[] __asm__("s_099fc6dc");
extern const char findMinMaxPOINrSubTraceName[] __asm__("s_099fc71c");

CHBTraceInfo dumpPoiContentTrace(dumpPoiContentTraceName);
CHBTraceInfo getPOITrace(getPOITraceName);
CHBTraceInfo findMinMaxPOINrTrace(findMinMaxPOINrTraceName);
CHBTraceInfo findMinMaxPOINrSubTrace(findMinMaxPOINrSubTraceName);
