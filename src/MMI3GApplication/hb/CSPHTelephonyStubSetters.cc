/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTelephonyStub.h"

void CSPHTelephonyStub::setCDMAThreeWayCallingSetting(int value)
{
    if (m_states[20] != 2 || m_attributes.m_cDMAThreeWayCallingSetting != value) {
        m_attributes.m_cDMAThreeWayCallingSetting = value;
        sendAttribute(0xc0000014);
    }
}

void CSPHTelephonyStub::setTelEmerNumsAttr(const CHBBuffer &value)
{
    if (m_states[19] != 2 || !(m_attributes.m_telEmerNumsAttr == value)) {
        m_attributes.m_telEmerNumsAttr = value;
        sendAttribute(0xc0000013);
    }
}

void CSPHTelephonyStub::setConferenceCallID(int value)
{
    if (m_states[18] != 2 || m_attributes.m_conferenceCallID != value) {
        m_attributes.m_conferenceCallID = value;
        sendAttribute(0xc0000012);
    }
}

void CSPHTelephonyStub::setCradlePlugInState(const int &value)
{
    if (m_states[17] != 2 || m_attributes.m_cradlePlugInState != value) {
        m_attributes.m_cradlePlugInState = value;
        sendAttribute(0xc0000011);
    }
}

void CSPHTelephonyStub::setPowerDownDelay(const int &value)
{
    if (m_states[14] != 2 || m_attributes.m_powerDownDelay != value) {
        m_attributes.m_powerDownDelay = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHTelephonyStub::setMICMuteState(const int &value)
{
    if (m_states[13] != 2 || m_attributes.m_mICMuteState != value) {
        m_attributes.m_mICMuteState = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHTelephonyStub::setHandsFreeMode(const int &value)
{
    if (m_states[12] != 2 || m_attributes.m_handsFreeMode != value) {
        m_attributes.m_handsFreeMode = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHTelephonyStub::setDisconnectReason(const int &value)
{
    if (m_states[11] != 2 || m_attributes.m_disconnectReason != value) {
        m_attributes.m_disconnectReason = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHTelephonyStub::setCallList(const CFieldG &value)
{
    if (m_states[9] != 2 || !(m_attributes.m_callList == value)) {
        m_attributes.m_callList = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHTelephonyStub::setNetworkIdentifiers(const CFieldF &value)
{
    if (m_states[8] != 2 || !(m_attributes.m_networkIdentifiers == value)) {
        m_attributes.m_networkIdentifiers = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHTelephonyStub::setNetworkType(const int &value)
{
    if (m_states[7] != 2 || m_attributes.m_networkType != value) {
        m_attributes.m_networkType = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHTelephonyStub::setNetworkProvider(const CFieldE &value)
{
    if (m_states[6] != 2 || !(m_attributes.m_networkProvider == value)) {
        m_attributes.m_networkProvider = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHTelephonyStub::setRegisterState(const CFieldD &value)
{
    if (m_states[5] != 2 || !(m_attributes.m_registerState == value)) {
        m_attributes.m_registerState = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHTelephonyStub::setSignalQuality(int value)
{
    if (m_states[4] != 2 || m_attributes.m_signalQuality != value) {
        m_attributes.m_signalQuality = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHTelephonyStub::setLockState(const CFieldC &value)
{
    if (m_states[3] != 2 || !(m_attributes.m_lockState == value)) {
        m_attributes.m_lockState = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHTelephonyStub::setNADTemperature(const CFieldB &value)
{
    if (m_states[2] != 2 || !(m_attributes.m_nADTemperature == value)) {
        m_attributes.m_nADTemperature = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHTelephonyStub::setNADState(const int &value)
{
    if (m_states[1] != 2 || m_attributes.m_nADState != value) {
        m_attributes.m_nADState = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHTelephonyStub::setCallDurationList(const CFieldH &value)
{
    if (m_states[10] != 2 || !(m_attributes.m_callDurationList == value)) {
        m_attributes.m_callDurationList = value;
        sendAttribute(0xc0000008);
    }
}
