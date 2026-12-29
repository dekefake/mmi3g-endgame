/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class StemicbluetoothmostdeviceCtrlData {
public:
    int m_0;
};

class CtemicbluetoothmostdeviceCtrl {
public:
    StemicbluetoothmostdeviceCtrlData *vf1c() __asm__("FUN_089d0898");

private:
    int m_0[8];
    StemicbluetoothmostdeviceCtrlData m_32;
};

StemicbluetoothmostdeviceCtrlData *CtemicbluetoothmostdeviceCtrl::vf1c()
{
    return &m_32;
}
