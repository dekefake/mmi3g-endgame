/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHSMSProxy10newRequestEi=0x091a81a8 _ZN12CSPHSMSProxy8request0EPKvi=0x091a81f8 _ZN12CSPHSMSProxy8request1EPKvi=0x091a8248 _ZN12CSPHSMSProxy8request4EPKvi=0x091a83a0 _ZN12CSPHSMSProxy9request10EPKvi=0x091a85c0 */
#include "CHBRequestProxy.h"

struct SSPHSMSParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSMSRequest0 : public CHBRequestMessage {
    SSPHSMSParams0 m_data;
};

struct SSPHSMSParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSMSRequest1 : public CHBRequestMessage {
    SSPHSMSParams1 m_data;
};

struct SSPHSMSParams4 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHSMSRequest4 : public CHBRequestMessage {
    SSPHSMSParams4 m_data;
};

struct SSPHSMSParams10 {
    int m_0[10];
    int m_40;

    void set40(const int &value) { m_40 = value; }
};

struct SSPHSMSRequest10 : public CHBRequestMessage {
    SSPHSMSParams10 m_data;
};

class CSPHSMSProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);
    int request1(const void *owner, int value);
    int request4(const void *owner, int value);
    int request10(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHSMSProxy::request0(const void *owner, int value)
{
    attach(0x80000000, ++m_sequence, owner);
    SSPHSMSRequest0 *request = static_cast<SSPHSMSRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSMSProxy::request1(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSPHSMSRequest1 *request = static_cast<SSPHSMSRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSMSProxy::request4(const void *owner, int value)
{
    attach(0x80000004, ++m_sequence, owner);
    SSPHSMSRequest4 *request = static_cast<SSPHSMSRequest4 *>(newRequest(4));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHSMSProxy::request10(const void *owner, int value)
{
    attach(0x8000000a, ++m_sequence, owner);
    SSPHSMSRequest10 *request = static_cast<SSPHSMSRequest10 *>(newRequest(10));
    request->m_data.set40(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
