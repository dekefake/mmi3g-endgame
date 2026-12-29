/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x0898df68 _GLOBAL__I_ctorTrace=0x0898df4c _Z41__static_initialization_and_destruction_0ii=0x0898de10 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d06c00 dtorTrace=0x09d06bf4 onHardwareStatusUpdateTrace=0x09d06be8 onPhoneTemperatureStatusUpdateTrace=0x09d06bd0 onSIMCardReaderStatusUpdateTrace=0x09d06bdc responseGetTemperatureTrace=0x09d06bc4 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_096ff324");
extern const char dtorTraceName[] __asm__("s_096ff36c");
extern const char onHardwareStatusUpdateTraceName[] __asm__("s_096ff3b4");
extern const char onSIMCardReaderStatusUpdateTraceName[] __asm__("s_096ff40c");
extern const char onPhoneTemperatureStatusUpdateTraceName[] __asm__("s_096ff468");
extern const char responseGetTemperatureTraceName[] __asm__("s_096ff4c8");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo onHardwareStatusUpdateTrace(onHardwareStatusUpdateTraceName);
CHBTraceInfo onSIMCardReaderStatusUpdateTrace(onSIMCardReaderStatusUpdateTraceName);
CHBTraceInfo onPhoneTemperatureStatusUpdateTrace(onPhoneTemperatureStatusUpdateTraceName);
CHBTraceInfo responseGetTemperatureTrace(responseGetTemperatureTraceName);
