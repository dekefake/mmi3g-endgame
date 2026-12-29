/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x089c18b4 _GLOBAL__I_constructorTrace=0x089c1898 _Z41__static_initialization_and_destruction_0ii=0x089c15d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN46CUsbDeviceListenerSPUSBSDCNotificationListenerC1Ev=0x089c0280 _ZN46CUsbDeviceListenerSPUSBSDCNotificationListenerD1Ev=0x089c02a4 constructorCommand=0x09d08ba0 constructorTrace=0x09d08c04 devIdentParameter=0x09d08b74 dumpUSBEventTrace=0x09d08be0 ejectCommand=0x09d08b84 ejectDeviceTrace=0x09d08bd4 getPowerStateCommand=0x09d08b2c getUSBPowerStateTrace=0x09d08bbc processPowerEventTrace=0x09d08bec processUSBEventTrace=0x09d08bf8 switchOnOffParameter=0x09d08b48 switchPowerCommand=0x09d08b58 switchUSBPowerTrace=0x09d08bc8 usbDeviceListenerSPUSBSDCNotificationListener=0x09d08b1c */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class CUsbDeviceListenerSPUSBSDCNotificationListener {
public:
    CUsbDeviceListenerSPUSBSDCNotificationListener();
    ~CUsbDeviceListenerSPUSBSDCNotificationListener();

private:
    int m_data[4];
};

extern const char constructorTraceName[] __asm__("s_0971c534");
extern const char processUSBEventTraceName[] __asm__("s_0971c570");
extern const char processPowerEventTraceName[] __asm__("s_0971c5b0");
extern const char dumpUSBEventTraceName[] __asm__("s_0971c5f4");
extern const char ejectDeviceTraceName[] __asm__("s_0971c630");
extern const char switchUSBPowerTraceName[] __asm__("s_0971c66c");
extern const char getUSBPowerStateTraceName[] __asm__("s_0971c6ac");
CHBTraceCommandHandler constructorHandler __asm__("FUN_089c0300");
extern const char constructorCommandName[] __asm__("s_0971c6ec");
extern const char constructorCommandHelp[] __asm__("s_0971c6fc");
CHBTraceCommandHandler ejectHandler __asm__("FUN_089c0320");
extern const char ejectCommandName[] __asm__("s_0971c718");
extern const char ejectCommandHelp[] __asm__("s_0971c724");
extern const char devIdentName[] __asm__("s_0971c764");
CHBTraceCommandHandler switchPowerHandler __asm__("FUN_089c0390");
extern const char switchPowerCommandName[] __asm__("s_0971c770");
extern const char switchPowerCommandHelp[] __asm__("s_0971c780");
extern const char switchOnOffName[] __asm__("s_0971c7a8");
CHBTraceCommandHandler getPowerStateHandler __asm__("FUN_089c03f8");
extern const char getPowerStateCommandName[] __asm__("s_0971c7b4");
extern const char getPowerStateCommandHelp[] __asm__("s_0971c7c8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processUSBEventTrace(processUSBEventTraceName);
CHBTraceInfo processPowerEventTrace(processPowerEventTraceName);
CHBTraceInfo dumpUSBEventTrace(dumpUSBEventTraceName);
CHBTraceInfo ejectDeviceTrace(ejectDeviceTraceName);
CHBTraceInfo switchUSBPowerTrace(switchUSBPowerTraceName);
CHBTraceInfo getUSBPowerStateTrace(getUSBPowerStateTraceName);
CHBTraceCommand constructorCommand(constructorHandler, constructorCommandName, constructorCommandHelp);
CHBTraceCommand ejectCommand(ejectHandler, ejectCommandName, ejectCommandHelp);
CHBTraceCommandParameter devIdentParameter(ejectCommand, devIdentName, 2);
CHBTraceCommand switchPowerCommand(switchPowerHandler, switchPowerCommandName, switchPowerCommandHelp);
CHBTraceCommandParameter switchOnOffParameter(switchPowerCommand, switchOnOffName, 1);
CHBTraceCommand getPowerStateCommand(getPowerStateHandler, getPowerStateCommandName, getPowerStateCommandHelp);
CUsbDeviceListenerSPUSBSDCNotificationListener usbDeviceListenerSPUSBSDCNotificationListener;
