/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0971e43c .LC1=0x0971e474 .LC2=0x0971e4c0 .LC3=0x0971e4fc .LC4=0x0971e580 .LC5=0x0971e5ac .LC6=0x0971e5e4 .LC7=0x0971ee08 */
#include "CHBTrace.h"

class CCipherStatusProperty;
class CMostMessage;
class CtemicbluetoothPlatform;
class CtemicbluetoothmostdeviceCtrl;
class CtemicbluetoothmostdeviceCtrlItem;

class CMostMessage {
public:
    int m_0;
    int m_4[3];
    int m_16;
};

class CtemicbluetoothmostdeviceCtrl {
public:
    int processHWSWInfoCtrl(CtemicbluetoothPlatform *api, const CMostMessage &msg) __asm__("FUN_089cc26c");
    int processServiceRequestCtrl(CtemicbluetoothPlatform *api, const CMostMessage &msg) __asm__("FUN_089cc2c4");
    bool vf14() __asm__("FUN_089cc388");
    int processAddDeviceCtrl(CtemicbluetoothPlatform *api, const CMostMessage &msg) __asm__("FUN_089cc3e4");
    void vfa0() __asm__("FUN_089cd83c");
    void storeAddress() __asm__("FUN_089cd7d0");

    int m_0[17];
    int m_68;
    int m_72;
    CtemicbluetoothmostdeviceCtrlItem *m_76;
    int m_80[54];
    int m_296;
};

class CCipherStatusProperty {
public:
    int send() __asm__("FUN_08099b1a");
    void setErrorCode(unsigned char code) __asm__("FUN_08099b74");
    void setErrorPosition(int position) __asm__("FUN_08099b90");
    void setTarget(int target) __asm__("FUN_08099c64");
};

class CtemicbluetoothmostdeviceCtrlItem {
public:
    int m_0[2717];
    CCipherStatusProperty m_10868;
};

extern CHBTraceInfo bluetoothTrace __asm__("d_09d08d5c");

int CtemicbluetoothmostdeviceCtrl::processHWSWInfoCtrl(CtemicbluetoothPlatform *api, const CMostMessage &msg)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info("CtemicbluetoothmostdeviceCtrl::processHWSWInfoCtrl()");
    trace.error("CtemicbluetoothmostdeviceCtrl::processHWSWInfoCtrl(): unhandled reason %d!", msg.m_0);
    return 0;
}

int CtemicbluetoothmostdeviceCtrl::processServiceRequestCtrl(CtemicbluetoothPlatform *api, const CMostMessage &msg)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info("CtemicbluetoothmostdeviceCtrl::processServiceRequestCtrl()");
    trace.error("CtemicbluetoothmostdeviceCtrl::processServiceRequestCtrl(): unhandled reason %d!", msg.m_0);
    return 0;
}

bool CtemicbluetoothmostdeviceCtrl::vf14()
{
    CHBTrace trace(&bluetoothTrace);
    trace.info("CtemicbluetoothmostdeviceCtrl::onActivate()");
    m_68 = 1;
    return true;
}

int CtemicbluetoothmostdeviceCtrl::processAddDeviceCtrl(CtemicbluetoothPlatform *api, const CMostMessage &msg)
{
    CHBTrace trace(&bluetoothTrace);
    trace.info("CtemicbluetoothmostdeviceCtrl::processAddDeviceCtrl()");
    if (msg.m_0 == 8) {
        m_76->m_10868.setErrorCode(32);
        m_76->m_10868.setErrorPosition(31);
        m_76->m_10868.setTarget(msg.m_16);
        m_76->m_10868.send();
    } else {
        trace.error("CtemicbluetoothmostdeviceCtrl::processAddDeviceCtrl(): unhandled reason %d!", msg.m_0);
    }
    return 0;
}

void CtemicbluetoothmostdeviceCtrl::vfa0()
{
    CHBTrace trace(&bluetoothTrace);
    trace.info("CtemicbluetoothmostdeviceCtrl::subSystemIsReady()");
    m_296 = 1;
    storeAddress();
}
