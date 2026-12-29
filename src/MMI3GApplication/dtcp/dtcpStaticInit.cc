/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticInit.h"

extern CHBTraceInfo dtcpsetupCDTCPSetupDeviceConstructorTrace __asm__("d_09cf5b74");
extern const char dtcpsetupCDTCPSetupDeviceConstructorName[] __asm__("s_095d0b40");
extern CHBTraceInfo dtcpsetupCDTCPSetupDeviceRequestLoadSeedTrace __asm__("d_09cf5b68");
extern const char dtcpsetupCDTCPSetupDeviceRequestLoadSeedName[] __asm__("s_095d0b80");
extern CHBTraceInfo dtcpsetupCDTCPSetupDeviceRequestLoadSRMListTrace __asm__("d_09cf5b5c");
extern const char dtcpsetupCDTCPSetupDeviceRequestLoadSRMListName[] __asm__("s_095d0bc4");
extern CHBTraceInfo dtcpsetupCDTCPSetupDeviceRequestLoadCertificatioTrace __asm__("d_09cf5b50");
extern const char dtcpsetupCDTCPSetupDeviceRequestLoadCertificatioName[] __asm__("s_095d0c0c");
extern CHBTraceInfo dtcpsetupCDTCPSetupDeviceRequestLoadMOSTParamsTrace __asm__("d_09cf5b44");
extern const char dtcpsetupCDTCPSetupDeviceRequestLoadMOSTParamsName[] __asm__("s_095d0c60");
extern CHBTraceInfo dtcpsetupCDTCPSetupDeviceSendMessageToDSPTrace __asm__("d_09cf5b38");
extern const char dtcpsetupCDTCPSetupDeviceSendMessageToDSPName[] __asm__("s_095d0ca8");

void initializeDtcpsetupCDTCPSetupDeviceConstructor(int initialize, int priority) __asm__("FUN_086f1058");

void initializeDtcpsetupCDTCPSetupDeviceConstructor(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpsetupCDTCPSetupDeviceConstructorTrace, dtcpsetupCDTCPSetupDeviceConstructorName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpsetupCDTCPSetupDeviceRequestLoadSeedTrace, dtcpsetupCDTCPSetupDeviceRequestLoadSeedName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpsetupCDTCPSetupDeviceRequestLoadSRMListTrace, dtcpsetupCDTCPSetupDeviceRequestLoadSRMListName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpsetupCDTCPSetupDeviceRequestLoadCertificatioTrace, dtcpsetupCDTCPSetupDeviceRequestLoadCertificatioName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpsetupCDTCPSetupDeviceRequestLoadMOSTParamsTrace, dtcpsetupCDTCPSetupDeviceRequestLoadMOSTParamsName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpsetupCDTCPSetupDeviceSendMessageToDSPTrace, dtcpsetupCDTCPSetupDeviceSendMessageToDSPName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpsetupCDTCPSetupDeviceSendMessageToDSPTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpsetupCDTCPSetupDeviceRequestLoadMOSTParamsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpsetupCDTCPSetupDeviceRequestLoadCertificatioTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpsetupCDTCPSetupDeviceRequestLoadSRMListTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpsetupCDTCPSetupDeviceRequestLoadSeedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpsetupCDTCPSetupDeviceConstructorTrace);
}
