/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHddMgrInt13setAttribute1ERK15CHddTemperature=0x0853bd78 _ZN10CHddMgrInt13setAttribute3ERK13CHddOperation=0x0853bdd4 _ZN15CHddMgrDebugInt13setAttribute0Ei=0x08537c7c */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CHddOperation {
public:
    bool operator==(const CHddOperation &other) const __asm__("FUN_08539462");
    CHddOperation &operator=(const CHddOperation &other) __asm__("FUN_08539438");

private:
    int m_0[2];
};

class CHddTemperature {
public:
    bool operator==(const CHddTemperature &other) const __asm__("FUN_085393fe");
    CHddTemperature &operator=(const CHddTemperature &other) __asm__("FUN_085393c0");

private:
    int m_0[84];
};

class CHddMgrInt : public CHBAttributeStub {
public:
    virtual void setAttribute1(const CHddTemperature &value);
    virtual void setAttribute3(const CHddOperation &value);

private:
    void sendAttribute(int attribute) __asm__("FUN_0853b98c");

    int m_108[2];
    CHddOperation m_attribute3;
    CHddTemperature m_attribute1;
    int m_attribute3State;
    int m_attribute1State;
};

void CHddMgrInt::setAttribute1(const CHddTemperature &value)
{
    if (m_attribute1State != Valid || !(m_attribute1 == value)) {
        m_attribute1 = value;
        sendAttribute(Attribute + 1);
    }
}

void CHddMgrInt::setAttribute3(const CHddOperation &value)
{
    if (m_attribute3State != Valid || !(m_attribute3 == value)) {
        m_attribute3 = value;
        sendAttribute(Attribute + 3);
    }
}

class CHddMgrDebugInt : public CHBAttributeStub {
public:
    virtual void setAttribute0(int value);

private:
    void notify(int attribute) __asm__("FUN_08537c08");

    int m_attribute0;
    int m_states[1];
};

void CHddMgrDebugInt::setAttribute0(int value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}
