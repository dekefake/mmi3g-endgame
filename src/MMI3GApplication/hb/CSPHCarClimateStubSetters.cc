/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarClimateStub.h"

void CSPHCarClimateStub::setACTempMetricsRear(const CarClimateStubValueA &value)
{
    if (m_states[44] != 2 || !(m_attributes.m_aCTempMetricsRear == value)) {
        m_attributes.m_aCTempMetricsRear = value;
        sendAttribute(0xc000002c);
    }
}

void CSPHCarClimateStub::setACStgONOffState(int value)
{
    if (m_states[43] != 2 || m_attributes.m_aCStgONOffState != value) {
        m_attributes.m_aCStgONOffState = value;
        sendAttribute(0xc000002b);
    }
}

void CSPHCarClimateStub::setACRequestPopupMode(const CarClimateStubValueI &value)
{
    if (m_states[42] != 2 || !(m_attributes.m_aCRequestPopupMode == value)) {
        m_attributes.m_aCRequestPopupMode = value;
        sendAttribute(0xc000002a);
    }
}

void CSPHCarClimateStub::setAUXTimer3(const CarClimateStubValueH &value)
{
    if (m_states[41] != 2 || !(m_attributes.m_aUXTimer3 == value)) {
        m_attributes.m_aUXTimer3 = value;
        sendAttribute(0xc0000029);
    }
}

void CSPHCarClimateStub::setAUXTimer2(const CarClimateStubValueH &value)
{
    if (m_states[40] != 2 || !(m_attributes.m_aUXTimer2 == value)) {
        m_attributes.m_aUXTimer2 = value;
        sendAttribute(0xc0000028);
    }
}

void CSPHCarClimateStub::setAUXTimer1(const CarClimateStubValueH &value)
{
    if (m_states[39] != 2 || !(m_attributes.m_aUXTimer1 == value)) {
        m_attributes.m_aUXTimer1 = value;
        sendAttribute(0xc0000027);
    }
}

void CSPHCarClimateStub::setSEATVentilationRearRight(int value)
{
    if (m_states[38] != 2 || m_attributes.m_sEATVentilationRearRight != value) {
        m_attributes.m_sEATVentilationRearRight = value;
        sendAttribute(0xc0000020);
    }
}

void CSPHCarClimateStub::setSEATVentilationRearLeft(int value)
{
    if (m_states[37] != 2 || m_attributes.m_sEATVentilationRearLeft != value) {
        m_attributes.m_sEATVentilationRearLeft = value;
        sendAttribute(0xc000001f);
    }
}

void CSPHCarClimateStub::setSEATVentilationFrontRight(int value)
{
    if (m_states[36] != 2 || m_attributes.m_sEATVentilationFrontRight != value) {
        m_attributes.m_sEATVentilationFrontRight = value;
        sendAttribute(0xc000001e);
    }
}

void CSPHCarClimateStub::setSEATVentilationFrontLeft(int value)
{
    if (m_states[35] != 2 || m_attributes.m_sEATVentilationFrontLeft != value) {
        m_attributes.m_sEATVentilationFrontLeft = value;
        sendAttribute(0xc000001d);
    }
}

void CSPHCarClimateStub::setSEATHeaterRearRight(int value)
{
    if (m_states[34] != 2 || m_attributes.m_sEATHeaterRearRight != value) {
        m_attributes.m_sEATHeaterRearRight = value;
        sendAttribute(0xc000001c);
    }
}

void CSPHCarClimateStub::setSEATHeaterRearLeft(int value)
{
    if (m_states[33] != 2 || m_attributes.m_sEATHeaterRearLeft != value) {
        m_attributes.m_sEATHeaterRearLeft = value;
        sendAttribute(0xc000001b);
    }
}

void CSPHCarClimateStub::setSEATHeaterFrontRight(int value)
{
    if (m_states[32] != 2 || m_attributes.m_sEATHeaterFrontRight != value) {
        m_attributes.m_sEATHeaterFrontRight = value;
        sendAttribute(0xc000001a);
    }
}

