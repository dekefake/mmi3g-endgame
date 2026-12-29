/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavStatisticsEvent;

class CUsbDeviceListenerSPUSBSDCNotificationListener {
public:
    void count(const CNavStatisticsEvent *event) __asm__("FUN_089c02f0");
};

void CUsbDeviceListenerSPUSBSDCNotificationListener::count(const CNavStatisticsEvent *event)
{
}
