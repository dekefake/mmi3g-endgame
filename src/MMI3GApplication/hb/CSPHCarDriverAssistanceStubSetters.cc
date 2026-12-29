/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarDriverAssistanceStub.h"

void CSPHCarDriverAssistanceStub::setATTRMKESYSTEMONOFF(int value)
{
    if (m_states[19] != 2 || m_attributes.m_aTTRMKESYSTEMONOFF != value) {
        m_attributes.m_aTTRMKESYSTEMONOFF = value;
        sendAttribute(0xc0000013);
    }
}

void CSPHCarDriverAssistanceStub::setATTRMKECAPABILITIES(const CarDriverAssistanceStubValueE &value)
{
    if (m_states[18] != 2 || !(m_attributes.m_aTTRMKECAPABILITIES == value)) {
        m_attributes.m_aTTRMKECAPABILITIES = value;
        sendAttribute(0xc0000012);
    }
}

void CSPHCarDriverAssistanceStub::setATTRHCASTEERINGWHEELINTERVENTION(const int &value)
{
    if (m_states[17] != 2 || m_attributes.m_aTTRHCASTEERINGWHEELINTERVENTION != value) {
        m_attributes.m_aTTRHCASTEERINGWHEELINTERVENTION = value;
        sendAttribute(0xc0000011);
    }
}

void CSPHCarDriverAssistanceStub::setATTRHCASTEERINGWHEELVIBRATION(int value)
{
    if (m_states[16] != 2 || m_attributes.m_aTTRHCASTEERINGWHEELVIBRATION != value) {
        m_attributes.m_aTTRHCASTEERINGWHEELVIBRATION = value;
        sendAttribute(0xc0000010);
    }
}

void CSPHCarDriverAssistanceStub::setATTRAWVWARNING(const int &value)
{
    if (m_states[15] != 2 || m_attributes.m_aTTRAWVWARNING != value) {
        m_attributes.m_aTTRAWVWARNING = value;
        sendAttribute(0xc0000007);
    }
}

void CSPHCarDriverAssistanceStub::setATTRAWVSYSTEM(const int &value)
{
    if (m_states[14] != 2 || m_attributes.m_aTTRAWVSYSTEM != value) {
        m_attributes.m_aTTRAWVSYSTEM = value;
        sendAttribute(0xc0000006);
    }
}

void CSPHCarDriverAssistanceStub::setATTRAWVCAPABILITIES(const CarDriverAssistanceStubValueD &value)
{
    if (m_states[13] != 2 || !(m_attributes.m_aTTRAWVCAPABILITIES == value)) {
        m_attributes.m_aTTRAWVCAPABILITIES = value;
        sendAttribute(0xc000000b);
    }
}

void CSPHCarDriverAssistanceStub::setATTRACCDRIVINGPROGRAM(const int &value)
{
    if (m_states[12] != 2 || m_attributes.m_aTTRACCDRIVINGPROGRAM != value) {
        m_attributes.m_aTTRACCDRIVINGPROGRAM = value;
        sendAttribute(0xc0000002);
    }
}

void CSPHCarDriverAssistanceStub::setATTRACCTIMEGAP(const int &value)
{
    if (m_states[11] != 2 || m_attributes.m_aTTRACCTIMEGAP != value) {
        m_attributes.m_aTTRACCTIMEGAP = value;
        sendAttribute(0xc0000001);
    }
}

void CSPHCarDriverAssistanceStub::setATTRACCGONGVOLUME(const int &value)
{
    if (m_states[10] != 2 || m_attributes.m_aTTRACCGONGVOLUME != value) {
        m_attributes.m_aTTRACCGONGVOLUME = value;
        sendAttribute(0xc0000000);
    }
}

void CSPHCarDriverAssistanceStub::setATTRACCCAPABILITIES(const CarDriverAssistanceStubValueC &value)
{
    if (m_states[9] != 2 || !(m_attributes.m_aTTRACCCAPABILITIES == value)) {
        m_attributes.m_aTTRACCCAPABILITIES = value;
        sendAttribute(0xc000000a);
    }
}

void CSPHCarDriverAssistanceStub::setATTRSWAFREQUENCE(const int &value)
{
    if (m_states[8] != 2 || m_attributes.m_aTTRSWAFREQUENCE != value) {
        m_attributes.m_aTTRSWAFREQUENCE = value;
        sendAttribute(0xc000000e);
    }
}

void CSPHCarDriverAssistanceStub::setATTRSWABRIGHTNESS(const int &value)
{
    if (m_states[7] != 2 || m_attributes.m_aTTRSWABRIGHTNESS != value) {
        m_attributes.m_aTTRSWABRIGHTNESS = value;
        sendAttribute(0xc0000004);
    }
}

void CSPHCarDriverAssistanceStub::setATTRSWAWARNINGTIME(const int &value)
{
    if (m_states[6] != 2 || m_attributes.m_aTTRSWAWARNINGTIME != value) {
        m_attributes.m_aTTRSWAWARNINGTIME = value;
        sendAttribute(0xc000000c);
    }
}

void CSPHCarDriverAssistanceStub::setATTRSWASYSTEM(const int &value)
{
    if (m_states[5] != 2 || m_attributes.m_aTTRSWASYSTEM != value) {
        m_attributes.m_aTTRSWASYSTEM = value;
        sendAttribute(0xc000000d);
    }
}

void CSPHCarDriverAssistanceStub::setATTRSWACAPABILITIES(const CarDriverAssistanceStubValueA &value)
{
    if (m_states[4] != 2 || !(m_attributes.m_aTTRSWACAPABILITIES == value)) {
        m_attributes.m_aTTRSWACAPABILITIES = value;
        sendAttribute(0xc0000008);
    }
}

void CSPHCarDriverAssistanceStub::setATTRLDWSYSTEM(const int &value)
{
    if (m_states[3] != 2 || m_attributes.m_aTTRLDWSYSTEM != value) {
        m_attributes.m_aTTRLDWSYSTEM = value;
        sendAttribute(0xc000000f);
    }
}

void CSPHCarDriverAssistanceStub::setATTRLDWSTEERINGWHEELVIBRATION(const int &value)
{
    if (m_states[2] != 2 || m_attributes.m_aTTRLDWSTEERINGWHEELVIBRATION != value) {
        m_attributes.m_aTTRLDWSTEERINGWHEELVIBRATION = value;
        sendAttribute(0xc0000005);
    }
}

void CSPHCarDriverAssistanceStub::setATTRLDWWARNINGTIME(const int &value)
{
    if (m_states[1] != 2 || m_attributes.m_aTTRLDWWARNINGTIME != value) {
        m_attributes.m_aTTRLDWWARNINGTIME = value;
        sendAttribute(0xc0000003);
    }
}
