/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CTTSPresCtrlBase13setAttribute0ERK9CHBString=0x091bcc60 _ZN16CTTSPresCtrlBase13setAttribute1ERK9CHBString=0x091bccbc _ZN16CTTSPresCtrlBase14setAttribute13ERK13TTSStubValueA=0x091bcd18 _ZN21CSPHAMEngineeringStub13setAttribute1ERKi=0x09128e44 _ZN21CSPHAMEngineeringStub13setAttribute5Ei=0x09128d5c _ZN21CSPHAMEngineeringStub13setAttribute6Ei=0x09128d28 _ZN21CSPHAMEngineeringStub13setAttribute7Ei=0x09128cf4 _ZN29CDiagnoseSpeechClientBaseStub13setAttribute0ERK9CHBString=0x0908495c _ZN29CDiagnoseSpeechClientBaseStub13setAttribute1ERK9CHBString=0x09084900 _ZN29CDiagnoseSpeechClientBaseStub13setAttribute3ERK13CHBStringList=0x09084868 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CHBString {
public:
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

private:
    int m_0;
};

class CHBStringList {
public:
    bool operator==(const CHBStringList &other) const __asm__("FUN_081d7d04");
    CHBStringList &operator=(const CHBStringList &other) __asm__("FUN_080b1208");

private:
    int m_0[18];
};

class TTSStubValueA {
public:
    bool operator==(const TTSStubValueA &other) const __asm__("FUN_08739494");
    TTSStubValueA &operator=(const TTSStubValueA &other) __asm__("FUN_0873946a");

private:
    int m_0[2];
};

class CDiagnoseSpeechClientBaseStub : public CHBAttributeStub {
public:
    virtual void setAttribute3(const CHBStringList &value);
    virtual void setAttribute1(const CHBString &value);
    virtual void setAttribute0(const CHBString &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_09084130");

    CHBString m_attribute0;
    CHBString m_attribute1;
    int m_116;
    CHBStringList m_attribute3;
    int m_states[4];
};

void CDiagnoseSpeechClientBaseStub::setAttribute3(const CHBStringList &value)
{
    if (m_states[3] != Valid || !(m_attribute3 == value)) {
        m_attribute3 = value;
        sendAttribute(Attribute + 3);
    }
}

void CDiagnoseSpeechClientBaseStub::setAttribute1(const CHBString &value)
{
    if (m_states[1] != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

void CDiagnoseSpeechClientBaseStub::setAttribute0(const CHBString &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        sendAttribute(Attribute + 0);
    }
}

class CTTSPresCtrlBase : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CHBString &value);
    virtual void setAttribute1(const CHBString &value);
    virtual void setAttribute13(const TTSStubValueA &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091bc508");

    TTSStubValueA m_attribute13;
    CHBString m_attribute1;
    CHBString m_attribute0;
    int m_124[17];
    int m_attribute13State;
    int m_attribute1State;
    int m_attribute0State;
};

void CTTSPresCtrlBase::setAttribute0(const CHBString &value)
{
    if (m_attribute0State != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        sendAttribute(Attribute + 0);
    }
}

void CTTSPresCtrlBase::setAttribute1(const CHBString &value)
{
    if (m_attribute1State != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

void CTTSPresCtrlBase::setAttribute13(const TTSStubValueA &value)
{
    if (m_attribute13State != Valid || !(m_attribute13 == value)) {
        m_attribute13 = value;
        sendAttribute(Attribute + 13);
    }
}

class CSPHAMEngineeringStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(const int &value);
    virtual void setAttribute7(int value);
    virtual void setAttribute6(int value);
    virtual void setAttribute5(int value);

private:
    void sendAttribute(int attribute) __asm__("FUN_09128a0c");

    int m_108;
    int m_attribute1;
    int m_116[3];
    int m_attribute5;
    int m_attribute6;
    int m_attribute7;
    int m_140;
    int m_states[8];
};

void CSPHAMEngineeringStub::setAttribute1(const int &value)
{
    if (m_states[1] != Valid || m_attribute1 != value) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

void CSPHAMEngineeringStub::setAttribute7(int value)
{
    if (m_states[7] != Valid || m_attribute7 != value) {
        m_attribute7 = value;
        sendAttribute(Attribute + 7);
    }
}

void CSPHAMEngineeringStub::setAttribute6(int value)
{
    if (m_states[6] != Valid || m_attribute6 != value) {
        m_attribute6 = value;
        sendAttribute(Attribute + 6);
    }
}

void CSPHAMEngineeringStub::setAttribute5(int value)
{
    if (m_states[5] != Valid || m_attribute5 != value) {
        m_attribute5 = value;
        sendAttribute(Attribute + 5);
    }
}
