/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08926328 _GLOBAL__I_requestWriteIntTrace=0x0892630c _Z41__static_initialization_and_destruction_0ii=0x0892618c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d043b4 processEventTrace=0x09d043a8 processEventUSBpowerTrace=0x09d0439c processResponseToRequestCSPHUsbDeviceInfoTrace=0x09d04390 requestReadBufferTrace=0x09d043cc requestReadIntTrace=0x09d043d8 requestReadStringTrace=0x09d043c0 requestWriteIntTrace=0x09d043e4 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d1afc");
extern const char requestReadIntTraceName[] __asm__("s_096d1b50");
extern const char requestReadBufferTraceName[] __asm__("s_096d1ba4");
extern const char requestReadStringTraceName[] __asm__("s_096d1bfc");
extern const char constructorTraceName[] __asm__("s_096d1c54");
extern const char processEventTraceName[] __asm__("s_096d1ca4");
extern const char processEventUSBpowerTraceName[] __asm__("s_096d1cf4");
extern const char processResponseToRequestCSPHUsbDeviceInfoTraceName[] __asm__("s_096d1d4c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processEventUSBpowerTrace(processEventUSBpowerTraceName);
CHBTraceInfo processResponseToRequestCSPHUsbDeviceInfoTrace(processResponseToRequestCSPHUsbDeviceInfoTraceName);
