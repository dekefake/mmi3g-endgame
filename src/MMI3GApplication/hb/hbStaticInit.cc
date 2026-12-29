/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestAttachedUsbDevicesTrace=0x085e06dc _GLOBAL__I_requestAttachedUsbDevicesTrace=0x085e06c0 _Z41__static_initialization_and_destruction_0ii=0x085e0634 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestAttachedUsbDevicesTrace=0x09ce1d64 requestUsbDeviceInfoTrace=0x09ce1d58 */
#include "CHBTraceInfo.h"

extern const char requestAttachedUsbDevicesTraceName[] __asm__("s_09593228");
extern const char requestUsbDeviceInfoTraceName[] __asm__("s_09593278");

CHBTraceInfo requestAttachedUsbDevicesTrace(requestAttachedUsbDevicesTraceName);
CHBTraceInfo requestUsbDeviceInfoTrace(requestUsbDeviceInfoTraceName);
