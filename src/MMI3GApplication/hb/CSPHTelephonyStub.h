#ifndef CSPHTELEPHONYSTUB_H
#define CSPHTELEPHONYSTUB_H

#include "CHBStubClient.h"

struct CMostDeviceInfo {
    CMostDeviceInfo &operator=(const CMostDeviceInfo &other) __asm__("FUN_087366bc");
    int m_0[4];
};

struct CFieldC {
    bool operator==(const CFieldC &other) const __asm__("FUN_0873684a");
    CFieldC &operator=(const CFieldC &other) __asm__("FUN_0873680a");
    int m_0[2];
};

struct CFieldD {
    bool operator==(const CFieldD &other) const __asm__("FUN_08736bfc");
    CFieldD &operator=(const CFieldD &other) __asm__("FUN_08736b74");
    int m_0[4];
};

struct CFieldE {
    bool operator==(const CFieldE &other) const __asm__("FUN_08736910");
    CFieldE &operator=(const CFieldE &other) __asm__("FUN_0873688c");
    int m_0[3];
};

struct CFieldG {
    bool operator==(const CFieldG &other) const __asm__("FUN_091b2a34");
    CFieldG &operator=(const CFieldG &other) __asm__("FUN_08732f30");
    int m_0[11];
};

struct CFieldH {
    bool operator==(const CFieldH &other) const __asm__("FUN_091b2ad8");
    CFieldH &operator=(const CFieldH &other) __asm__("FUN_0873307c");
    int m_0[5];
};

struct CFieldF {
    bool operator==(const CFieldF &other) const __asm__("FUN_08736a50");
    CFieldF &operator=(const CFieldF &other) __asm__("FUN_08736984");
    int m_0[10];
};

struct CFieldI {
    CFieldI &operator=(const CFieldI &other) __asm__("FUN_087371fc");
    int m_0[22];
};

struct CFieldB {
    bool operator==(const CFieldB &other) const __asm__("FUN_087367ce");
    CFieldB &operator=(const CFieldB &other) __asm__("FUN_0873678e");
    int m_0[2];
};

struct CFieldJ {
    CFieldJ &operator=(const CFieldJ &other) __asm__("FUN_08736b08");
    int m_0[3];
};

struct CHBBuffer {
    bool operator==(const CHBBuffer &other) const __asm__("FUN_081d7d04");
    CHBBuffer &operator=(const CHBBuffer &other) __asm__("FUN_080b1208");
    int m_0[4];
};

struct TelephonyStubAttributes {
    CMostDeviceInfo m_activationState;
    int m_nADState;
    CFieldB m_nADTemperature;
    CFieldC m_lockState;
    int m_signalQuality;
    CFieldD m_registerState;
    CFieldE m_networkProvider;
    int m_networkType;
    CFieldF m_networkIdentifiers;
    CFieldG m_callList;
    CFieldH m_callDurationList;
    int m_disconnectReason;
    int m_handsFreeMode;
    int m_mICMuteState;
    int m_powerDownDelay;
    CFieldI m_suppServiceResponse;
    CFieldJ m_serviceCodeType;
    int m_cradlePlugInState;
    int m_conferenceCallID;
    CHBBuffer m_telEmerNumsAttr;
    int m_cDMAThreeWayCallingSetting;
};

struct TelephonyStubMsg {
    char m_0[56];
    TelephonyStubAttributes m_56;
    TelephonyStubAttributes &attributes() { return m_56; }
};

class CSPHTelephonyStub {
public:
    void setCDMAThreeWayCallingSetting(int value) __asm__("FUN_091b40a0");
    void setTelEmerNumsAttr(const CHBBuffer &value) __asm__("FUN_091b40dc");
    void setConferenceCallID(int value) __asm__("FUN_091b413c");
    void setCradlePlugInState(const int &value) __asm__("FUN_091b4178");
    void setPowerDownDelay(const int &value) __asm__("FUN_091b4218");
    void setMICMuteState(const int &value) __asm__("FUN_091b4258");
    void setHandsFreeMode(const int &value) __asm__("FUN_091b4298");
    void setDisconnectReason(const int &value) __asm__("FUN_091b42d8");
    void setCallList(const CFieldG &value) __asm__("FUN_091b4318");
    void setNetworkIdentifiers(const CFieldF &value) __asm__("FUN_091b4378");
    void setNetworkType(const int &value) __asm__("FUN_091b43d8");
    void setNetworkProvider(const CFieldE &value) __asm__("FUN_091b4418");
    void setRegisterState(const CFieldD &value) __asm__("FUN_091b4478");
    void setSignalQuality(int value) __asm__("FUN_091b44d8");
    void setLockState(const CFieldC &value) __asm__("FUN_091b4514");
    void setNADTemperature(const CFieldB &value) __asm__("FUN_091b4574");
    void setNADState(const int &value) __asm__("FUN_091b45d4");
    void setCallDurationList(const CFieldH &value) __asm__("FUN_091b4670");
    void sendAttribute(unsigned id) __asm__("FUN_091b39c0");

private:
    int findClient(unsigned id) __asm__("FUN_0806ee48");
    TelephonyStubMsg *createMessage(CHBStubClient &client) __asm__("FUN_091b25a0");
    void send(int client, TelephonyStubMsg *msg) __asm__("FUN_0806ed8c");
    const CMostDeviceInfo &activationState() const { return m_attributes.m_activationState; }
    const int &nADState() const { return m_attributes.m_nADState; }
    const CFieldB &nADTemperature() const { return m_attributes.m_nADTemperature; }
    const CFieldC &lockState() const { return m_attributes.m_lockState; }
    const int &signalQuality() const { return m_attributes.m_signalQuality; }
    const CFieldD &registerState() const { return m_attributes.m_registerState; }
    const CFieldE &networkProvider() const { return m_attributes.m_networkProvider; }
    const int &networkType() const { return m_attributes.m_networkType; }
    const CFieldF &networkIdentifiers() const { return m_attributes.m_networkIdentifiers; }
    const CFieldG &callList() const { return m_attributes.m_callList; }
    const CFieldH &callDurationList() const { return m_attributes.m_callDurationList; }
    const int &disconnectReason() const { return m_attributes.m_disconnectReason; }
    const int &handsFreeMode() const { return m_attributes.m_handsFreeMode; }
    const int &mICMuteState() const { return m_attributes.m_mICMuteState; }
    const int &powerDownDelay() const { return m_attributes.m_powerDownDelay; }
    const CFieldI &suppServiceResponse() const { return m_attributes.m_suppServiceResponse; }
    const CFieldJ &serviceCodeType() const { return m_attributes.m_serviceCodeType; }
    const int &cradlePlugInState() const { return m_attributes.m_cradlePlugInState; }
    const int &conferenceCallID() const { return m_attributes.m_conferenceCallID; }
    const CHBBuffer &telEmerNumsAttr() const { return m_attributes.m_telEmerNumsAttr; }
    const int &cDMAThreeWayCallingSetting() const { return m_attributes.m_cDMAThreeWayCallingSetting; }

    char m_0[16];
    CHBStubClientList m_clients;
    char m_20[88];
    TelephonyStubAttributes m_attributes;
    int m_states[21];
};

#endif
