/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHBtPresCtrlProxy10newRequestEi=0x09139858 _ZN19CSPHBtPresCtrlProxy8request0EPKv=0x091398a8 _ZN19CSPHBtPresCtrlProxy8request1EPKv=0x091398f0 _ZN19CSPHBtPresCtrlProxy8request2EPKv=0x09139938 _ZN19CSPHBtPresCtrlProxy8request3EPKvi=0x09139980 _ZN19CSPHBtPresCtrlProxy8request4ERKi=0x091399d0 _ZN19CSPHBtPresCtrlProxy8request6EPKvi=0x09139a5c _ZN19CSPHBtPresCtrlProxy8request8Ev=0x09139b08 _ZN19CSPHBtPresCtrlProxy8request9EPKv=0x09139b30 */
#include "CHBRequestProxy.h"

struct SSPHBtPresCtrlParams3 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHBtPresCtrlRequest3 : public CHBRequestMessage {
    SSPHBtPresCtrlParams3 m_data;
};

struct SSPHBtPresCtrlParams4 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHBtPresCtrlRequest4 : public CHBRequestMessage {
    SSPHBtPresCtrlParams4 m_data;
};

struct SSPHBtPresCtrlParams6 {
    int m_0[3];
    int m_12;

    void set12(const int &value) { m_12 = value; }
};

struct SSPHBtPresCtrlRequest6 : public CHBRequestMessage {
    SSPHBtPresCtrlParams6 m_data;
};

class CSPHBtPresCtrlProxy : public CHBRequestProxy {
public:
    int request0(const void *owner);
    int request1(const void *owner);
    int request2(const void *owner);
    int request3(const void *owner, int value);
    void request4(const int &value);
    int request6(const void *owner, int value);
    void request8();
    int request9(const void *owner);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHBtPresCtrlProxy::request0(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(0);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHBtPresCtrlProxy::request1(const void *owner)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(1);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHBtPresCtrlProxy::request2(const void *owner)
{
    attach(0x80000002, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHBtPresCtrlProxy::request3(const void *owner, int value)
{
    attach(0x80000003, ++m_sequence, owner);
    SSPHBtPresCtrlRequest3 *request = static_cast<SSPHBtPresCtrlRequest3 *>(newRequest(3));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHBtPresCtrlProxy::request4(const int &value)
{
    SSPHBtPresCtrlRequest4 *request = static_cast<SSPHBtPresCtrlRequest4 *>(newRequest(4));
    request->m_data.set4(value);
    post(request);
}

int CSPHBtPresCtrlProxy::request6(const void *owner, int value)
{
    attach(0x80000005, ++m_sequence, owner);
    SSPHBtPresCtrlRequest6 *request = static_cast<SSPHBtPresCtrlRequest6 *>(newRequest(6));
    request->m_data.set12(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHBtPresCtrlProxy::request8()
{
    post(newRequest(8));
}

int CSPHBtPresCtrlProxy::request9(const void *owner)
{
    attach(0x80000007, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
