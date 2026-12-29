/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarComfortStub.h"

void CSPHCarComfortStub::setWiperRainSensorConfig(const int &value)
{
    if (m_states[36] != 2 || m_attributes.m_wiperRainSensorConfig != value) {
        m_attributes.m_wiperRainSensorConfig = value;
        sendAttribute(0xc0000024);
    }
}

void CSPHCarComfortStub::setWiperRainSensor(int value)
{
    if (m_states[35] != 2 || m_attributes.m_wiperRainSensor != value) {
        m_attributes.m_wiperRainSensor = value;
        sendAttribute(0xc0000023);
    }
}

void CSPHCarComfortStub::setWiperRearWiping(int value)
{
    if (m_states[34] != 2 || m_attributes.m_wiperRearWiping != value) {
        m_attributes.m_wiperRearWiping = value;
        sendAttribute(0xc0000021);
    }
}

void CSPHCarComfortStub::setWiperTearsWiping(int value)
{
    if (m_states[33] != 2 || m_attributes.m_wiperTearsWiping != value) {
        m_attributes.m_wiperTearsWiping = value;
        sendAttribute(0xc0000020);
    }
}

void CSPHCarComfortStub::setWiperWinterPosition(int value)
{
    if (m_states[32] != 2 || m_attributes.m_wiperWinterPosition != value) {
        m_attributes.m_wiperWinterPosition = value;
        sendAttribute(0xc0000022);
    }
}

void CSPHCarComfortStub::setWiperServicePosition(int value)
{
    if (m_states[31] != 2 || m_attributes.m_wiperServicePosition != value) {
        m_attributes.m_wiperServicePosition = value;
        sendAttribute(0xc000001f);
    }
}

void CSPHCarComfortStub::setWiperCapabilities(const CarComfortStubValueL &value)
{
    if (m_states[30] != 2 || !(m_attributes.m_wiperCapabilities == value)) {
        m_attributes.m_wiperCapabilities = value;
        sendAttribute(0xc000001e);
    }
}

void CSPHCarComfortStub::setDoorLockingComfort(const CarComfortStubValueK &value)
{
    if (m_states[29] != 2 || !(m_attributes.m_doorLockingComfort == value)) {
        m_attributes.m_doorLockingComfort = value;
        sendAttribute(0xc000001d);
    }
}

void CSPHCarComfortStub::setDoorLockingSunRoof(int value)
{
    if (m_states[28] != 2 || m_attributes.m_doorLockingSunRoof != value) {
        m_attributes.m_doorLockingSunRoof = value;
        sendAttribute(0xc000001c);
    }
}

void CSPHCarComfortStub::setDoorLockingHeckrollo(int value)
{
    if (m_states[27] != 2 || m_attributes.m_doorLockingHeckrollo != value) {
        m_attributes.m_doorLockingHeckrollo = value;
        sendAttribute(0xc000001b);
    }
}

void CSPHCarComfortStub::setDoorLockingFunctionality(const CarComfortStubValueJ &value)
{
    if (m_states[26] != 2 || !(m_attributes.m_doorLockingFunctionality == value)) {
        m_attributes.m_doorLockingFunctionality = value;
        sendAttribute(0xc000001a);
    }
}

void CSPHCarComfortStub::setDoorLockingAutoLock(int value)
{
    if (m_states[25] != 2 || m_attributes.m_doorLockingAutoLock != value) {
        m_attributes.m_doorLockingAutoLock = value;
        sendAttribute(0xc0000019);
    }
}

void CSPHCarComfortStub::setDoorLockingHeckLock(int value)
{
    if (m_states[24] != 2 || m_attributes.m_doorLockingHeckLock != value) {
        m_attributes.m_doorLockingHeckLock = value;
        sendAttribute(0xc0000018);
    }
}

void CSPHCarComfortStub::setDoorLockingMirrorProtection(int value)
{
    if (m_states[23] != 2 || m_attributes.m_doorLockingMirrorProtection != value) {
        m_attributes.m_doorLockingMirrorProtection = value;
        sendAttribute(0xc0000017);
    }
}

void CSPHCarComfortStub::setDoorLockingTheftWarning(int value)
{
    if (m_states[22] != 2 || m_attributes.m_doorLockingTheftWarning != value) {
        m_attributes.m_doorLockingTheftWarning = value;
        sendAttribute(0xc0000016);
    }
}

void CSPHCarComfortStub::setDoorLockingCapabilities(const CarComfortStubValueI &value)
{
    if (m_states[21] != 2 || !(m_attributes.m_doorLockingCapabilities == value)) {
        m_attributes.m_doorLockingCapabilities = value;
        sendAttribute(0xc0000015);
    }
}

void CSPHCarComfortStub::setRDKStatus(int value)
{
    if (m_states[20] != 2 || m_attributes.m_rDKStatus != value) {
        m_attributes.m_rDKStatus = value;
        sendAttribute(0xc0000014);
    }
}

