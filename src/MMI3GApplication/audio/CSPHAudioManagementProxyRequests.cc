/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHAudioManagementProxy10newRequestEi=0x09131e08 _ZN24CSPHAudioManagementProxy8request0ERKi=0x09131e58 _ZN24CSPHAudioManagementProxy8request1ERKi=0x09131e8c _ZN24CSPHAudioManagementProxy8request2ERKi=0x09131ec0 _ZN24CSPHAudioManagementProxy8request3ERKi=0x09131ef4 _ZN24CSPHAudioManagementProxy8request4ERKi=0x09131f28 _ZN24CSPHAudioManagementProxy8request5ERKi=0x09131f5c */
#include "CHBRequestProxy.h"

struct SSPHAudioManagementParams0 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHAudioManagementRequest0 : public CHBRequestMessage {
    SSPHAudioManagementParams0 m_data;
};

struct SSPHAudioManagementParams1 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHAudioManagementRequest1 : public CHBRequestMessage {
    SSPHAudioManagementParams1 m_data;
};

struct SSPHAudioManagementParams2 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHAudioManagementRequest2 : public CHBRequestMessage {
    SSPHAudioManagementParams2 m_data;
};

struct SSPHAudioManagementParams3 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHAudioManagementRequest3 : public CHBRequestMessage {
    SSPHAudioManagementParams3 m_data;
};

struct SSPHAudioManagementParams4 {
    int m_0;
    int m_4;

    void set4(const int &value) { m_4 = value; }
};

struct SSPHAudioManagementRequest4 : public CHBRequestMessage {
    SSPHAudioManagementParams4 m_data;
};

struct SSPHAudioManagementParams5 {
    int m_0;

    void set0(const int &value) { m_0 = value; }
};

struct SSPHAudioManagementRequest5 : public CHBRequestMessage {
    SSPHAudioManagementParams5 m_data;
};

class CSPHAudioManagementProxy : public CHBRequestProxy {
public:
    void request0(const int &value);
    void request1(const int &value);
    void request2(const int &value);
    void request3(const int &value);
    void request4(const int &value);
    void request5(const int &value);

private:
    CHBRequestMessage *newRequest(int kind);
};

void CSPHAudioManagementProxy::request0(const int &value)
{
    SSPHAudioManagementRequest0 *request = static_cast<SSPHAudioManagementRequest0 *>(newRequest(0));
    request->m_data.set0(value);
    post(request);
}

void CSPHAudioManagementProxy::request1(const int &value)
{
    SSPHAudioManagementRequest1 *request = static_cast<SSPHAudioManagementRequest1 *>(newRequest(1));
    request->m_data.set0(value);
    post(request);
}

void CSPHAudioManagementProxy::request2(const int &value)
{
    SSPHAudioManagementRequest2 *request = static_cast<SSPHAudioManagementRequest2 *>(newRequest(2));
    request->m_data.set0(value);
    post(request);
}

void CSPHAudioManagementProxy::request3(const int &value)
{
    SSPHAudioManagementRequest3 *request = static_cast<SSPHAudioManagementRequest3 *>(newRequest(3));
    request->m_data.set4(value);
    post(request);
}

void CSPHAudioManagementProxy::request4(const int &value)
{
    SSPHAudioManagementRequest4 *request = static_cast<SSPHAudioManagementRequest4 *>(newRequest(4));
    request->m_data.set4(value);
    post(request);
}

void CSPHAudioManagementProxy::request5(const int &value)
{
    SSPHAudioManagementRequest5 *request = static_cast<SSPHAudioManagementRequest5 *>(newRequest(5));
    request->m_data.set0(value);
    post(request);
}