void CSPHCarClimateStub::setSEATHeaterFrontLeft(int value)
{
    if (m_states[31] != 2 || m_attributes.m_sEATHeaterFrontLeft != value) {
        m_attributes.m_sEATHeaterFrontLeft = value;
        sendAttribute(0xc0000019);
    }
}

void CSPHCarClimateStub::setSEATCapabilities(const CarClimateStubValueD &value)
{
    if (m_states[30] != 2 || !(m_attributes.m_sEATCapabilities == value)) {
        m_attributes.m_sEATCapabilities = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarClimateStub::setAUXTimerStatus(const int &value)
{
    if (m_states[29] != 2 || m_attributes.m_aUXTimerStatus != value) {
        m_attributes.m_aUXTimerStatus = value;
        sendAttribute(0xc0000018);
    }
}

void CSPHCarClimateStub::setAUXOperationTime(int value)
{
    if (m_states[28] != 2 || m_attributes.m_aUXOperationTime != value) {
        m_attributes.m_aUXOperationTime = value;
        sendAttribute(0xc0000017);
    }
}

void CSPHCarClimateStub::setAUXQuickheater(const int &value)
{
    if (m_states[27] != 2 || m_attributes.m_aUXQuickheater != value) {
        m_attributes.m_aUXQuickheater = value;
        sendAttribute(0xc0000015);
    }
}

void CSPHCarClimateStub::setAUXHeater(const int &value)
{
    if (m_states[26] != 2 || m_attributes.m_aUXHeater != value) {
        m_attributes.m_aUXHeater = value;
        sendAttribute(0xc0000014);
    }
}

void CSPHCarClimateStub::setAUXEnginePreHeater(int value)
{
    if (m_states[25] != 2 || m_attributes.m_aUXEnginePreHeater != value) {
        m_attributes.m_aUXEnginePreHeater = value;
        sendAttribute(0xc0000026);
    }
}

void CSPHCarClimateStub::setAUXVentilation(int value)
{
    if (m_states[24] != 2 || m_attributes.m_aUXVentilation != value) {
        m_attributes.m_aUXVentilation = value;
        sendAttribute(0xc0000025);
    }
}

void CSPHCarClimateStub::setAUXAuxHeater(int value)
{
    if (m_states[23] != 2 || m_attributes.m_aUXAuxHeater != value) {
        m_attributes.m_aUXAuxHeater = value;
        sendAttribute(0xc0000024);
    }
}

void CSPHCarClimateStub::setAUXHeaterCapabilities(const CarClimateStubValueE &value)
{
    if (m_states[22] != 2 || !(m_attributes.m_aUXHeaterCapabilities == value)) {
        m_attributes.m_aUXHeaterCapabilities = value;
        sendAttribute(0xc0000016);
    }
}

void CSPHCarClimateStub::setACSetupInfo(const CarClimateStubValueG &value)
{
    if (m_states[21] != 2 || !(m_attributes.m_aCSetupInfo == value)) {
        m_attributes.m_aCSetupInfo = value;
        sendAttribute(0xc0000022);
    }
}

void CSPHCarClimateStub::setACSyncMode(const int &value)
{
    if (m_states[20] != 2 || m_attributes.m_aCSyncMode != value) {
        m_attributes.m_aCSyncMode = value;
        sendAttribute(0xc0000023);
    }
}

void CSPHCarClimateStub::setACSolar(int value)
{
    if (m_states[19] != 2 || m_attributes.m_aCSolar != value) {
        m_attributes.m_aCSolar = value;
        sendAttribute(0xc0000013);
    }
}

void CSPHCarClimateStub::setACIndirectAirVentilation(int value)
{
    if (m_states[18] != 2 || m_attributes.m_aCIndirectAirVentilation != value) {
        m_attributes.m_aCIndirectAirVentilation = value;
        sendAttribute(0xc0000012);
    }
}

void CSPHCarClimateStub::setACMiddleExhaustion(int value)
{
    if (m_states[17] != 2 || m_attributes.m_aCMiddleExhaustion != value) {
        m_attributes.m_aCMiddleExhaustion = value;
        sendAttribute(0xc0000011);
    }
}

void CSPHCarClimateStub::setACAircirculation(int value)
{
    if (m_states[16] != 2 || m_attributes.m_aCAircirculation != value) {
        m_attributes.m_aCAircirculation = value;
        sendAttribute(0xc0000010);
    }
}

void CSPHCarClimateStub::setACEcon(int value)
{
    if (m_states[15] != 2 || m_attributes.m_aCEcon != value) {
        m_attributes.m_aCEcon = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHCarClimateStub::setACAirVolumeRearRight(const CarClimateStubValueB &value)
{
    if (m_states[14] != 2 || !(m_attributes.m_aCAirVolumeRearRight == value)) {
        m_attributes.m_aCAirVolumeRearRight = value;
        sendAttribute(0xc000000d);
    }
}

void CSPHCarClimateStub::setACAirVolumeRearLeft(const CarClimateStubValueB &value)
{
    if (m_states[13] != 2 || !(m_attributes.m_aCAirVolumeRearLeft == value)) {
        m_attributes.m_aCAirVolumeRearLeft = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarClimateStub::setACAirVolumeFrontRight(const CarClimateStubValueB &value)
{
    if (m_states[12] != 2 || !(m_attributes.m_aCAirVolumeFrontRight == value)) {
        m_attributes.m_aCAirVolumeFrontRight = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarClimateStub::setACAirVolumeFrontLeft(const CarClimateStubValueB &value)
{
    if (m_states[11] != 2 || !(m_attributes.m_aCAirVolumeFrontLeft == value)) {
        m_attributes.m_aCAirVolumeFrontLeft = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCarClimateStub::setACAirDistributionRearRight(const int &value)
{
    if (m_states[10] != 2 || m_attributes.m_aCAirDistributionRearRight != value) {
        m_attributes.m_aCAirDistributionRearRight = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarClimateStub::setACAirDistributionRearLeft(const int &value)
{
    if (m_states[9] != 2 || m_attributes.m_aCAirDistributionRearLeft != value) {
        m_attributes.m_aCAirDistributionRearLeft = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHCarClimateStub::setACAirDistributionFrontRight(const int &value)
{
    if (m_states[8] != 2 || m_attributes.m_aCAirDistributionFrontRight != value) {
        m_attributes.m_aCAirDistributionFrontRight = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarClimateStub::setACAirDistributionFrontLeft(const int &value)
{
    if (m_states[7] != 2 || m_attributes.m_aCAirDistributionFrontLeft != value) {
        m_attributes.m_aCAirDistributionFrontLeft = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarClimateStub::setACTempMetrics(const CarClimateStubValueA &value)
{
    if (m_states[6] != 2 || !(m_attributes.m_aCTempMetrics == value)) {
        m_attributes.m_aCTempMetrics = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHCarClimateStub::setACTempRearRight(int value)
{
    if (m_states[5] != 2 || m_attributes.m_aCTempRearRight != value) {
        m_attributes.m_aCTempRearRight = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarClimateStub::setACTempRearLeft(int value)
{
    if (m_states[4] != 2 || m_attributes.m_aCTempRearLeft != value) {
        m_attributes.m_aCTempRearLeft = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarClimateStub::setACTempFrontRight(int value)
{
    if (m_states[3] != 2 || m_attributes.m_aCTempFrontRight != value) {
        m_attributes.m_aCTempFrontRight = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarClimateStub::setACTempFrontLeft(int value)
{
    if (m_states[2] != 2 || m_attributes.m_aCTempFrontLeft != value) {
        m_attributes.m_aCTempFrontLeft = value;
        sendAttribute(0xc0000000);
    }
}
