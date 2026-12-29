/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN18CSGBluetoothDeviceC1Ev=0x0847f884 */

void *operator new(unsigned size) throw();

class CSGBluetoothDevice {
public:
    CSGBluetoothDevice();

private:
    int m_0[71];
};

CSGBluetoothDevice *createCSGBluetoothDevice() __asm__("FUN_0804f414");

CSGBluetoothDevice *createCSGBluetoothDevice()
{
    return new CSGBluetoothDevice;
}