void CSPHCarComfortStub::setRDKSensorStatus(const CarComfortStubValueH &value)
{
    if (m_states[19] != 2 || !(m_attributes.m_rDKSensorStatus == value)) {
        m_attributes.m_rDKSensorStatus = value;
        sendAttribute(0xc0000013);
    }
}

void CSPHCarComfortStub::setRDKTireStatus(const CarComfortStubValueG &value)
{
    if (m_states[18] != 2 || !(m_attributes.m_rDKTireStatus == value)) {
        m_attributes.m_rDKTireStatus = value;
        sendAttribute(0xc0000012);
    }
}

void CSPHCarComfortStub::setRDKCurrentTemperatures(const CarComfortStubValueF &value)
{
    if (m_states[17] != 2 || !(m_attributes.m_rDKCurrentTemperatures == value)) {
        m_attributes.m_rDKCurrentTemperatures = value;
        sendAttribute(0xc0000011);
    }
}

void CSPHCarComfortStub::setRDKTargetPressures(const CarComfortStubValueE &value)
{
    if (m_states[16] != 2 || !(m_attributes.m_rDKTargetPressures == value)) {
        m_attributes.m_rDKTargetPressures = value;
        sendAttribute(0xc0000010);
    }
}

void CSPHCarComfortStub::setRDKCurrentPressures(const CarComfortStubValueD &value)
{
    if (m_states[15] != 2 || !(m_attributes.m_rDKCurrentPressures == value)) {
        m_attributes.m_rDKCurrentPressures = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHCarComfortStub::setRDKCapabilities(const CarComfortStubValueC &value)
{
    if (m_states[14] != 2 || !(m_attributes.m_rDKCapabilities == value)) {
        m_attributes.m_rDKCapabilities = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarComfortStub::setSeatMemory(const CarComfortStubValueB &value)
{
    if (m_states[13] != 2 || !(m_attributes.m_seatMemory == value)) {
        m_attributes.m_seatMemory = value;
        sendAttribute(0xc000000d);
    }
}

void CSPHCarComfortStub::setSeatMemoryFPIAutomatic(int value)
{
    if (m_states[12] != 2 || m_attributes.m_seatMemoryFPIAutomatic != value) {
        m_attributes.m_seatMemoryFPIAutomatic = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarComfortStub::setSeatMemoryRadioKeyAutomatic(int value)
{
    if (m_states[11] != 2 || m_attributes.m_seatMemoryRadioKeyAutomatic != value) {
        m_attributes.m_seatMemoryRadioKeyAutomatic = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarComfortStub::setSeatMemoryRadioKeyPos(const int &value)
{
    if (m_states[10] != 2 || m_attributes.m_seatMemoryRadioKeyPos != value) {
        m_attributes.m_seatMemoryRadioKeyPos = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarComfortStub::setSeatMemoryRadioKeyMode(const int &value)
{
    if (m_states[9] != 2 || m_attributes.m_seatMemoryRadioKeyMode != value) {
        m_attributes.m_seatMemoryRadioKeyMode = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHCarComfortStub::setSeatMemoryEasyEntryRearRight(int value)
{
    if (m_states[8] != 2 || m_attributes.m_seatMemoryEasyEntryRearRight != value) {
        m_attributes.m_seatMemoryEasyEntryRearRight = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarComfortStub::setSeatMemoryEasyEntryRearLeft(int value)
{
    if (m_states[7] != 2 || m_attributes.m_seatMemoryEasyEntryRearLeft != value) {
        m_attributes.m_seatMemoryEasyEntryRearLeft = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarComfortStub::setSeatMemoryCoDriverDisplacement(int value)
{
    if (m_states[6] != 2 || m_attributes.m_seatMemoryCoDriverDisplacement != value) {
        m_attributes.m_seatMemoryCoDriverDisplacement = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCarComfortStub::setSeatMemoryRearRightStopButton(int value)
{
    if (m_states[5] != 2 || m_attributes.m_seatMemoryRearRightStopButton != value) {
        m_attributes.m_seatMemoryRearRightStopButton = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCarComfortStub::setSeatMemoryRearLeftStopButton(int value)
{
    if (m_states[4] != 2 || m_attributes.m_seatMemoryRearLeftStopButton != value) {
        m_attributes.m_seatMemoryRearLeftStopButton = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarComfortStub::setSeatMemoryFrontRightStopButton(int value)
{
    if (m_states[3] != 2 || m_attributes.m_seatMemoryFrontRightStopButton != value) {
        m_attributes.m_seatMemoryFrontRightStopButton = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarComfortStub::setSeatMemoryFrontLeftStopButton(int value)
{
    if (m_states[2] != 2 || m_attributes.m_seatMemoryFrontLeftStopButton != value) {
        m_attributes.m_seatMemoryFrontLeftStopButton = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarComfortStub::setSeatMemorySpecialPosition(const int &value)
{
    if (m_states[1] != 2 || m_attributes.m_seatMemorySpecialPosition != value) {
        m_attributes.m_seatMemorySpecialPosition = value;
        sendAttribute(0xc0000001);
    }
}
