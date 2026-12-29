/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSPHTTSProxy10newRequestEi=0x08737c34 _ZN12CSPHTTSProxy8request6EPKvRKi=0x08737c84 _ZN12CSPHTTSProxy8request3EPKvi=0x08737e34 _ZN12CSPHTTSProxy8request2EPKvi=0x08737e88 _ZN12CSPHTTSProxy8request5EPKvi=0x08737edc */
#include "CHBRequestProxy.h"

struct SSPHTTSParams6 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHTTSRequest6 : public CHBRequestMessage {
    SSPHTTSParams6 m_data;
};

struct SSPHTTSParams3 {
    int m_0[8];
    int m_32;

    void set32(const int &value) { m_32 = value; }
};

struct SSPHTTSRequest3 : public CHBRequestMessage {
    SSPHTTSParams3 m_data;
};

struct SSPHTTSParams2 {
    int m_0[9];
    int m_36;

    void set36(const int &value) { m_36 = value; }
};

struct SSPHTTSRequest2 : public CHBRequestMessage {
    SSPHTTSParams2 m_data;
};

struct SSPHTTSParams5 {
    int m_0[10];
    int m_40;

    void set40(const int &value) { m_40 = value; }
};

struct SSPHTTSRequest5 : public CHBRequestMessage {
    SSPHTTSParams5 m_data;
};

class CSPHTTSProxy : public CHBRequestProxy {
public:
    int request6(const void *owner, const int &value);
    int request3(const void *owner, int value);
    int request2(const void *owner, int value);
    int request5(const void *owner, int value);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPHTTSProxy::request6(const void *owner, const int &value)
{
    attach(0x80000006, ++m_sequence, owner);
    SSPHTTSRequest6 *request = static_cast<SSPHTTSRequest6 *>(newRequest(6));
    request->m_data.set0(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTTSProxy::request3(const void *owner, int value)
{
    attach(0x80000002, ++m_sequence, owner);
    SSPHTTSRequest3 *request = static_cast<SSPHTTSRequest3 *>(newRequest(3));
    request->m_data.set32(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTTSProxy::request2(const void *owner, int value)
{
    attach(0x80000001, ++m_sequence, owner);
    SSPHTTSRequest2 *request = static_cast<SSPHTTSRequest2 *>(newRequest(2));
    request->m_data.set36(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPHTTSProxy::request5(const void *owner, int value)
{
    attach(0x80000005, ++m_sequence, owner);
    SSPHTTSRequest5 *request = static_cast<SSPHTTSRequest5 *>(newRequest(5));
    request->m_data.set40(value);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
