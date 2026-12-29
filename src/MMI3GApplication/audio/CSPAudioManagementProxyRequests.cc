/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPAudioManagementProxy10newRequestEi=0x083953f0 _ZN23CSPAudioManagementProxy9request17EPKv=0x0839584c _ZN23CSPAudioManagementProxy9request19EPKvRKiS3_=0x083958cc _ZN23CSPAudioManagementProxy9request20EPKvRKiS3_=0x0839592c _ZN23CSPAudioManagementProxy9request22EPKvRKiS3_=0x0839598c _ZN23CSPAudioManagementProxy9request23EPKvRKiS3_=0x083959ec */
#include "CHBRequestProxy.h"

struct SSPAudioManagementParams19 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSPAudioManagementRequest19 : public CHBRequestMessage {
    SSPAudioManagementParams19 m_data;
};

struct SSPAudioManagementParams20 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSPAudioManagementRequest20 : public CHBRequestMessage {
    SSPAudioManagementParams20 m_data;
};

struct SSPAudioManagementParams22 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSPAudioManagementRequest22 : public CHBRequestMessage {
    SSPAudioManagementParams22 m_data;
};

struct SSPAudioManagementParams23 {
    int m_0;
    int m_4;

    void set0(const int &value) { m_0 = value; }
    void set4(const int &value) { m_4 = value; }
};

struct SSPAudioManagementRequest23 : public CHBRequestMessage {
    SSPAudioManagementParams23 m_data;
};

class CSPAudioManagementProxy : public CHBRequestProxy {
public:
    int request17(const void *owner);
    int request19(const void *owner, const int &value1, const int &value2);
    int request20(const void *owner, const int &value1, const int &value2);
    int request22(const void *owner, const int &value1, const int &value2);
    int request23(const void *owner, const int &value1, const int &value2);

private:
    CHBRequestMessage *newRequest(int kind);
};

int CSPAudioManagementProxy::request17(const void *owner)
{
    attach(0x80000000, ++m_sequence, owner);
    CHBRequestMessage *request = newRequest(17);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPAudioManagementProxy::request19(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000001, ++m_sequence, owner);
    SSPAudioManagementRequest19 *request = static_cast<SSPAudioManagementRequest19 *>(newRequest(19));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPAudioManagementProxy::request20(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000005, ++m_sequence, owner);
    SSPAudioManagementRequest20 *request = static_cast<SSPAudioManagementRequest20 *>(newRequest(20));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPAudioManagementProxy::request22(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000003, ++m_sequence, owner);
    SSPAudioManagementRequest22 *request = static_cast<SSPAudioManagementRequest22 *>(newRequest(22));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}

int CSPAudioManagementProxy::request23(const void *owner, const int &value1, const int &value2)
{
    attach(0x80000004, ++m_sequence, owner);
    SSPAudioManagementRequest23 *request = static_cast<SSPAudioManagementRequest23 *>(newRequest(23));
    request->m_data.set0(value1);
    request->m_data.set4(value2);
    request->m_sequence = m_sequence;
    post(request);
    return m_sequence;
}
