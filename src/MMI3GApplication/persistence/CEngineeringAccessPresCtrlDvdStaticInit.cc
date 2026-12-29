/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08929a00 _GLOBAL__I_requestWriteIntTrace=0x089299e4 _Z41__static_initialization_and_destruction_0ii=0x08929864 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d04450 convMMEMediaTypTrace=0x09d04420 getMMEDeviceIDTrace=0x09d04438 getMMEMediaTypTrace=0x09d0442c processEventTrace=0x09d04444 requestReadIntTrace=0x09d04468 requestWriteIntTrace=0x09d04474 requestWriteStringTrace=0x09d0445c */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d44f8");
extern const char requestReadIntTraceName[] __asm__("s_096d454c");
extern const char requestWriteStringTraceName[] __asm__("s_096d45a0");
extern const char constructorTraceName[] __asm__("s_096d45f8");
extern const char processEventTraceName[] __asm__("s_096d4648");
extern const char getMMEDeviceIDTraceName[] __asm__("s_096d4698");
extern const char getMMEMediaTypTraceName[] __asm__("s_096d46ec");
extern const char convMMEMediaTypTraceName[] __asm__("s_096d4740");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo getMMEDeviceIDTrace(getMMEDeviceIDTraceName);
CHBTraceInfo getMMEMediaTypTrace(getMMEMediaTypTraceName);
CHBTraceInfo convMMEMediaTypTrace(convMMEMediaTypTraceName);
