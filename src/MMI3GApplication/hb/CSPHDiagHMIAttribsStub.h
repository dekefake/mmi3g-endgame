#ifndef CSPHDIAGHMIATTRIBSSTUB_H
#define CSPHDIAGHMIATTRIBSSTUB_H

#include "CHBStubClient.h"

struct DiagHMIAttribsStubValueA {
    DiagHMIAttribsStubValueA &operator=(const DiagHMIAttribsStubValueA &other) __asm__("FUN_0917694e");
    int m_0[7];
};

struct DiagHMIAttribsStubAttributes {
    int m_switchUser;
    int m_deleteMemory;
    int m_hMIState;
    int m_trafficProgramState;
    int m_engineeringMenuState;
    int m_popUpFlag;
    int m_menuTimeOut;
    int m_diagnosticMode;
    DiagHMIAttribsStubValueA m_unitSettings;
    char m_testPictureDisplay;
    int m_sourceSwitch;
    int m_pmlPassword;
    int m_pmlLevel;
};

struct DiagHMIAttribsStubMsg {
    char m_0[56];
    DiagHMIAttribsStubAttributes m_56;
    DiagHMIAttribsStubAttributes &attributes() { return m_56; }
};

class CSPHDiagHMIAttribsStub {
public:
    void setSourceSwitch(const int &value) __asm__("FUN_09174eb8");
    void setTestPictureDisplay(char value) __asm__("FUN_09174edc");
    void setDiagnosticMode(const int &value) __asm__("FUN_09174f2c");
    void setPopUpFlag(const int &value) __asm__("FUN_09174f70");
    void setEngineeringMenuState(const int &value) __asm__("FUN_09174f94");
    void setTrafficProgramState(const int &value) __asm__("FUN_09174fb8");
    void setHMIState(const int &value) __asm__("FUN_09174fdc");
    void setDeleteMemory(const int &value) __asm__("FUN_09175000");
    void sendAttribute(unsigned id) __asm__("FUN_09174a68");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    DiagHMIAttribsStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_09174a28");
    void send(int client, DiagHMIAttribsStubMsg *msg) __asm__("FUN_0806ed8c");
    const int &switchUser() const { return m_attributes.m_switchUser; }
    const int &deleteMemory() const { return m_attributes.m_deleteMemory; }
    const int &hMIState() const { return m_attributes.m_hMIState; }
    const int &trafficProgramState() const { return m_attributes.m_trafficProgramState; }
    const int &engineeringMenuState() const { return m_attributes.m_engineeringMenuState; }
    const int &popUpFlag() const { return m_attributes.m_popUpFlag; }
    const int &menuTimeOut() const { return m_attributes.m_menuTimeOut; }
    const int &diagnosticMode() const { return m_attributes.m_diagnosticMode; }
    const DiagHMIAttribsStubValueA &unitSettings() const { return m_attributes.m_unitSettings; }
    const char &testPictureDisplay() const { return m_attributes.m_testPictureDisplay; }
    const int &sourceSwitch() const { return m_attributes.m_sourceSwitch; }
    const int &pmlPassword() const { return m_attributes.m_pmlPassword; }
    const int &pmlLevel() const { return m_attributes.m_pmlLevel; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    DiagHMIAttribsStubAttributes m_attributes;
    int m_states[13];
};

#endif
