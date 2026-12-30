/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPBluetoothComponent;

class CPBluetoothDevices {
public:
    void connect(CPBluetoothComponent *component) __asm__("FUN_08f8317c");

private:
    int m_pad0[6];
    CPBluetoothComponent *m_24;
};

void CPBluetoothDevices::connect(CPBluetoothComponent *component)
{
    m_24 = component;
}
