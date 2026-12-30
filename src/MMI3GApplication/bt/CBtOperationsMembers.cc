/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 .LC0=0x095237e8 */
#include "CHBString.h"

class CSGBluetoothDeviceClientBaseBroker;

class CSGBluetoothDeviceClientBaseBroker {
public:
    void assign() __asm__("FUN_0848a540");
};

void doAssign(const CHBString &, CSGBluetoothDeviceClientBaseBroker *) __asm__("FUN_08093200");

void CSGBluetoothDeviceClientBaseBroker::assign()
{
    doAssign(CHBString("SGBluetoothDevice"), this);
}
