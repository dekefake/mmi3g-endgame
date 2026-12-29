/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class BluetoothStubValueE {
public:
    BluetoothStubValueE &operator=(const BluetoothStubValueE &other) __asm__("FUN_09132f90");

    int m_0;
};

class CSPHBluetoothStubSet {
public:
    void notify(unsigned code) __asm__("FUN_09135040");

    int m_0[57];
};

class CSPHBluetoothStub : public CSPHBluetoothStubSet {
public:
    void setBluetoothStubValueE(const BluetoothStubValueE &value) __asm__("FUN_09135624");

private:
    BluetoothStubValueE m_228;
};

void CSPHBluetoothStub::setBluetoothStubValueE(const BluetoothStubValueE &value)
{
    m_228 = value;
    notify(0xc0000007);
}
