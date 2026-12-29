/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class Ctemicbluetoothdiagnoseapi {
public:
    void registered() __asm__("FUN_0922cf0c");
    int isRegistered() __asm__("FUN_0922cf20");

private:
    int m_0[35];
    int m_isRegistered;
};

void Ctemicbluetoothdiagnoseapi::registered()
{
    m_isRegistered = 1;
}

int Ctemicbluetoothdiagnoseapi::isRegistered()
{
    return m_isRegistered;
}
