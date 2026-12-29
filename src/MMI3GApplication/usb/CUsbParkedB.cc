/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZTV9CSGUSBSDC=0x0971b940 _ZN9CSGUSBSDCD1Ev=0x089c05d8 _ZN9CSGUSBSDCD0Ev=0x089c04a4 _ZThn20_N9CSGUSBSDCD1Ev=0x089c05cc _ZThn20_N9CSGUSBSDCD0Ev=0x089c0498 _ZThn244_N9CSGUSBSDCD1Ev=0x089c05bc _ZThn244_N9CSGUSBSDCD0Ev=0x089c0488 _ZThn260_N9CSGUSBSDCD1Ev=0x089c05ac _ZThn260_N9CSGUSBSDCD0Ev=0x089c0478 _ZN9CHBObjectD2Ev=0x080753b4 _ZN13CSGUSBSDCStubD2Ev=0x089c22c4 _ZN18CUsbDeviceListenerD2Ev=0x089c0438 _ZN17CUsbPowerListenerD2Ev=0x089c0458 _ZN12CHBJobThreadD1Ev=0x08c779a4 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 */
#include "CSGUSBSDC.h"

void stopDevices(CUsbDeviceListener *listener) __asm__("FUN_089bf944");
void stopPower(CUsbPowerListener *listener) __asm__("FUN_089bf960");
int hbCancelThread(unsigned short id) __asm__("FUN_080836a4");

CSGUSBSDC::~CSGUSBSDC()
{
    stopDevices(self());
    stopPower(self());
    hbCancelThread(m_worker);
    hbCancelThread(m_powerMonitor);
}
