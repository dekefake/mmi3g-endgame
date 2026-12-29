/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV46CUsbDeviceListenerSPUSBSDCNotificationListener=0x0971b9d8 _ZN29CSPUSBSDCNotificationListenerD2Ev=0x089be8ec _ZN46CUsbDeviceListenerSPUSBSDCNotificationListenerD1Ev=0x089c02a4 _ZN46CUsbDeviceListenerSPUSBSDCNotificationListenerD0Ev=0x089c02c4 _ZdlPv=0x0807e414 */

#pragma interface

class CSPUSBSDCNotificationListener {
public:
    virtual ~CSPUSBSDCNotificationListener();
};

class CUsbDeviceListenerSPUSBSDCNotificationListener : public CSPUSBSDCNotificationListener {
public:
    virtual ~CUsbDeviceListenerSPUSBSDCNotificationListener();
};

CUsbDeviceListenerSPUSBSDCNotificationListener::~CUsbDeviceListenerSPUSBSDCNotificationListener()
{
}
