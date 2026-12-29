/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setBluetoothStatusTrace=0x085d18bc _GLOBAL__I_setBluetoothStatusTrace=0x085d18a0 _Z41__static_initialization_and_destruction_0ii=0x085d183c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 setBluetoothStatusTrace=0x09ce17b0 */
#include "CHBTraceInfo.h"

extern const char setBluetoothStatusTraceName[] __asm__("s_0958bd70");

CHBTraceInfo setBluetoothStatusTrace(setBluetoothStatusTraceName);
