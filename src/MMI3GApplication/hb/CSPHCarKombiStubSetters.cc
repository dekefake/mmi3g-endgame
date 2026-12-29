/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarKombiStub.h"

void CSPHCarKombiStub::setClockDateByUserIsChanged(int value)
{
    if (m_states[22] != 2 || m_attributes.m_clockDateByUserIsChanged != value) {
        m_attributes.m_clockDateByUserIsChanged = value;
        sendAttribute(0xc0000016);
    }
}

void CSPHCarKombiStub::setBCDisplayMenueCapabilities(const CarKombiStubValueK &value)
{
    if (m_states[20] != 2 || !(m_attributes.m_bCDisplayMenueCapabilities == value)) {
        m_attributes.m_bCDisplayMenueCapabilities = value;
        sendAttribute(0xc0000014);
    }
}

void CSPHCarKombiStub::setSettingsCapabilites(const CarKombiStubValueJ &value)
{
    if (m_states[19] != 2 || !(m_attributes.m_settingsCapabilites == value)) {
        m_attributes.m_settingsCapabilites = value;
        sendAttribute(0xc0000013);
    }
}

void CSPHCarKombiStub::setSIACapabilities(const CarKombiStubValueI &value)
{
    if (m_states[18] != 2 || !(m_attributes.m_sIACapabilities == value)) {
        m_attributes.m_sIACapabilities = value;
        sendAttribute(0xc0000012);
    }
}

void CSPHCarKombiStub::setBCCapabilities(const CarKombiStubValueH &value)
{
    if (m_states[17] != 2 || !(m_attributes.m_bCCapabilities == value)) {
        m_attributes.m_bCCapabilities = value;
        sendAttribute(0xc0000011);
    }
}

void CSPHCarKombiStub::setDateFormat(const int &value)
{
    if (m_states[16] != 2 || m_attributes.m_dateFormat != value) {
        m_attributes.m_dateFormat = value;
        sendAttribute(0xc0000010);
    }
}

void CSPHCarKombiStub::setClockFormat(const int &value)
{
    if (m_states[15] != 2 || m_attributes.m_clockFormat != value) {
        m_attributes.m_clockFormat = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHCarKombiStub::setConsumptionUnit(const int &value)
{
    if (m_states[14] != 2 || m_attributes.m_consumptionUnit != value) {
        m_attributes.m_consumptionUnit = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarKombiStub::setVolumeUnit(const int &value)
{
    if (m_states[13] != 2 || m_attributes.m_volumeUnit != value) {
        m_attributes.m_volumeUnit = value;
        sendAttribute(0xc000000d);
    }
}

void CSPHCarKombiStub::setPressureUnit(const int &value)
{
    if (m_states[12] != 2 || m_attributes.m_pressureUnit != value) {
        m_attributes.m_pressureUnit = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarKombiStub::setDistanceSpeedUnit(const int &value)
{
    if (m_states[11] != 2 || m_attributes.m_distanceSpeedUnit != value) {
        m_attributes.m_distanceSpeedUnit = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarKombiStub::setDistanceUnit(const int &value)
{
    if (m_states[10] != 2 || m_attributes.m_distanceUnit != value) {
        m_attributes.m_distanceUnit = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarKombiStub::setTemperatureUnit(const int &value)
{
    if (m_states[9] != 2 || m_attributes.m_temperatureUnit != value) {
        m_attributes.m_temperatureUnit = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarKombiStub::setLanguage(const int &value)
{
    if (m_states[8] != 2 || m_attributes.m_language != value) {
        m_attributes.m_language = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarKombiStub::setShiftUpIndicationStatus(int value)
{
    if (m_states[7] != 2 || m_attributes.m_shiftUpIndicationStatus != value) {
        m_attributes.m_shiftUpIndicationStatus = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHCarKombiStub::setBCWarningVelocity(const CarKombiStubValueG &value)
{
    if (m_states[6] != 2 || !(m_attributes.m_bCWarningVelocity == value)) {
        m_attributes.m_bCWarningVelocity = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarKombiStub::setBCDisplay(const CarKombiStubValueF &value)
{
    if (m_states[5] != 2 || !(m_attributes.m_bCDisplay == value)) {
        m_attributes.m_bCDisplay = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarKombiStub::setClockSource(const CarKombiStubValueE &value)
{
    if (m_states[4] != 2 || !(m_attributes.m_clockSource == value)) {
        m_attributes.m_clockSource = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCarKombiStub::setClockTime(const CarKombiStubValueD &value)
{
    if (m_states[3] != 2 || !(m_attributes.m_clockTime == value)) {
        m_attributes.m_clockTime = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCarKombiStub::setClockDate(const CarKombiStubValueC &value)
{
    if (m_states[2] != 2 || !(m_attributes.m_clockDate == value)) {
        m_attributes.m_clockDate = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarKombiStub::setSIAOilInspection(const CarKombiStubValueB &value)
{
    if (m_states[1] != 2 || !(m_attributes.m_sIAOilInspection == value)) {
        m_attributes.m_sIAOilInspection = value;
        sendAttribute(0xc0000001);
    }
}
