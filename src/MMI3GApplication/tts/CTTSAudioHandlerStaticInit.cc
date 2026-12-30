/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processAudioManagementNotificationEventTrace=0x089abe64 _GLOBAL__I_processAudioManagementNotificationEventTrace=0x089abe48 _Z41__static_initialization_and_destruction_0ii=0x089abde4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processAudioManagementNotificationEventTrace=0x09d07eb4 */
#include "CHBTraceInfo.h"

extern const char processAudioManagementNotificationEventTraceName[] __asm__("s_09712048");

CHBTraceInfo processAudioManagementNotificationEventTrace(processAudioManagementNotificationEventTraceName);
