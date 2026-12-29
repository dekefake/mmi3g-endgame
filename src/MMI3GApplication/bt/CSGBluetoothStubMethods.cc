/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBTPasskeyStatus {
public:
    CBTPasskeyStatus &operator=(const CBTPasskeyStatus &status) __asm__("FUN_08faff8c");

    int m_0;
};

class CSGBluetoothStub {
public:
    void notify(unsigned code) __asm__("FUN_08fb19fc");
    void setBTPasskeyStatus(const CBTPasskeyStatus &status) __asm__("FUN_08fb1e58");

private:
    int m_0[60];
    CBTPasskeyStatus m_240;
};

void CSGBluetoothStub::setBTPasskeyStatus(const CBTPasskeyStatus &status)
{
    m_240 = status;
    notify(0xc000000c);
}
