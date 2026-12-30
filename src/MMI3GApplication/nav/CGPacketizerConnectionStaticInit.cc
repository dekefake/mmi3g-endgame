/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setDeviceIDTrace=0x08de1a28 _GLOBAL__I_setDeviceIDTrace=0x08de1a0c _Z41__static_initialization_and_destruction_0ii=0x08de1938 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 removeBlockedMessagesTrace=0x09d0fed8 requeueBlockedMessagesTrace=0x09d0fecc setConnectionStateTrace=0x09d0fec0 setDeviceIDTrace=0x09d0fee4 */
#include "CHBTraceInfo.h"

extern const char setDeviceIDTraceName[] __asm__("s_098574e4");
extern const char removeBlockedMessagesTraceName[] __asm__("s_09857520");
extern const char requeueBlockedMessagesTraceName[] __asm__("s_09857564");
extern const char setConnectionStateTraceName[] __asm__("s_098575ac");

CHBTraceInfo setDeviceIDTrace(setDeviceIDTraceName);
CHBTraceInfo removeBlockedMessagesTrace(removeBlockedMessagesTraceName);
CHBTraceInfo requeueBlockedMessagesTrace(requeueBlockedMessagesTraceName);
CHBTraceInfo setConnectionStateTrace(setConnectionStateTraceName);
