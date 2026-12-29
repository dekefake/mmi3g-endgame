/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHTelephonyClientBase {
public:
    void request(int id, bool start) __asm__("FUN_087309c8");

    int m_0;
};

class CSWDLDevCtrl {
public:
    void loadBluetoothClient() __asm__("FUN_08624c6c");

private:
    int m_0[204];
    CSPHTelephonyClientBase m_816;
};

void CSWDLDevCtrl::loadBluetoothClient()
{
    m_816.request(-1073741824, 1);
    m_816.request(-1073741824, 0);
}
