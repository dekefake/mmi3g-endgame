/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBTrace.h"
#include "CSGBluetoothState.h"

extern const CHBTraceInfo traceTest __asm__("d_09d77164");
extern const char unknownText[] __asm__("s_0993a768");
extern const char dumpBluetoothStatus[] __asm__("s_0993bac4");
extern const char dumpBTDeviceAddress[] __asm__("s_0993baf4");
extern const char dumpInquiryMode[] __asm__("s_0993bb1c");
extern const char dumpUserFriendlyName[] __asm__("s_0993bb4c");
extern const char dumpClassOfDevice[] __asm__("s_0993bb78");
extern const char dumpAccessibleMode[] __asm__("s_0993bba4");
extern const char dumpSecurityMode[] __asm__("s_0993bbd4");
extern const char dumpInboundLinkPolicy[] __asm__("s_0993bc04");
extern const char dumpOutboundLinkPolicy[] __asm__("s_0993bc58");
extern const char dumpConnectionRole[] __asm__("s_0993bcac");
extern const char dumpHWSWInfo[] __asm__("s_0993bcdc");
extern const char dumpConnectionsStatusList[] __asm__("s_0993bd50");
extern const char dumpConnectionStatus[] __asm__("s_0993bd80");
extern const char dumpPasskeyStatus[] __asm__("s_0993bdc0");
extern const char dumpHeader[] __asm__("s_0993baa0");
extern const char dumpInvalidRole[] __asm__("s_0993be18");

CSGBluetooth *findTestProxy(int role) __asm__("FUN_08f8a4c0");
const char *connectionModeName(int mode) __asm__("FUN_08f888e4");
const char *attributeStateName(int state) __asm__("FUN_08f8893c") __attribute__((const));
const char *bluetoothStatusName(int status) __asm__("FUN_093a4984");
const char *inquiryModeName(int mode) __asm__("FUN_093a4a1c");
const char *securityModeName(int mode) __asm__("FUN_093a4a74");
const char *connectionRoleName(int role) __asm__("FUN_093a4ad8");
const char *accessibleModeName(int mode) __asm__("FUN_093a4b78");
int dumpAttributes(int role) __asm__("FUN_08f8a608");

int dumpAttributes(int role)
{
    CHBTrace trace(&traceTest);
    CSGBluetooth *bluetooth = findTestProxy(role);
    if (bluetooth) {
        CHBString text;
        int state;
        trace.info(dumpHeader);
        state = bluetooth->bluetoothStatusState();
        const int &bluetoothStatus = bluetooth->bluetoothStatus();
        if ((unsigned)bluetoothStatus <= 2)
            text = bluetoothStatusName(bluetoothStatus);
        else
            text = unknownText;
        trace.info(dumpBluetoothStatus, text.c_str(), bluetoothStatus, attributeStateName(state));
        state = bluetooth->deviceAddressState();
        const CBTDeviceAddress &deviceAddress = bluetooth->deviceAddress();
        trace.info(dumpBTDeviceAddress, deviceAddress.toString().c_str(), attributeStateName(state));
        state = bluetooth->inquiryModeState();
        const int &inquiryMode = bluetooth->inquiryMode();
        if ((unsigned)inquiryMode <= 2)
            text = inquiryModeName(inquiryMode);
        else
            text = unknownText;
        trace.info(dumpInquiryMode, text.c_str(), inquiryMode, attributeStateName(state));
        state = bluetooth->userFriendlyNameState();
        const CHBString &userFriendlyName = bluetooth->userFriendlyName();
        trace.info(dumpUserFriendlyName, userFriendlyName.c_str(), attributeStateName(state));
        state = bluetooth->classOfDeviceState();
        const CBTDeviceClass &classOfDevice = bluetooth->classOfDevice();
        trace.info(dumpClassOfDevice, classOfDevice.value(), attributeStateName(state));
        state = bluetooth->accessibleModeState();
        const int &accessibleMode = bluetooth->accessibleMode();
        if ((unsigned)accessibleMode <= 2)
            text = accessibleModeName(accessibleMode);
        else
            text = unknownText;
        trace.info(dumpAccessibleMode, text.c_str(), accessibleMode, attributeStateName(state));
        state = bluetooth->securityModeState();
        const int &securityMode = bluetooth->securityMode();
        if ((unsigned)securityMode <= 3)
            text = securityModeName(securityMode);
        else
            text = unknownText;
        trace.info(dumpSecurityMode, text.c_str(), securityMode, attributeStateName(state));
        state = bluetooth->inboundLinkPolicyState();
        const CBTLinkPolicy &inboundLinkPolicy = bluetooth->inboundLinkPolicy();
        trace.info(dumpInboundLinkPolicy, inboundLinkPolicy.m_masterSlave, inboundLinkPolicy.m_hold, inboundLinkPolicy.m_park, inboundLinkPolicy.m_sniff,
                   attributeStateName(state));
        state = bluetooth->outboundLinkPolicyState();
        const CBTLinkPolicy &outboundLinkPolicy = bluetooth->outboundLinkPolicy();
        trace.info(dumpOutboundLinkPolicy, outboundLinkPolicy.m_masterSlave, outboundLinkPolicy.m_hold, outboundLinkPolicy.m_park, outboundLinkPolicy.m_sniff,
                   attributeStateName(state));
        state = bluetooth->connectionRoleState();
        const int &connectionRole = bluetooth->connectionRole();
        if ((unsigned)connectionRole <= 1)
            text = connectionRoleName(connectionRole);
        else
            text = unknownText;
        trace.info(dumpConnectionRole, text.c_str(), connectionRole, attributeStateName(state));
        state = bluetooth->versionInfoState();
        const CBTVersionInfo &info = bluetooth->versionInfo();
        trace.info(dumpHWSWInfo, info.m_stackSoftware.c_str(), info.m_transceiverHardware.c_str(),
                   info.m_transceiverSoftware.c_str(), attributeStateName(state));
        state = bluetooth->connectionsStatusListState();
        const CBTConnectionStatusList &list = bluetooth->connectionsStatusList();
        trace.info(dumpConnectionsStatusList, list.count(), attributeStateName(state));
        for (int i = 0; i < list.count(); i++) {
            const CBTConnectionStatus &status = list[i];
            trace.info(dumpConnectionStatus, i, status.m_address.toString().c_str(),
                       connectionModeName(status.m_mode), status.m_rssi, status.m_tpl);
        }
        int passkeyState = bluetooth->passkeyStatusState();
        const CBTPasskeyStatus &passkey = bluetooth->passkeyStatus();
        trace.info(dumpPasskeyStatus, passkey.m_address.toString().c_str(), passkey.m_required,
                   attributeStateName(passkeyState));
    } else {
        trace.warning(dumpInvalidRole, role);
    }
    return 0;
}
