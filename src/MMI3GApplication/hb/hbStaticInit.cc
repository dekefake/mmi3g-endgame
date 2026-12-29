/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo usbDeviceInfoCUsbDeviceInfoRequestAttachedUsbDevTrace __asm__("d_09ce1d64");
extern const char usbDeviceInfoCUsbDeviceInfoRequestAttachedUsbDevName[] __asm__("s_09593228");
extern CHBTraceInfo usbDeviceInfoCUsbDeviceInfoRequestUsbDeviceInfoTrace __asm__("d_09ce1d58");
extern const char usbDeviceInfoCUsbDeviceInfoRequestUsbDeviceInfoName[] __asm__("s_09593278");

void initializeUsbDeviceInfoCUsbDeviceInfoRequestAttachedUsbDev(int initialize, int priority) __asm__("FUN_085e0634");

void initializeUsbDeviceInfoCUsbDeviceInfoRequestAttachedUsbDev(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(usbDeviceInfoCUsbDeviceInfoRequestAttachedUsbDevTrace, usbDeviceInfoCUsbDeviceInfoRequestAttachedUsbDevName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(usbDeviceInfoCUsbDeviceInfoRequestUsbDeviceInfoTrace, usbDeviceInfoCUsbDeviceInfoRequestUsbDeviceInfoName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(usbDeviceInfoCUsbDeviceInfoRequestUsbDeviceInfoTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(usbDeviceInfoCUsbDeviceInfoRequestAttachedUsbDevTrace);
}
