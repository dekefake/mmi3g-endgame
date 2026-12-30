/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarLightStub.h"

void CSPHCarLightStub::setATTREXTLIGHTTOURISTLIGHT(int value)
{
    if (m_states[15] != 2 || m_attributes.m_aTTREXTLIGHTTOURISTLIGHT != value) {
        m_attributes.m_aTTREXTLIGHTTOURISTLIGHT = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCarLightStub::setATTREXTLIGHTDAYLIGHT(int value)
{
    if (m_states[14] != 2 || m_attributes.m_aTTREXTLIGHTDAYLIGHT != value) {
        m_attributes.m_aTTREXTLIGHTDAYLIGHT = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarLightStub::setATTREXTLIGHTFULLBEAM(int value)
{
    if (m_states[13] != 2 || m_attributes.m_aTTREXTLIGHTFULLBEAM != value) {
        m_attributes.m_aTTREXTLIGHTFULLBEAM = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarLightStub::setATTREXTLIGHTSWITCHONSENSITIVITY(const int &value)
{
    if (m_states[12] != 2 || m_attributes.m_aTTREXTLIGHTSWITCHONSENSITIVITY != value) {
        m_attributes.m_aTTREXTLIGHTSWITCHONSENSITIVITY = value;
        sendAttribute(0xc0000000);
    }
}

void CSPHCarLightStub::setATTREXTLIGHTLEAVINGHOME(int value)
{
    if (m_states[11] != 2 || m_attributes.m_aTTREXTLIGHTLEAVINGHOME != value) {
        m_attributes.m_aTTREXTLIGHTLEAVINGHOME = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHCarLightStub::setATTREXTLIGHTCOMINGHOME(int value)
{
    if (m_states[10] != 2 || m_attributes.m_aTTREXTLIGHTCOMINGHOME != value) {
        m_attributes.m_aTTREXTLIGHTCOMINGHOME = value;
        sendAttribute(0xc0000003);
    }
}

void CSPHCarLightStub::setATTREXTLIGHTCAPABILITIES(const CarLightStubValueA &value)
{
    if (m_states[9] != 2 || !(m_attributes.m_aTTREXTLIGHTCAPABILITIES == value)) {
        m_attributes.m_aTTREXTLIGHTCAPABILITIES = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTADDON2(int value)
{
    if (m_states[8] != 2 || m_attributes.m_aTTRINTLIGHTADDON2 != value) {
        m_attributes.m_aTTRINTLIGHTADDON2 = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTADDON1(int value)
{
    if (m_states[7] != 2 || m_attributes.m_aTTRINTLIGHTADDON1 != value) {
        m_attributes.m_aTTRINTLIGHTADDON1 = value;
        sendAttribute(0xc0000009);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTFOND(int value)
{
    if (m_states[6] != 2 || m_attributes.m_aTTRINTLIGHTFOND != value) {
        m_attributes.m_aTTRINTLIGHTFOND = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTCOCKPIT(int value)
{
    if (m_states[5] != 2 || m_attributes.m_aTTRINTLIGHTCOCKPIT != value) {
        m_attributes.m_aTTRINTLIGHTCOCKPIT = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTCITY(int value)
{
    if (m_states[4] != 2 || m_attributes.m_aTTRINTLIGHTCITY != value) {
        m_attributes.m_aTTRINTLIGHTCITY = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTHIGHWAY(int value)
{
    if (m_states[3] != 2 || m_attributes.m_aTTRINTLIGHTHIGHWAY != value) {
        m_attributes.m_aTTRINTLIGHTHIGHWAY = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTSTANDARD(int value)
{
    if (m_states[2] != 2 || m_attributes.m_aTTRINTLIGHTSTANDARD != value) {
        m_attributes.m_aTTRINTLIGHTSTANDARD = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarLightStub::setATTRINTLIGHTACTIVEPROFILE(const int &value)
{
    if (m_states[1] != 2 || m_attributes.m_aTTRINTLIGHTACTIVEPROFILE != value) {
        m_attributes.m_aTTRINTLIGHTACTIVEPROFILE = value;
        sendAttribute(0xc000000f);
    }
}
