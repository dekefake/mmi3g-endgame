/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHProfileManagerProxy10newRequestEi=0x091a0278 _ZN23CSPHProfileManagerProxy8request0EPKvi=0x091a02c8 _ZN23CSPHProfileManagerProxy8request7EPKv=0x091a0318 _ZN23CSPHProfileManagerProxy8request2EPKvi=0x091a0360 _ZN23CSPHProfileManagerProxy8request3EPKv=0x091a0414 _ZN23CSPHProfileManagerProxy9request10Ei=0x091a0508 _ZN23CSPHProfileManagerProxy8request9EPKv=0x091a05a4 _ZN23CSPHProfileManagerProxy9request11Ev=0x091a05ec */
#include "CHBRequestProxy.h"

struct SSPHProfileManagerParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHProfileManagerRequest0 : public CHBRequestMessage {
    SSPHProfileManagerParams0 m_data;
};

struct SSPHProfileManagerParams2 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHProfileManagerRequest2 : public CHBRequestMessage {
    SSPHProfileManagerParams2 m_data;
};

struct SSPHProfileManagerParams10 {
    int m_0[10];
    int m_40;

    void set40(const int &value) { m_40 = value; }
};

struct SSPHProfileManagerRequest10 : public CHBRequestMessage {
    SSPHProfileManagerParams10 m_data;
};

class CSPHProfileManagerProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, int value);
    int request7(const void *owner);
    int request2(const void *owner, int value);
    int request3(const void *owner);
    void request10(int value);
    int request9(const void *owner);
    void request11();

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHProfileManagerProxy::request0(const void *owner, int value)
{
    attach(0x80000007, ++m_sequence, owner);
    SSPHProfileManagerRequest0 *request = static_cast<SSPHProfileManagerRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHProfileManagerProxy::request7(const void *owner)
{
    attach(0x80000009, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(7);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHProfileManagerProxy::request2(const void *owner, int value)
{
    attach(0x80000003, ++m_sequence, owner);
    SSPHProfileManagerRequest2 *request = static_cast<SSPHProfileManagerRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHProfileManagerProxy::request3(const void *owner)
{
    attach(0x80000005, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(3);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHProfileManagerProxy::request10(int value)
{
    SSPHProfileManagerRequest10 *request = static_cast<SSPHProfileManagerRequest10 *>(newRequest(10));
    request->m_data.set40(value);
    post(request);
}

int CSPHProfileManagerProxy::request9(const void *owner)
{
    attach(0x8000000b, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(9);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

void CSPHProfileManagerProxy::request11()
{
    post(newRequest(11));
}
