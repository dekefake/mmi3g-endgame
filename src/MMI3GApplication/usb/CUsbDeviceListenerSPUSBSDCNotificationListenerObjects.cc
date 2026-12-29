/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV46CUsbDeviceListenerSPUSBSDCNotificationListener=0x0971b9d8 _ZN19CUsbControlListenerC2Ev=0x089be8c8 _ZN46CUsbDeviceListenerSPUSBSDCNotificationListenerC1Ev=0x089c0280 */

#pragma interface

class CUsbControlListener {
public:
    CUsbControlListener();
    virtual ~CUsbControlListener();
};

class CUsbDeviceListenerSPUSBSDCNotificationListener : public CUsbControlListener {
public:
    CUsbDeviceListenerSPUSBSDCNotificationListener();
    virtual ~CUsbDeviceListenerSPUSBSDCNotificationListener();
};

CUsbDeviceListenerSPUSBSDCNotificationListener::CUsbDeviceListenerSPUSBSDCNotificationListener()
{
}
