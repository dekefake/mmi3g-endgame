/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088096c4 _GLOBAL__I_constructorTrace=0x088096a8 _Z41__static_initialization_and_destruction_0ii=0x0880956c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfbdac dtorTrace=0x09cfbda0 isNormalOperationTrace=0x09cfbd88 onClampSignalUpdateTrace=0x09cfbd7c onVINUpdateTrace=0x09cfbd70 processBluetoothNotificationEventTrace=0x09cfbd94 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0964b8f0");
extern const char dtorTraceName[] __asm__("s_0964b950");
extern const char processBluetoothNotificationEventTraceName[] __asm__("s_0964b998");
extern const char isNormalOperationTraceName[] __asm__("s_0964b9fc");
extern const char onClampSignalUpdateTraceName[] __asm__("s_0964ba50");
extern const char onVINUpdateTraceName[] __asm__("s_0964baa8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo processBluetoothNotificationEventTrace(processBluetoothNotificationEventTraceName);
CHBTraceInfo isNormalOperationTrace(isNormalOperationTraceName);
CHBTraceInfo onClampSignalUpdateTrace(onClampSignalUpdateTraceName);
CHBTraceInfo onVINUpdateTrace(onVINUpdateTraceName);
