/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CSPHTmcStub13setAttribute3ERKi=0x0906aab4 _ZN11CSPHTmcStub13setAttribute7Ei=0x0906a9ac _ZN16CSGTmcWndCmdStub13setAttribute0ERKi=0x080edf20 _ZN18CSPHTmcOnRouteStub13setAttribute0ERK24CSPHTmcOnRouteStubValue0=0x0906ea4c _ZN18CTmcShmServiceBase12updateStatusERKi=0x0906aa74 _ZN18CTmcShmServiceBase15updateListStateEi=0x0906aa40 */
#include "../hb/CHBAttributeStub.h"

#pragma interface

class CSPHTmcOnRouteStubValue0 {
public:
    bool operator==(const CSPHTmcOnRouteStubValue0 &other) const __asm__("FUN_0906e840");
    CSPHTmcOnRouteStubValue0 &operator=(const CSPHTmcOnRouteStubValue0 &other) __asm__("FUN_0906b168");

private:
    int m_0[98];
};

class CSPHTmcOnRouteStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const CSPHTmcOnRouteStubValue0 &value);

private:
    void notify(int attribute) __asm__("FUN_0906e90c");

    CSPHTmcOnRouteStubValue0 m_attribute0;
    int m_states[1];
};

void CSPHTmcOnRouteStub::setAttribute0(const CSPHTmcOnRouteStubValue0 &value)
{
    if (m_states[0] != Valid || !(m_attribute0 == value)) {
        m_attribute0 = value;
        notify(Attribute + 0);
    }
}

class CSGTmcWndCmdStub : public CHBAttributeStub {
public:
    virtual void setAttribute0(const int &value);

private:
    void sendAttributes(int attribute) __asm__("FUN_080edacc");

    int m_attribute0;
    int m_112[11];
    int m_states[1];
};

void CSGTmcWndCmdStub::setAttribute0(const int &value)
{
    if (m_states[0] != Valid || m_attribute0 != value) {
        m_attribute0 = value;
        sendAttributes(Attribute + 0);
    }
}

class CTmcShmServiceBase : public CHBAttributeStub {
public:
    virtual void updateStatus(const int &status);
    virtual void updateListState(int state);

private:
    void notify(int attribute) __asm__("FUN_0906a740");

    int m_108[4];
    int m_attribute4;
    int m_attribute5;
    int m_132[2];
    int m_states[6];
};

void CTmcShmServiceBase::updateStatus(const int &status)
{
    if (m_states[4] != Valid || m_attribute4 != status) {
        m_attribute4 = status;
        notify(Attribute + 4);
    }
}

void CTmcShmServiceBase::updateListState(int state)
{
    if (m_states[5] != Valid || m_attribute5 != state) {
        m_attribute5 = state;
        notify(Attribute + 5);
    }
}

class CSPHTmcStub : public CHBAttributeStub {
public:
    virtual void setAttribute3(const int &value);
    virtual void setAttribute7(int value);

private:
    void notify(int attribute) __asm__("FUN_0906a740");

    int m_108[3];
    int m_attribute3;
    int m_124[3];
    int m_attribute7;
    int m_states[8];
};

void CSPHTmcStub::setAttribute3(const int &value)
{
    if (m_states[3] != Valid || m_attribute3 != value) {
        m_attribute3 = value;
        notify(Attribute + 3);
    }
}

void CSPHTmcStub::setAttribute7(int value)
{
    if (m_states[7] != Valid || m_attribute7 != value) {
        m_attribute7 = value;
        notify(Attribute + 7);
    }
}
