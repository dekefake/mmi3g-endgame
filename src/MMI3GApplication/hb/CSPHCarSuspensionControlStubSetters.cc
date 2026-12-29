/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarSuspensionControlStub.h"

void CSPHCarSuspensionControlStub::setAirSuspensionCarJackMode(int value)
{
    if (m_states[20] != 2 || m_attributes.m_airSuspensionCarJackMode != value) {
        m_attributes.m_airSuspensionCarJackMode = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionTrailerMode(int value)
{
    if (m_states[19] != 2 || m_attributes.m_airSuspensionTrailerMode != value) {
        m_attributes.m_airSuspensionTrailerMode = value;
        sendAttribute(0xc000000d);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionLoadingMode(int value)
{
    if (m_states[18] != 2 || m_attributes.m_airSuspensionLoadingMode != value) {
        m_attributes.m_airSuspensionLoadingMode = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionSinkVehicle(int value)
{
    if (m_states[17] != 2 || m_attributes.m_airSuspensionSinkVehicle != value) {
        m_attributes.m_airSuspensionSinkVehicle = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionLiftVehicle(int value)
{
    if (m_states[16] != 2 || m_attributes.m_airSuspensionLiftVehicle != value) {
        m_attributes.m_airSuspensionLiftVehicle = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionTargetNiveau(const int &value)
{
    if (m_states[15] != 2 || m_attributes.m_airSuspensionTargetNiveau != value) {
        m_attributes.m_airSuspensionTargetNiveau = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionActualNiveau(const int &value)
{
    if (m_states[14] != 2 || m_attributes.m_airSuspensionActualNiveau != value) {
        m_attributes.m_airSuspensionActualNiveau = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionActiveProfile(const int &value)
{
    if (m_states[13] != 2 || m_attributes.m_airSuspensionActiveProfile != value) {
        m_attributes.m_airSuspensionActiveProfile = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarSuspensionControlStub::setAirSuspensionCapabilities(const CarSuspensionControlStubValueB &value)
{
    if (m_states[12] != 2 || !(m_attributes.m_airSuspensionCapabilities == value)) {
        m_attributes.m_airSuspensionCapabilities = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarSuspensionControlStub::setCharismaACC(const int &value)
{
    if (m_states[11] != 2 || m_attributes.m_charismaACC != value) {
        m_attributes.m_charismaACC = value;
        sendAttribute(0xc0000014);
    }
}

void CSPHCarSuspensionControlStub::setCharismaBeltPretensioner(const int &value)
{
    if (m_states[10] != 2 || m_attributes.m_charismaBeltPretensioner != value) {
        m_attributes.m_charismaBeltPretensioner = value;
        sendAttribute(0xc0000013);
    }
}

void CSPHCarSuspensionControlStub::setCharismaSound(const int &value)
{
    if (m_states[9] != 2 || m_attributes.m_charismaSound != value) {
        m_attributes.m_charismaSound = value;
        sendAttribute(0xc0000012);
    }
}

void CSPHCarSuspensionControlStub::setCharismaSteeringLight(const int &value)
{
    if (m_states[8] != 2 || m_attributes.m_charismaSteeringLight != value) {
        m_attributes.m_charismaSteeringLight = value;
        sendAttribute(0xc0000011);
    }
}

void CSPHCarSuspensionControlStub::setCharismaActiveSeat(const int &value)
{
    if (m_states[7] != 2 || m_attributes.m_charismaActiveSeat != value) {
        m_attributes.m_charismaActiveSeat = value;
        sendAttribute(0xc0000010);
    }
}

void CSPHCarSuspensionControlStub::setCharismaAmbienceLight(const int &value)
{
    if (m_states[6] != 2 || m_attributes.m_charismaAmbienceLight != value) {
        m_attributes.m_charismaAmbienceLight = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHCarSuspensionControlStub::setCharismaActiveProfile(const int &value)
{
    if (m_states[5] != 2 || m_attributes.m_charismaActiveProfile != value) {
        m_attributes.m_charismaActiveProfile = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarSuspensionControlStub::setCharismaQuattroSport(const int &value)
{
    if (m_states[4] != 2 || m_attributes.m_charismaQuattroSport != value) {
        m_attributes.m_charismaQuattroSport = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCarSuspensionControlStub::setCharismaSuspensionControl(const int &value)
{
    if (m_states[3] != 2 || m_attributes.m_charismaSuspensionControl != value) {
        m_attributes.m_charismaSuspensionControl = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCarSuspensionControlStub::setCharismaSteering(const int &value)
{
    if (m_states[2] != 2 || m_attributes.m_charismaSteering != value) {
        m_attributes.m_charismaSteering = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarSuspensionControlStub::setCharismaDriveConcept(const int &value)
{
    if (m_states[1] != 2 || m_attributes.m_charismaDriveConcept != value) {
        m_attributes.m_charismaDriveConcept = value;
        sendAttribute(0xc0000001);
    }
}
