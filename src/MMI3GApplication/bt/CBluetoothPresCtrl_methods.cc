/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CBluetoothPrioManagementImpl;

class CBluetoothPresCtrl {
public:
    void enableSimStateReporting2() __asm__("FUN_087f5ec4");

    char m_unused0[932];
    CBluetoothPrioManagementImpl *m_932;
};

class CBluetoothPrioManagementImpl {
public:
    int enableSimStateReporting(int) __asm__("FUN_0880e378");
};

void CBluetoothPresCtrl::enableSimStateReporting2()
{
    m_932->enableSimStateReporting(1);
}
