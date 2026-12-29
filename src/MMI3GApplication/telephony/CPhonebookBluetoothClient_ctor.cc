/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHBluetoothClientBaseC2EPv=0x0913334c _ZN37CSPHBluetoothPrioManagementClientBaseC2EPv=0x0913ad9c _ZN17CPairedDeviceListC1Ev=0x087f5a18 _ZTV25CPhonebookBluetoothClient=0x0970a8f4 _ZN25CPhonebookBluetoothClientC1EP22CPhonebookDownloadCtrl=0x0899d260 */
#pragma interface

#include "CHBString.h"
#include "CSPHBluetoothClientBase.h"
#include "CSPHBluetoothPrioManagementClientBase.h"

class CPhonebookDownloadCtrl;

extern char bluetoothPresCtrlName[] __asm__("s_0970aa60");

class CPairedDeviceList {
public:
    CPairedDeviceList();
    void removeAll() __asm__("FUN_087fcfc8");

private:
    int m_0[9];
};

class CPhonebookBluetoothClient : public CSPHBluetoothClientBase, public CSPHBluetoothPrioManagementClientBase {
public:
    CPhonebookBluetoothClient(CPhonebookDownloadCtrl *ctrl);
    virtual ~CPhonebookBluetoothClient();
    virtual void activeDeviceChanged();
    virtual void priorityChanged();

private:
    CPhonebookDownloadCtrl *m_ctrl;
    CPairedDeviceList m_devices;
    CHBString m_address;
};

CPhonebookBluetoothClient::CPhonebookBluetoothClient(CPhonebookDownloadCtrl *ctrl)
    : CSPHBluetoothClientBase(bluetoothPresCtrlName), CSPHBluetoothPrioManagementClientBase(bluetoothPresCtrlName),
      m_ctrl(ctrl)
{
    m_devices.removeAll();
    CSPHBluetoothPrioManagementClientBase::request(0xC0000001, true);
    CSPHBluetoothClientBase::request(0xC0000005, true);
    CSPHBluetoothPrioManagementClientBase::request(0xC0000000, true);
    CSPHBluetoothClientBase::request(0xC0000002, true);
}
