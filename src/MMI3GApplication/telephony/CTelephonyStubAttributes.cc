/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSPHSMSStub13setAttribute2ERK13CSmsFolderMap=0x091a7aec _ZN16CSGTelephonyStub14setAttribute19ERK11CHBByteList=0x0846ed74 _ZN17CProfMgrPhoneStub13setPhoneReadyEi=0x091cd1dc _ZN18CTelephonyMessages8setStateERKi=0x0919a138 _ZN18CTelephonyMessages9setMemoryERKi=0x0919a0f8 _ZN22CTelephonyPresCtrlStub9setStatusERK15CMostDeviceInfo=0x091b4614 _ZN25CSGTelephonyDeviceSMSStub13setAttribute3ERKi=0x084d1e24 _ZN25CSGTelephonyDeviceSMSStub13setAttribute4ERKi=0x084d1edc _ZN26CPhonebookDownloadCtrlBase12setAvailableEi=0x091cb25c _ZN26CSPHTelephonyCallListsStub13setAttribute1ERK19CallListsStubValueA=0x09142644 _ZN27CSGTelephonyDevicePhoneStub13setAttribute1ERK9CCallList=0x084d7204 _ZN8CSmsStub15setSendSettingsERK13SMSStubValueA=0x091a7b48 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CCallList {
public:
    bool operator==(const CCallList &other) const __asm__("FUN_084d3dd0");
    CCallList &operator=(const CCallList &other) __asm__("FUN_084d3ea0");

private:
    int m_0[69];
};

class CHBByteList {
public:
    bool operator==(const CHBByteList &other) const __asm__("FUN_08089808");
    CHBByteList &operator=(const CHBByteList &other) __asm__("FUN_08086194");

private:
    int m_0[99];
};

class CMostDeviceInfo {
public:
    bool operator==(const CMostDeviceInfo &other) const __asm__("FUN_08736730");
    CMostDeviceInfo &operator=(const CMostDeviceInfo &other) __asm__("FUN_087366bc");

private:
    int m_0[80];
};

class CSmsFolderMap {
public:
    bool operator==(const CSmsFolderMap &other) const __asm__("FUN_091a7024");
    CSmsFolderMap &operator=(const CSmsFolderMap &other) __asm__("FUN_08964040");

private:
    int m_0[20];
};

class CallListsStubValueA {
public:
    bool operator==(const CallListsStubValueA &other) const __asm__("FUN_09142078");
    CallListsStubValueA &operator=(const CallListsStubValueA &other) __asm__("FUN_08985b70");

private:
    int m_0[56];
};

class SMSStubValueA {
public:
    bool operator==(const SMSStubValueA &other) const __asm__("FUN_091a5eea");
    SMSStubValueA &operator=(const SMSStubValueA &other) __asm__("FUN_091a5ea8");

private:
    int m_0[23];
};

class CSGTelephonyStub : public CHBAttributeStub {
public:
    virtual void setAttribute19(const CHBByteList &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_0846d8a0");

    CHBByteList m_attribute19;
    int m_states[20];
};

void CSGTelephonyStub::setAttribute19(const CHBByteList &value)
{
    if (m_states[19] != Valid || !(m_attribute19 == value)) {
        m_attribute19 = value;
        notifyAttribute(Attribute + 19);
    }
}

class CSGTelephonyDevicePhoneStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(const CCallList &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_084d6994");

    int m_108;
    CCallList m_attribute1;
    int m_states[2];
};

void CSGTelephonyDevicePhoneStub::setAttribute1(const CCallList &value)
{
    if (m_states[1] != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        notifyAttribute(Attribute + 1);
    }
}

class CSPHTelephonyCallListsStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(const CallListsStubValueA &value);

private:
    void notify(int attribute) __asm__("FUN_091420a4");

    int m_108;
    CallListsStubValueA m_attribute1;
    int m_states[2];
};

void CSPHTelephonyCallListsStub::setAttribute1(const CallListsStubValueA &value)
{
    if (m_states[1] != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        notify(Attribute + 1);
    }
}

