/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarServiceStub.h"

void CSPHCarServiceStub::setBrowseWebVelocityThreshold(int value)
{
    if (m_states[24] != 2 || m_attributes.m_browseWebVelocityThreshold != value) {
        m_attributes.m_browseWebVelocityThreshold = value;
        sendAttribute(0xc0000018);
    }
}

void CSPHCarServiceStub::setBrowserTravelAgentVelocityThreshold(int value)
{
    if (m_states[23] != 2 || m_attributes.m_browserTravelAgentVelocityThreshold != value) {
        m_attributes.m_browserTravelAgentVelocityThreshold = value;
        sendAttribute(0xc0000017);
    }
}

void CSPHCarServiceStub::setBrowserBordBookShowVelocityThreshold(int value)
{
    if (m_states[22] != 2 || m_attributes.m_browserBordBookShowVelocityThreshold != value) {
        m_attributes.m_browserBordBookShowVelocityThreshold = value;
        sendAttribute(0xc0000016);
    }
}

void CSPHCarServiceStub::setBrowserSlidesShowVelocityThreshold(int value)
{
    if (m_states[21] != 2 || m_attributes.m_browserSlidesShowVelocityThreshold != value) {
        m_attributes.m_browserSlidesShowVelocityThreshold = value;
        sendAttribute(0xc0000015);
    }
}

void CSPHCarServiceStub::setHDDVelocityThreshold(int value)
{
    if (m_states[20] != 2 || m_attributes.m_hDDVelocityThreshold != value) {
        m_attributes.m_hDDVelocityThreshold = value;
        sendAttribute(0xc0000014);
    }
}

void CSPHCarServiceStub::setMovingIsActive(int value)
{
    m_attributes.m_movingIsActive = value;
    sendAttribute(0xc0000013);
}

void CSPHCarServiceStub::setDisplayTurnMechDiagState(int value)
{
    if (m_states[18] != 2 || m_attributes.m_displayTurnMechDiagState != value) {
        m_attributes.m_displayTurnMechDiagState = value;
        sendAttribute(0xc0000012);
    }
}

void CSPHCarServiceStub::setExternLightActive(int value)
{
    if (m_states[17] != 2 || m_attributes.m_externLightActive != value) {
        m_attributes.m_externLightActive = value;
        sendAttribute(0xc0000011);
    }
}

void CSPHCarServiceStub::setCarVelocityThreshold(int value)
{
    if (m_states[16] != 2 || m_attributes.m_carVelocityThreshold != value) {
        m_attributes.m_carVelocityThreshold = value;
        sendAttribute(0xc0000010);
    }
}

void CSPHCarServiceStub::setTVVelocityThreshold(int value)
{
    if (m_states[15] != 2 || m_attributes.m_tVVelocityThreshold != value) {
        m_attributes.m_tVVelocityThreshold = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHCarServiceStub::setDisplayTurnMechStatus(const int &value)
{
    if (m_states[14] != 2 || m_attributes.m_displayTurnMechStatus != value) {
        m_attributes.m_displayTurnMechStatus = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarServiceStub::setServiceCapabilities(const CarServiceStubValueD &value)
{
    if (m_states[13] != 2 || !(m_attributes.m_serviceCapabilities == value)) {
        m_attributes.m_serviceCapabilities = value;
        sendAttribute(0xc000000d);
    }
}

void CSPHCarServiceStub::setAudioParkingSystemActive(int value)
{
    if (m_states[12] != 2 || m_attributes.m_audioParkingSystemActive != value) {
        m_attributes.m_audioParkingSystemActive = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarServiceStub::setRevolution(unsigned short value)
{
    if (m_states[11] != 2 || m_attributes.m_revolution != value) {
        m_attributes.m_revolution = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarServiceStub::setVelocity(unsigned short value)
{
    if (m_states[10] != 2 || m_attributes.m_velocity != value) {
        m_attributes.m_velocity = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarServiceStub::setMotorDataStopFlag(int value)
{
    if (m_states[9] != 2 || m_attributes.m_motorDataStopFlag != value) {
        m_attributes.m_motorDataStopFlag = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarServiceStub::setFuelWarning(int value)
{
    if (m_states[8] != 2 || m_attributes.m_fuelWarning != value) {
        m_attributes.m_fuelWarning = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarServiceStub::setBrightness(const CarServiceStubValueC &value)
{
    if (m_states[7] != 2 || !(m_attributes.m_brightness == value)) {
        m_attributes.m_brightness = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCarServiceStub::setClampSignal(const CarServiceStubValueB &value)
{
    if (m_states[6] != 2 || !(m_attributes.m_clampSignal == value)) {
        m_attributes.m_clampSignal = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCarServiceStub::setOilLevelSource(int value)
{
    if (m_states[5] != 2 || m_attributes.m_oilLevelSource != value) {
        m_attributes.m_oilLevelSource = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarServiceStub::setOilLevelSmall(const int &value)
{
    if (m_states[4] != 2 || m_attributes.m_oilLevelSmall != value) {
        m_attributes.m_oilLevelSmall = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHCarServiceStub::setOilLevelLarge(const CarServiceStubValueA &value)
{
    if (m_states[3] != 2 || !(m_attributes.m_oilLevelLarge == value)) {
        m_attributes.m_oilLevelLarge = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarServiceStub::setBatteryChargeState(unsigned char value)
{
    if (m_states[1] != 2 || m_attributes.m_batteryChargeState != value) {
        m_attributes.m_batteryChargeState = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarServiceStub::setSwitchOffState(const int &value)
{
    if (m_states[0] != 2 || m_attributes.m_switchOffState != value) {
        m_attributes.m_switchOffState = value;
        sendAttribute(0xc0000000);
    }
}
