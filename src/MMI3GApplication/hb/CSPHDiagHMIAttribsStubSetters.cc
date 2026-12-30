/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHDiagHMIAttribsStub.h"

void CSPHDiagHMIAttribsStub::setSourceSwitch(const int &value)
{
    m_attributes.m_sourceSwitch = value;
    sendAttribute(0xc000000a);
}

void CSPHDiagHMIAttribsStub::setTestPictureDisplay(char value)
{
    m_attributes.m_testPictureDisplay = value;
    sendAttribute(0xc0000009);
}

void CSPHDiagHMIAttribsStub::setDiagnosticMode(const int &value)
{
    m_attributes.m_diagnosticMode = value;
    sendAttribute(0xc0000007);
}

void CSPHDiagHMIAttribsStub::setPopUpFlag(const int &value)
{
    m_attributes.m_popUpFlag = value;
    sendAttribute(0xc0000005);
}

void CSPHDiagHMIAttribsStub::setEngineeringMenuState(const int &value)
{
    m_attributes.m_engineeringMenuState = value;
    sendAttribute(0xc0000004);
}

void CSPHDiagHMIAttribsStub::setTrafficProgramState(const int &value)
{
    m_attributes.m_trafficProgramState = value;
    sendAttribute(0xc0000003);
}

void CSPHDiagHMIAttribsStub::setHMIState(const int &value)
{
    m_attributes.m_hMIState = value;
    sendAttribute(0xc0000002);
}

void CSPHDiagHMIAttribsStub::setDeleteMemory(const int &value)
{
    m_attributes.m_deleteMemory = value;
    sendAttribute(0xc0000001);
}