class CSPHSMSStub : public CHBAttributeStub {
public:
    virtual void setAttribute2(const CSmsFolderMap &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091a77ac");

    int m_108[4];
    CSmsFolderMap m_attribute2;
    int m_states[3];
};

void CSPHSMSStub::setAttribute2(const CSmsFolderMap &value)
{
    if (m_states[2] != Valid || !(m_attribute2 == value)) {
        m_attribute2 = value;
        sendAttribute(Attribute + 2);
    }
}

class CSmsStub : public CHBAttributeStub {
public:
    virtual void setSendSettings(const SMSStubValueA &settings);

private:
    void sendAttribute(int attribute) __asm__("FUN_091a77ac");

    int m_108;
    SMSStubValueA m_sendSettings;
    int m_states[2];
};

void CSmsStub::setSendSettings(const SMSStubValueA &settings)
{
    if (m_states[1] != Valid || !(m_sendSettings == settings)) {
        m_sendSettings = settings;
        sendAttribute(Attribute + 1);
    }
}

class CTelephonyPresCtrlStub : public CHBAttributeStub {
public:
    virtual void setStatus(const CMostDeviceInfo &status);

private:
    void sendAttribute(int attribute) __asm__("FUN_091b39c0");

    CMostDeviceInfo m_status;
    int m_states[1];
};

void CTelephonyPresCtrlStub::setStatus(const CMostDeviceInfo &status)
{
    if (m_states[0] != Valid || !(m_status == status)) {
        m_status = status;
        sendAttribute(Attribute + 0);
    }
}

class CSGTelephonyDeviceSMSStub : public CHBAttributeStub {
public:
    virtual void setAttribute3(const int &value);
    virtual void setAttribute4(const int &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_084d1c94");

    int m_108;
    int m_attribute4;
    int m_116[2];
    int m_attribute3;
    int m_128;
    int m_attribute4State;
    int m_136[2];
    int m_attribute3State;
};

void CSGTelephonyDeviceSMSStub::setAttribute3(const int &value)
{
    if (m_attribute3State != Valid || m_attribute3 != value) {
        m_attribute3 = value;
        notifyAttribute(Attribute + 3);
    }
}

void CSGTelephonyDeviceSMSStub::setAttribute4(const int &value)
{
    if (m_attribute4State != Valid || m_attribute4 != value) {
        m_attribute4 = value;
        notifyAttribute(Attribute + 4);
    }
}

class CTelephonyMessages : public CHBAttributeStub {
public:
    virtual void setMemory(const int &memory);
    virtual void setState(const int &state);

private:
    void sendAttribute(int attribute) __asm__("FUN_09199ef4");

    int m_108[2];
    int m_state;
    int m_memory;
    int m_124[5];
    int m_states[4];
};

void CTelephonyMessages::setMemory(const int &memory)
{
    if (m_states[3] != Valid || m_memory != memory) {
        m_memory = memory;
        sendAttribute(Attribute + 3);
    }
}

void CTelephonyMessages::setState(const int &state)
{
    if (m_states[2] != Valid || m_state != state) {
        m_state = state;
        sendAttribute(Attribute + 2);
    }
}

class CPhonebookDownloadCtrlBase : public CHBAttributeStub {
public:
    virtual void setAvailable(int available);

private:
    void sendAttribute(int attribute) __asm__("FUN_091cb180");

    int m_available;
    int m_112;
    int m_states[1];
};

void CPhonebookDownloadCtrlBase::setAvailable(int available)
{
    if (m_states[0] != Valid || m_available != available) {
        m_available = available;
        sendAttribute(Attribute + 0);
    }
}

class CProfMgrPhoneStub : public CHBAttributeStub {
public:
    virtual void setPhoneReady(int ready);

private:
    void notify(int attribute) __asm__("FUN_091cd168");

    int m_phoneReady;
    int m_states[1];
};

void CProfMgrPhoneStub::setPhoneReady(int ready)
{
    if (m_states[0] != Valid || m_phoneReady != ready) {
        m_phoneReady = ready;
        notify(Attribute + 0);
    }
}
