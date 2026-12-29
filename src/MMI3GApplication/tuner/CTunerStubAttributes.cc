/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CTVTunerProxy13setAttribute1ERK17TVTunerStubValueA=0x091c05d8 _ZN15CGAMFMTunerStub13setAttribute0ERK20CAMFMTunerAttribute0=0x084476d4 _ZN15CTunerCallbacks13setAttribute0ERKi=0x0844326c _ZN16CSSSPresCtrlStub8setReadyERKi=0x091afe7c _ZN18CSPHSDARSTunerStub13setAttribute1ERK9CHBString=0x091a259c _ZN18CSPHSDARSTunerStub14setAttribute11ERK9CHBString=0x091a2540 _ZN18CTunerRequestQueue13setAttribute1Ei=0x08444bec _ZN19CSPHAddressbookStub13setAttribute4ERKi=0x09124cb4 _ZN20CBrowserPresCtrlStub13setAttribute0ERKi=0x0913daa4 _ZN25CSPHTunerAnnouncementStub13setAttribute2ERKi=0x091bd678 _ZN27CSPHTIMTunerEngineeringStub13setAttribute1Ei=0x091ba7dc _ZN29CSPHSDARSTunerEngineeringStub13setAttribute0ERKi=0x091a3140 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CAMFMTunerAttribute0 {
public:
    bool operator==(const CAMFMTunerAttribute0 &other) const __asm__("FUN_08445f70");
    CAMFMTunerAttribute0 &operator=(const CAMFMTunerAttribute0 &other) __asm__("FUN_08445f48");

private:
    int m_0[111];
};

class CHBString {
public:
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");

private:
    int m_0;
};

class TVTunerStubValueA {
public:
    bool operator==(const TVTunerStubValueA &other) const __asm__("FUN_091bf128");
    TVTunerStubValueA &operator=(const TVTunerStubValueA &other) __asm__("FUN_089b4644");

private:
    int m_0[94];
};

class CGAMFMTunerStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CAMFMTunerAttribute0 &value);

private:
    void notify(int attribute) __asm__("FUN_08446a6c");

    CAMFMTunerAttribute0 m_attribute0;
    int m_states[1];
};

void CGAMFMTunerStub::setAttribute0(const CAMFMTunerAttribute0 &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}

class CSPHSDARSTunerStub : public CHBAttributeStub {
public:
    virtual void setAttribute11(const CHBString &value);
    virtual void setAttribute1(const CHBString &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091a1ee0");

    int m_108;
    CHBString m_attribute1;
    CHBString m_attribute11;
    int m_120[52];
    int m_attribute1State;
    int m_attribute11State;
};

void CSPHSDARSTunerStub::setAttribute11(const CHBString &value)
{
    if (m_attribute11State != Valid || !(m_attribute11 == value)) {
        m_attribute11 = value;
        sendAttribute(Attribute + 11);
    }
}

void CSPHSDARSTunerStub::setAttribute1(const CHBString &value)
{
    if (m_attribute1State != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

class CTVTunerProxy : public CHBAttributeStub {
public:
    virtual void setAttribute1(const TVTunerStubValueA &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091bf7d4");

    int m_108;
    TVTunerStubValueA m_attribute1;
    int m_states[2];
};

void CTVTunerProxy::setAttribute1(const TVTunerStubValueA &value)
{
    if (m_states[1] != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

class CTunerCallbacks : public CHBAttributeStub {
public:
    virtual void setAttribute0(const int &value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_08443140");

    int m_attribute0;
    int m_112[7];
    int m_states[1];
};

void CTunerCallbacks::setAttribute0(const int &value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notifyAttribute(Attribute + 0);
    }
}

class CSPHAddressbookStub : public CHBAttributeStub {
public:
    virtual void setAttribute4(const int &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_09124b24");

    int m_108[4];
    int m_attribute4;
    int m_states[5];
};

void CSPHAddressbookStub::setAttribute4(const int &value)
{
    if (m_states[4] != Valid || m_attribute4 != value) {
        m_attribute4 = value;
        sendAttribute(Attribute + 4);
    }
}

class CBrowserPresCtrlStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const int &value);

private:
    void setAttributeValid(int attribute) __asm__("FUN_0913d78c");

    int m_attribute0;
    int m_112[12];
    int m_states[1];
};

void CBrowserPresCtrlStub::setAttribute0(const int &value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        setAttributeValid(Attribute + 0);
    }
}

class CSPHSDARSTunerEngineeringStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const int &value);

private:
    void notify(int attribute) __asm__("FUN_091a2f48");

    int m_attribute0;
    int m_112[9];
    int m_states[1];
};

void CSPHSDARSTunerEngineeringStub::setAttribute0(const int &value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}

class CSSSPresCtrlStub : public CHBAttributeStub {
public:
    virtual void setReady(const int &ready);

private:
    void sendAttribute(int attribute) __asm__("FUN_091afd50");

    int m_ready;
    int m_112[4];
    int m_states[1];
};

void CSSSPresCtrlStub::setReady(const int &ready)
{
    if (m_states[0] != Valid || m_ready != ready) {
        m_ready = ready;
        sendAttribute(Attribute + 0);
    }
}

class CSPHTunerAnnouncementStub : public CHBAttributeStub {
public:
    virtual void setAttribute2(const int &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_091bd4b8");

    int m_108;
    int m_attribute2;
    int m_116;
    int m_states[3];
};

void CSPHTunerAnnouncementStub::setAttribute2(const int &value)
{
    if (m_states[2] != Valid || m_attribute2 != value) {
        m_attribute2 = value;
        sendAttribute(Attribute + 2);
    }
}

class CTunerRequestQueue : public CHBAttributeStub {
public:
    virtual void setAttribute1(int value);

private:
    void notifyAttribute(int attribute) __asm__("FUN_08444b14");

    int m_108[8];
    int m_attribute1;
    int m_states[2];
};

void CTunerRequestQueue::setAttribute1(int value)
{
    if (m_states[1] != Valid || m_attribute1 != value) {
        m_attribute1 = value;
        notifyAttribute(Attribute + 1);
    }
}

class CSPHTIMTunerEngineeringStub : public CHBAttributeStub {
public:
    virtual void setAttribute1(int value);

private:
    void notify(int attribute) __asm__("FUN_091ba704");

    int m_108[5];
    int m_attribute1;
    int m_states[2];
};

void CSPHTIMTunerEngineeringStub::setAttribute1(int value)
{
    if (m_states[1] != Valid || m_attribute1 != value) {
        m_attribute1 = value;
        notify(Attribute + 1);
    }
}
