/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08e36040 _GLOBAL__I_constructorTrace=0x08e36024 _Z41__static_initialization_and_destruction_0ii=0x08e35e84 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d1103c destructorTrace=0x09d11030 getElementPtrAtTrace=0x09d1100c getLocationDescriptionListTrace=0x09d10fdc isInfoIdAvailableTrace=0x09d11024 readFromStreamTrace=0x09d10ff4 removeAllTrace=0x09d11018 storeStandardInfoIdTrace=0x09d11000 write2StreamTrace=0x09d10fe8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_098692e0");
extern const char destructorTraceName[] __asm__("s_09869318");
extern const char isInfoIdAvailableTraceName[] __asm__("s_0986934c");
extern const char removeAllTraceName[] __asm__("s_09869388");
extern const char getElementPtrAtTraceName[] __asm__("s_098693bc");
extern const char storeStandardInfoIdTraceName[] __asm__("s_098693f8");
extern const char readFromStreamTraceName[] __asm__("s_09869438");
extern const char write2StreamTraceName[] __asm__("s_09869470");
extern const char getLocationDescriptionListTraceName[] __asm__("s_098694a8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo isInfoIdAvailableTrace(isInfoIdAvailableTraceName);
CHBTraceInfo removeAllTrace(removeAllTraceName);
CHBTraceInfo getElementPtrAtTrace(getElementPtrAtTraceName);
CHBTraceInfo storeStandardInfoIdTrace(storeStandardInfoIdTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo write2StreamTrace(write2StreamTraceName);
CHBTraceInfo getLocationDescriptionListTrace(getLocationDescriptionListTraceName);
