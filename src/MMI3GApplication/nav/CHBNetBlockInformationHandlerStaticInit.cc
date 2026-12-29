/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x08dd89a8 _GLOBAL__I_processEventTrace=0x08dd898c _Z41__static_initialization_and_destruction_0ii=0x08dd8830 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getDeviceInfoTrace=0x09d0fcd8 processDeviceInfoResultTrace=0x09d0fccc processEventTrace=0x09d0fcfc processNetBlockMessageTrace=0x09d0fce4 requestNetBlockInformationTrace=0x09d0fcc0 resetNetblockRequestTrace=0x09d0fcb4 sendErrorResponseTrace=0x09d0fcf0 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_09853d40");
extern const char sendErrorResponseTraceName[] __asm__("s_09853d84");
extern const char processNetBlockMessageTraceName[] __asm__("s_09853dcc");
extern const char getDeviceInfoTraceName[] __asm__("s_09853e18");
extern const char processDeviceInfoResultTraceName[] __asm__("s_09853e5c");
extern const char requestNetBlockInformationTraceName[] __asm__("s_09853eac");
extern const char resetNetblockRequestTraceName[] __asm__("s_09853efc");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo sendErrorResponseTrace(sendErrorResponseTraceName);
CHBTraceInfo processNetBlockMessageTrace(processNetBlockMessageTraceName);
CHBTraceInfo getDeviceInfoTrace(getDeviceInfoTraceName);
CHBTraceInfo processDeviceInfoResultTrace(processDeviceInfoResultTraceName);
CHBTraceInfo requestNetBlockInformationTrace(requestNetBlockInformationTraceName);
CHBTraceInfo resetNetblockRequestTrace(resetNetblockRequestTraceName);
