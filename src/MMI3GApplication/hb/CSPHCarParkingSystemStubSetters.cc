/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarParkingSystemStub.h"

void CSPHCarParkingSystemStub::setSvcRvcActivateSequence(const int &value)
{
    if (m_states[15] != 2 || m_attributes.m_svcRvcActivateSequence != value) {
        m_attributes.m_svcRvcActivateSequence = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHCarParkingSystemStub::setActiveSvcMode(const int &value)
{
    if (m_states[14] != 2 || m_attributes.m_activeSvcMode != value) {
        m_attributes.m_activeSvcMode = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarParkingSystemStub::setActiveOpsRvcMode(const int &value)
{
    if (m_states[13] != 2 || m_attributes.m_activeOpsRvcMode != value) {
        m_attributes.m_activeOpsRvcMode = value;
        sendAttribute(0xc000000d);
    }
}

void CSPHCarParkingSystemStub::setRVCInfo(const CarParkingSystemStubValueD &value)
{
    if (m_states[12] != 2 || !(m_attributes.m_rVCInfo == value)) {
        m_attributes.m_rVCInfo = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarParkingSystemStub::setRVCParkingMode(const int &value)
{
    if (m_states[11] != 2 || m_attributes.m_rVCParkingMode != value) {
        m_attributes.m_rVCParkingMode = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarParkingSystemStub::setRVCDefaultParkingMode(const int &value)
{
    if (m_states[10] != 2 || m_attributes.m_rVCDefaultParkingMode != value) {
        m_attributes.m_rVCDefaultParkingMode = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarParkingSystemStub::setAPSMute(int value)
{
    if (m_states[9] != 2 || m_attributes.m_aPSMute != value) {
        m_attributes.m_aPSMute = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHCarParkingSystemStub::setDistanceValuesRear(const CarParkingSystemStubValueC &value)
{
    if (m_states[8] != 2 || !(m_attributes.m_distanceValuesRear == value)) {
        m_attributes.m_distanceValuesRear = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarParkingSystemStub::setDistanceValuesFront(const CarParkingSystemStubValueB &value)
{
    if (m_states[7] != 2 || !(m_attributes.m_distanceValuesFront == value)) {
        m_attributes.m_distanceValuesFront = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarParkingSystemStub::setTrailerHitched(int value)
{
    if (m_states[6] != 2 || m_attributes.m_trailerHitched != value) {
        m_attributes.m_trailerHitched = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarParkingSystemStub::setAPSVolumeRear(int value)
{
    if (m_states[5] != 2 || m_attributes.m_aPSVolumeRear != value) {
        m_attributes.m_aPSVolumeRear = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarParkingSystemStub::setAPSVolumeFront(int value)
{
    if (m_states[4] != 2 || m_attributes.m_aPSVolumeFront != value) {
        m_attributes.m_aPSVolumeFront = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCarParkingSystemStub::setAPSFrequenceRear(int value)
{
    if (m_states[3] != 2 || m_attributes.m_aPSFrequenceRear != value) {
        m_attributes.m_aPSFrequenceRear = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCarParkingSystemStub::setAPSFrequenceFront(int value)
{
    if (m_states[2] != 2 || m_attributes.m_aPSFrequenceFront != value) {
        m_attributes.m_aPSFrequenceFront = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarParkingSystemStub::setAPSDefaultParkingMode(const int &value)
{
    if (m_states[1] != 2 || m_attributes.m_aPSDefaultParkingMode != value) {
        m_attributes.m_aPSDefaultParkingMode = value;
        sendAttribute(0xc0000001);
    }
}
