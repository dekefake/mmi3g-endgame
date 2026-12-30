/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08802804 _GLOBAL__I_constructorTrace=0x088027e8 _Z41__static_initialization_and_destruction_0ii=0x088026d8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfbaf4 onBTDeviceAddressUpdateTrace=0x09cfbae8 requestGetBluetoothAddressTrace=0x09cfbadc */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09645db4");
extern const char onBTDeviceAddressUpdateTraceName[] __asm__("s_09645e20");
extern const char requestGetBluetoothAddressTraceName[] __asm__("s_09645e80");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo onBTDeviceAddressUpdateTrace(onBTDeviceAddressUpdateTraceName);
CHBTraceInfo requestGetBluetoothAddressTrace(requestGetBluetoothAddressTraceName);
