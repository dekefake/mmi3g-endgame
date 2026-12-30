/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSGBluetoothDeviceC1Ev=0x0847f884 */
#include "CSGBluetoothDeviceClass.h"

void *operator new(unsigned size) throw();

CSGBluetoothDevice *createCSGBluetoothDevice() __asm__("FUN_0804f414");

CSGBluetoothDevice *createCSGBluetoothDevice()
{
    return new CSGBluetoothDevice;
}
