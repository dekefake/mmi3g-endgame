/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onTrustedDevicesUpdateTrace=0x0899d634 _GLOBAL__I_onTrustedDevicesUpdateTrace=0x0899d618 _Z41__static_initialization_and_destruction_0ii=0x0899d448 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getAddressTrace=0x09d07620 getNameTrace=0x09d07638 onActiveConnectionUpdateTrace=0x09d07614 onBTDeviceAddressUpdateTrace=0x09d0762c onTrustedDevicesUpdateTrace=0x09d07644 onUserFriendlyNameUpdateTrace=0x09d07608 */
#include "CHBTraceInfo.h"

extern const char onTrustedDevicesUpdateTraceName[] __asm__("s_0970aabc");
extern const char getNameTraceName[] __asm__("s_0970ab24");
extern const char onBTDeviceAddressUpdateTraceName[] __asm__("s_0970ab80");
extern const char getAddressTraceName[] __asm__("s_0970abec");
extern const char onActiveConnectionUpdateTraceName[] __asm__("s_0970ac48");
extern const char onUserFriendlyNameUpdateTraceName[] __asm__("s_0970acb4");

CHBTraceInfo onTrustedDevicesUpdateTrace(onTrustedDevicesUpdateTraceName);
CHBTraceInfo getNameTrace(getNameTraceName);
CHBTraceInfo onBTDeviceAddressUpdateTrace(onBTDeviceAddressUpdateTraceName);
CHBTraceInfo getAddressTrace(getAddressTraceName);
CHBTraceInfo onActiveConnectionUpdateTrace(onActiveConnectionUpdateTraceName);
CHBTraceInfo onUserFriendlyNameUpdateTrace(onUserFriendlyNameUpdateTraceName);
