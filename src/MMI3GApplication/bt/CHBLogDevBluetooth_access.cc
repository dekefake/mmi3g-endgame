/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CBluetoothStatusFunction {
    int m_0;
};

class CHBLogDevBluetooth {
public:
    CBluetoothStatusFunction *bluetoothStatus() __asm__("FUN_08ff9278");

private:
    int m_pad0[23];
    CBluetoothStatusFunction m_bluetoothStatus;
};

CBluetoothStatusFunction *CHBLogDevBluetooth::bluetoothStatus()
{
    return &m_bluetoothStatus;
}
